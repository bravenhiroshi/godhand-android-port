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

// Function: func_00107F58
// Address: 0x107f58 - 0x108ab0
void func_00107F58_0x107f58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00107F58_0x107f58");
#endif

    if (__builtin_expect(ctx->pc != 0x107f58u, 0)) {
        switch (ctx->pc) {
            case 0x107f94u: goto label_107f94;
            case 0x107fa8u: goto label_107fa8;
            case 0x107fc0u: goto label_107fc0;
            case 0x107fdcu: goto label_107fdc;
            case 0x107ff8u: goto label_107ff8;
            case 0x108014u: goto label_108014;
            case 0x10803cu: goto label_10803c;
            case 0x10805cu: goto label_10805c;
            case 0x108070u: goto label_108070;
            case 0x108088u: goto label_108088;
            case 0x10809cu: goto label_10809c;
            case 0x108140u: goto label_108140;
            case 0x108184u: goto label_108184;
            case 0x108190u: goto label_108190;
            case 0x10819cu: goto label_10819c;
            case 0x1081d4u: goto label_1081d4;
            case 0x108230u: goto label_108230;
            case 0x108288u: goto label_108288;
            case 0x1082e0u: goto label_1082e0;
            case 0x108338u: goto label_108338;
            case 0x108360u: goto label_108360;
            case 0x1083b0u: goto label_1083b0;
            case 0x1083ccu: goto label_1083cc;
            case 0x1083e8u: goto label_1083e8;
            case 0x108428u: goto label_108428;
            case 0x108438u: goto label_108438;
            case 0x108448u: goto label_108448;
            case 0x108494u: goto label_108494;
            case 0x1084a4u: goto label_1084a4;
            case 0x1084b4u: goto label_1084b4;
            case 0x108518u: goto label_108518;
            case 0x108528u: goto label_108528;
            case 0x108538u: goto label_108538;
            case 0x108588u: goto label_108588;
            case 0x108598u: goto label_108598;
            case 0x1085a4u: goto label_1085a4;
            case 0x1085dcu: goto label_1085dc;
            case 0x1085f4u: goto label_1085f4;
            case 0x108620u: goto label_108620;
            case 0x108634u: goto label_108634;
            case 0x108648u: goto label_108648;
            case 0x10865cu: goto label_10865c;
            case 0x108670u: goto label_108670;
            case 0x108684u: goto label_108684;
            case 0x108698u: goto label_108698;
            case 0x1086acu: goto label_1086ac;
            case 0x1086c0u: goto label_1086c0;
            case 0x1086ccu: goto label_1086cc;
            case 0x108718u: goto label_108718;
            case 0x1087a4u: goto label_1087a4;
            case 0x10883cu: goto label_10883c;
            case 0x108864u: goto label_108864;
            case 0x1088fcu: goto label_1088fc;
            case 0x108904u: goto label_108904;
            case 0x10890cu: goto label_10890c;
            case 0x108918u: goto label_108918;
            case 0x108920u: goto label_108920;
            case 0x108930u: goto label_108930;
            case 0x10898cu: goto label_10898c;
            case 0x10899cu: goto label_10899c;
            default: break;
        }
    }

    ctx->pc = 0x107f58u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x107f58: 0x27bdff20  addiu       $sp, $sp, -0xE0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967072)))));
        // 0x107f5c: 0x7fb10090  sq          $s1, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x107F5Cu);
        // 0x107f60: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x107f64: 0x7fb000a0  sq          $s0, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x107F64u);
        // 0x107f68: 0x7fb20080  sq          $s2, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x107F68u);
        // 0x107f6c: 0x7fb30070  sq          $s3, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x107F6Cu);
        // 0x107f70: 0x7fb40060  sq          $s4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x107F70u);
        // 0x107f74: 0x7fb50050  sq          $s5, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x107F74u);
        // 0x107f78: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x107F78u);
        // 0x107f7c: 0xe7b800d0  swc1        $f24, 0xD0($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x107F7Cu); }
        // 0x107f80: 0xe7b700c8  swc1        $f23, 0xC8($sp)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 200), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x107F80u); }
        // 0x107f84: 0xe7b600c0  swc1        $f22, 0xC0($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x107F84u); }
        // 0x107f88: 0xe7b500b8  swc1        $f21, 0xB8($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x107F88u); }
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x107f8c: 0xc0400c8  jal         func_100320
    SET_GPR_U32(ctx, 31, 0x107F94u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x107F8Cu;
    // 0x107f90: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 176), bits, 0x107f90u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cPlBase_Initialize_0x100320, 0x100320u, 0x107f94u)) {
        return;
    }
    ctx->pc = 0x107F94u;
label_107f94:
    {
        uint64_t bb_r5 = 0;
        // 0x107f94: 0x8e240304  lw          $a0, 0x304($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), ctx->pc = 0x107F94u));
        // 0x107f98: 0x3c050042  lui         $a1, 0x42
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x107f9c: 0x24a5b808  addiu       $a1, $a1, -0x47F8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294948872)))));
        // 0x107fa0: 0xc0c733c  jal         func_31CCF0
        SET_GPR_U32(ctx, 31, 0x107FA8u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x107fa4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SearchData_0x31ccf0, 0x31ccf0u, 0x107fa8u)) {
        return;
    }
    ctx->pc = 0x107FA8u;
label_107fa8:
    {
        uint64_t bb_r5 = 0;
        // 0x107fa8: 0x3c050042  lui         $a1, 0x42
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x107fac: 0x8e240304  lw          $a0, 0x304($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x107FACu));
        // 0x107fb0: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x107fb4: 0x24a5b810  addiu       $a1, $a1, -0x47F0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294948880)))));
        // 0x107fb8: 0xc0c733c  jal         func_31CCF0
        SET_GPR_U32(ctx, 31, 0x107FC0u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x107fbc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SearchData_0x31ccf0, 0x31ccf0u, 0x107fc0u)) {
        return;
    }
    ctx->pc = 0x107FC0u;
label_107fc0:
    // 0x107fc0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x107fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x107fc4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x107fc0) {
            ctx->pc = 0x107FFCu;
            goto label_107ffc;
        }
    }
    ctx->pc = 0x107FC8u;
    {
        uint64_t bb_r5 = 0;
        // 0x107fc8: 0x3c050042  lui         $a1, 0x42
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x107fcc: 0x8e240304  lw          $a0, 0x304($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x107FCCu));
        // 0x107fd0: 0x24a5b818  addiu       $a1, $a1, -0x47E8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294948888)))));
        // 0x107fd4: 0xc0c733c  jal         func_31CCF0
        SET_GPR_U32(ctx, 31, 0x107FDCu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x107fd8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SearchData_0x31ccf0, 0x31ccf0u, 0x107fdcu)) {
        return;
    }
    ctx->pc = 0x107FDCu;
label_107fdc:
    // 0x107fdc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x107fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x107fe0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x107fdc) {
            ctx->pc = 0x107FFCu;
            goto label_107ffc;
        }
    }
    ctx->pc = 0x107FE4u;
    {
        uint64_t bb_r5 = 0;
        // 0x107fe4: 0x3c050042  lui         $a1, 0x42
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x107fe8: 0x8e240304  lw          $a0, 0x304($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 772), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x107FE8u));
        // 0x107fec: 0x24a5b820  addiu       $a1, $a1, -0x47E0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294948896)))));
        // 0x107ff0: 0xc0c733c  jal         func_31CCF0
        SET_GPR_U32(ctx, 31, 0x107FF8u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x107ff4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SearchData_0x31ccf0, 0x31ccf0u, 0x107ff8u)) {
        return;
    }
label_107ff8:
    // 0x107ff8: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_107ffc:
    // 0x107ffc: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108000: 0x40302d  daddu       $a2, $v0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108004: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108008: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10800c: 0xc0525ce  jal         func_149738
    SET_GPR_U32(ctx, 31, 0x108014u);
    // 0x108010: 0x3c100074  lui         $s0, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)116 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setupModel_0x149738, 0x149738u, 0x108014u)) {
        return;
    }
    ctx->pc = 0x108014u;
label_108014:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x108014: 0x200a82d  daddu       $s5, $s0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x108018: 0x3c030800  lui         $v1, 0x800
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)2048 << 16)))));
        // 0x10801c: 0x261074a0  addiu       $s0, $s0, 0x74A0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 29856)))));
        // 0x108020: 0x3405ffff  ori         $a1, $zero, 0xFFFF
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        // 0x108024: 0xae1105f4  sw          $s1, 0x5F4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1524), static_cast<uint32_t>(bb_r17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x108024u);
        // 0x108028: 0x24040101  addiu       $a0, $zero, 0x101
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 257));
        // 0x10802c: 0x8e220254  lw          $v0, 0x254($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 596), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x10802Cu)))));
        // 0x108030: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x108034: 0xc0c3ea6  jal         func_30FA98
    SET_GPR_U32(ctx, 31, 0x10803Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108034u;
    // 0x108038: 0xae220254  sw          $v0, 0x254($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 596), GPR_U32(ctx, 2), 0x108038u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x10803cu)) {
        return;
    }
label_10803c:
    // 0x10803c: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108040: 0x10a0000e  beqz        $a1, . + 4 + (0xE << 2)
    ctx->pc = 0x108040u;
    {
        const bool branch_taken_0x108040 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x108044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108040u;
        // 0x108044: 0xae25068c  sw          $a1, 0x68C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1676), GPR_U32(ctx, 5), 0x108044u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108040) {
            ctx->pc = 0x10807Cu;
            goto label_10807c;
        }
    }
    ctx->pc = 0x108048u;
    {
        uint64_t bb_r3 = 0;
        // 0x108048: 0x8ca30214  lw          $v1, 0x214($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 532), ctx->pc = 0x108048u)))));
        // 0x10804c: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10804Cu));
        // 0x108050: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x108050u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x108054: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x10805Cu);
        // 0x108058: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x108054u, 0x10805Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x10805Cu;
label_10805c:
    // 0x10805c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x10805c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x108060: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10805c) {
            ctx->pc = 0x108078u;
            goto label_108078;
        }
    }
    // 0x108064: 0x8e24068c  lw          $a0, 0x68C($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1676), 0x108064u));
    // 0x108068: 0xc0403b6  jal         func_100ED8
    SET_GPR_U32(ctx, 31, 0x108070u);
    // 0x10806c: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    if (!runtime->callDirectStatic(rdram, ctx, &pl01__SetParent_0x100ed8, 0x100ed8u, 0x108070u)) {
        return;
    }
    ctx->pc = 0x108070u;
label_108070:
    // 0x108070: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x108070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x108074: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x108070) {
            ctx->pc = 0x108080u;
            goto label_108080;
        }
    }
label_108078:
    // 0x108078: 0xae20068c  sw          $zero, 0x68C($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1676), GPR_U32(ctx, 0), 0x108078u);
label_10807c:
    // 0x10807c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_108080:
    // 0x108080: 0xc05404a  jal         func_150128
    SET_GPR_U32(ctx, 31, 0x108088u);
    // 0x108084: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &cParts_setRotationOrder_0x150128, 0x150128u, 0x108088u)) {
        return;
    }
    ctx->pc = 0x108088u;
label_108088:
    {
        uint64_t bb_r6 = 0;
        // 0x108088: 0x3c06003c  lui         $a2, 0x3C
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x10808c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x108090: 0x24c63f68  addiu       $a2, $a2, 0x3F68
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16232)))));
        // 0x108094: 0xc053bd4  jal         func_14EF50
        SET_GPR_U32(ctx, 31, 0x10809Cu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x108098: 0x262506b0  addiu       $a1, $s1, 0x6B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1712));
    if (!runtime->callDirectStatic(rdram, ctx, &cObjBase_KageInit_0x14ef50, 0x14ef50u, 0x10809cu)) {
        return;
    }
    ctx->pc = 0x10809Cu;
label_10809c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x10809c: 0x922302b4  lbu         $v1, 0x2B4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 692), ctx->pc = 0x10809Cu))));
        // 0x1080a0: 0x2402001b  addiu       $v0, $zero, 0x1B
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 27)))));
        // 0x1080a4: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1080a8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1080a8u;
    {
        const bool branch_taken_0x1080a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1080ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1080A8u;
        // 0x1080ac: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1080acu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1080a8) {
            ctx->pc = 0x1080BCu;
            goto label_1080bc;
        }
    }
    // 0x1080b0: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x1080b0u));
    // 0x1080b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1080b4u;
    {
        const bool branch_taken_0x1080b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1080B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1080B4u;
        // 0x1080b8: 0x8c45006c  lw          $a1, 0x6C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 108), 0x1080b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1080b4) {
            ctx->pc = 0x1080C0u;
            goto label_1080c0;
        }
    }
label_1080bc:
    // 0x1080bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1080bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1080c0:
    // 0x1080c0: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1080c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x1080c4: 0x3c030010  lui         $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
        if (branch_taken_0x1080c0) {
            ctx->pc = 0x1080DCu;
            goto label_1080dc;
        }
    }
    ctx->pc = 0x1080C8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x1080c8: 0x8ca20154  lw          $v0, 0x154($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 340), ctx->pc = 0x1080C8u)))));
        // 0x1080cc: 0x3c040100  lui         $a0, 0x100
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)256 << 16)))));
        // 0x1080d0: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x1080d4: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x1080d8: 0xaca20154  sw          $v0, 0x154($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 340), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1080D8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_1080dc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1080dc: 0x922302b4  lbu         $v1, 0x2B4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 692), ctx->pc = 0x1080DCu))));
        // 0x1080e0: 0x2402001c  addiu       $v0, $zero, 0x1C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 28)))));
        // 0x1080e4: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1080e8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1080e8u;
    {
        const bool branch_taken_0x1080e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1080ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1080E8u;
        // 0x1080ec: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1080ecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1080e8) {
            ctx->pc = 0x1080FCu;
            goto label_1080fc;
        }
    }
    // 0x1080f0: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x1080f0u));
    // 0x1080f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1080f4u;
    {
        const bool branch_taken_0x1080f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1080F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1080F4u;
        // 0x1080f8: 0x8c450070  lw          $a1, 0x70($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 112), 0x1080f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1080f4) {
            ctx->pc = 0x108100u;
            goto label_108100;
        }
    }
label_1080fc:
    // 0x1080fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1080fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_108100:
    // 0x108100: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x108100 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x108104: 0x3c030010  lui         $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
        if (branch_taken_0x108100) {
            ctx->pc = 0x10811Cu;
            goto label_10811c;
        }
    }
    ctx->pc = 0x108108u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x108108: 0x8ca20154  lw          $v0, 0x154($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 340), ctx->pc = 0x108108u)))));
        // 0x10810c: 0x3c040200  lui         $a0, 0x200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)512 << 16)))));
        // 0x108110: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x108114: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x108118: 0xaca20154  sw          $v0, 0x154($a1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 340), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x108118u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_10811c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r16 = 0;
        // 0x10811c: 0x3c100046  lui         $s0, 0x46
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x108120: 0x3c013e4c  lui         $at, 0x3E4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15948 << 16)))));
        // 0x108124: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x108128: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x10812c: 0x26102fc0  addiu       $s0, $s0, 0x2FC0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 12224)))));
        // 0x108130: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x108134: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x108138: 0xc04d1be  jal         func_1346F8
        SET_GPR_U32(ctx, 31, 0x108140u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x10813c: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &cCollisionSolidManage_CreateUnit_0x1346f8, 0x1346f8u, 0x108140u)) {
        return;
    }
    ctx->pc = 0x108140u;
label_108140:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f12 = 0.0f;
        // 0x108140: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x108144: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x108148: 0x27a70010  addiu       $a3, $sp, 0x10
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x10814c: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[12] = bb_f12; ctx->pc = 0x10814Cu);
        // 0x108150: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x108154: 0xe4ec0004  swc1        $f12, 0x4($a3)
        { float f = bb_f12; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[12] = bb_f12; ctx->pc = 0x108154u); }
        // 0x108158: 0x26260080  addiu       $a2, $s1, 0x80
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 128)))));
        // 0x10815c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x108160: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x108164: 0x3c100057  lui         $s0, 0x57
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x108168: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[12] = bb_f12; ctx->pc = 0x108168u);
        // 0x10816c: 0xe0902d  daddu       $s2, $a3, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r7 + (uint64_t)GPR_U64(ctx, 0));
        // 0x108170: 0xc0982d  daddu       $s3, $a2, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0));
        // 0x108174: 0xe4e0000c  swc1        $f0, 0xC($a3)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[12] = bb_f12; ctx->pc = 0x108174u); }
        // 0x108178: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x10817c: 0xc04d220  jal         func_134880
        SET_GPR_U32(ctx, 31, 0x108184u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[0] = bb_f0;
        ctx->f[12] = bb_f12;
    }
    // 0x108180: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCollisionSolidManage_CreateSphere_0x134880, 0x134880u, 0x108184u)) {
        return;
    }
    ctx->pc = 0x108184u;
label_108184:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x108184: 0x26109b70  addiu       $s0, $s0, -0x6490
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294941552)))));
        // 0x108188: 0xc07eb20  jal         func_1FAC80
        SET_GPR_U32(ctx, 31, 0x108190u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x10818c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getVitalMax_0x1fac80, 0x1fac80u, 0x108190u)) {
        return;
    }
label_108190:
    // 0x108190: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108194: 0xc07eb1a  jal         func_1FAC68
    SET_GPR_U32(ctx, 31, 0x10819Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108194u;
    // 0x108198: 0xa6220548  sh          $v0, 0x548($s1) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1352), (uint16_t)GPR_U32(ctx, 2), 0x108198u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getVital_0x1fac68, 0x1fac68u, 0x10819cu)) {
        return;
    }
    ctx->pc = 0x10819Cu;
label_10819c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x10819c: 0x40182d  daddu       $v1, $v0, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1081a0: 0x86220548  lh          $v0, 0x548($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 1352), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1081A0u)))));
        // 0x1081a4: 0x62102a  slt         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1081a8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1081a8u;
    {
        const bool branch_taken_0x1081a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1081ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1081A8u;
        // 0x1081ac: 0x96240548  lhu         $a0, 0x548($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1352), 0x1081acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1081a8) {
            ctx->pc = 0x1081B8u;
            goto label_1081b8;
        }
    }
    // 0x1081b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1081b0u;
    {
        const bool branch_taken_0x1081b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1081B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1081B0u;
        // 0x1081b4: 0xa624054a  sh          $a0, 0x54A($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1354), (uint16_t)GPR_U32(ctx, 4), 0x1081b4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1081b0) {
            ctx->pc = 0x1081BCu;
            goto label_1081bc;
        }
    }
label_1081b8:
    // 0x1081b8: 0xa623054a  sh          $v1, 0x54A($s1)
    ctx->pc = 0x1081b8u;
    WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1354), (uint16_t)GPR_U32(ctx, 3), 0x1081b8u);
label_1081bc:
    {
        uint64_t bb_r4 = 0;
        // 0x1081bc: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1081c0: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1081c4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1081c8: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1081cc: 0xc07f886  jal         func_1FE218
        SET_GPR_U32(ctx, 31, 0x1081D4u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1081d0: 0x24844380  addiu       $a0, $a0, 0x4380 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17280));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_CreateDamageTake_0x1fe218, 0x1fe218u, 0x1081d4u)) {
        return;
    }
label_1081d4:
    // 0x1081d4: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x1081d4u;
    {
        const bool branch_taken_0x1081d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1081D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1081D4u;
        // 0x1081d8: 0xae220678  sw          $v0, 0x678($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1656), GPR_U32(ctx, 2), 0x1081d8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1081d4) {
            ctx->pc = 0x10833Cu;
            goto label_10833c;
        }
    }
    ctx->pc = 0x1081DCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1081dc: 0x922302b4  lbu         $v1, 0x2B4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 692), ctx->pc = 0x1081DCu))));
        // 0x1081e0: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1081e4: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1081e8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1081e8u;
    {
        const bool branch_taken_0x1081e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1081ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1081E8u;
        // 0x1081ec: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1081ecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1081e8) {
            ctx->pc = 0x1081FCu;
            goto label_1081fc;
        }
    }
    // 0x1081f0: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x1081f0u));
    // 0x1081f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1081f4u;
    {
        const bool branch_taken_0x1081f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1081F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1081F4u;
        // 0x1081f8: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1081f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1081f4) {
            ctx->pc = 0x108200u;
            goto label_108200;
        }
    }
label_1081fc:
    // 0x1081fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1081fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_108200:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x108200: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x108204: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x108208: 0x24a50080  addiu       $a1, $a1, 0x80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 128)))));
        // 0x10820c: 0x8e240678  lw          $a0, 0x678($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1656), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x10820Cu));
        // 0x108210: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x108214: 0x3c013e80  lui         $at, 0x3E80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16000 << 16)))));
        // 0x108218: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x10821c: 0xe7a0000c  swc1        $f0, 0xC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x10821Cu); }
        // 0x108220: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x108220u);
        // 0x108224: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x108224u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
    }
    // 0x108228: 0xc07f6bc  jal         func_1FDAF0
    SET_GPR_U32(ctx, 31, 0x108230u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108228u;
    // 0x10822c: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x10822cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_AddDamageCollSphere_0x1fdaf0, 0x1fdaf0u, 0x108230u)) {
        return;
    }
    ctx->pc = 0x108230u;
label_108230:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x108230: 0x922402b4  lbu         $a0, 0x2B4($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 692), ctx->pc = 0x108230u))));
        // 0x108234: 0x24030003  addiu       $v1, $zero, 0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x108238: 0xae22067c  sw          $v0, 0x67C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1660), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x108238u);
        // 0x10823c: 0x64182a  slt         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)static_cast<int64_t>(bb_r4)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x108240: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x108240u;
    {
        const bool branch_taken_0x108240 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x108244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108240u;
        // 0x108244: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4), 0x108244u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108240) {
            ctx->pc = 0x108254u;
            goto label_108254;
        }
    }
    // 0x108248: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x108248u));
    // 0x10824c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x10824cu;
    {
        const bool branch_taken_0x10824c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10824Cu;
        // 0x108250: 0x8c45000c  lw          $a1, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12), 0x108250u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10824c) {
            ctx->pc = 0x108258u;
            goto label_108258;
        }
    }
label_108254:
    // 0x108254: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x108254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_108258:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x108258: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x10825c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x108260: 0x24a50080  addiu       $a1, $a1, 0x80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 128)))));
        // 0x108264: 0x8e240678  lw          $a0, 0x678($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1656), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x108264u));
        // 0x108268: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x10826c: 0x3c013e80  lui         $at, 0x3E80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16000 << 16)))));
        // 0x108270: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x108274: 0xe7a0000c  swc1        $f0, 0xC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x108274u); }
        // 0x108278: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x108278u);
        // 0x10827c: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x10827Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
    }
    // 0x108280: 0xc07f6bc  jal         func_1FDAF0
    SET_GPR_U32(ctx, 31, 0x108288u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108280u;
    // 0x108284: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x108284u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_AddDamageCollSphere_0x1fdaf0, 0x1fdaf0u, 0x108288u)) {
        return;
    }
    ctx->pc = 0x108288u;
label_108288:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x108288: 0x922402b4  lbu         $a0, 0x2B4($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 692), ctx->pc = 0x108288u))));
        // 0x10828c: 0x24030013  addiu       $v1, $zero, 0x13
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 19)))));
        // 0x108290: 0xae220680  sw          $v0, 0x680($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1664), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x108290u);
        // 0x108294: 0x64182a  slt         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)static_cast<int64_t>(bb_r4)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x108298: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x108298u;
    {
        const bool branch_taken_0x108298 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x10829Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108298u;
        // 0x10829c: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4), 0x10829cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108298) {
            ctx->pc = 0x1082ACu;
            goto label_1082ac;
        }
    }
    // 0x1082a0: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x1082a0u));
    // 0x1082a4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1082a4u;
    {
        const bool branch_taken_0x1082a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1082A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1082A4u;
        // 0x1082a8: 0x8c45004c  lw          $a1, 0x4C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 76), 0x1082a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1082a4) {
            ctx->pc = 0x1082B0u;
            goto label_1082b0;
        }
    }
label_1082ac:
    // 0x1082ac: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1082acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1082b0:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x1082b0: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1082b4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1082b8: 0x24a50080  addiu       $a1, $a1, 0x80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 128)))));
        // 0x1082bc: 0x8e240678  lw          $a0, 0x678($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1656), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x1082BCu));
        // 0x1082c0: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1082c4: 0x3c013e80  lui         $at, 0x3E80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16000 << 16)))));
        // 0x1082c8: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x1082cc: 0xe7a0000c  swc1        $f0, 0xC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x1082CCu); }
        // 0x1082d0: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x1082D0u);
        // 0x1082d4: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x1082D4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
    }
    // 0x1082d8: 0xc07f6bc  jal         func_1FDAF0
    SET_GPR_U32(ctx, 31, 0x1082E0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1082D8u;
    // 0x1082dc: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x1082dcu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_AddDamageCollSphere_0x1fdaf0, 0x1fdaf0u, 0x1082e0u)) {
        return;
    }
    ctx->pc = 0x1082E0u;
label_1082e0:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1082e0: 0x922402b4  lbu         $a0, 0x2B4($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 692), ctx->pc = 0x1082E0u))));
        // 0x1082e4: 0x24030017  addiu       $v1, $zero, 0x17
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 23)))));
        // 0x1082e8: 0xae220684  sw          $v0, 0x684($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1668), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1082E8u);
        // 0x1082ec: 0x64182a  slt         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)static_cast<int64_t>(bb_r4)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1082f0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1082f0u;
    {
        const bool branch_taken_0x1082f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1082F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1082F0u;
        // 0x1082f4: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4), 0x1082f4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1082f0) {
            ctx->pc = 0x108304u;
            goto label_108304;
        }
    }
    // 0x1082f8: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x1082f8u));
    // 0x1082fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1082fcu;
    {
        const bool branch_taken_0x1082fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1082FCu;
        // 0x108300: 0x8c45005c  lw          $a1, 0x5C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 92), 0x108300u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1082fc) {
            ctx->pc = 0x108308u;
            goto label_108308;
        }
    }
label_108304:
    // 0x108304: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x108304u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_108308:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x108308: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x10830c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x108310: 0x24a50080  addiu       $a1, $a1, 0x80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 128)))));
        // 0x108314: 0x8e240678  lw          $a0, 0x678($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1656), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x108314u));
        // 0x108318: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x10831c: 0x3c013e80  lui         $at, 0x3E80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16000 << 16)))));
        // 0x108320: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x108324: 0xe7a0000c  swc1        $f0, 0xC($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x108324u); }
        // 0x108328: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x108328u);
        // 0x10832c: 0xafa00004  sw          $zero, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x10832Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
    }
    // 0x108330: 0xc07f6bc  jal         func_1FDAF0
    SET_GPR_U32(ctx, 31, 0x108338u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108330u;
    // 0x108334: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x108334u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_AddDamageCollSphere_0x1fdaf0, 0x1fdaf0u, 0x108338u)) {
        return;
    }
label_108338:
    // 0x108338: 0xae220688  sw          $v0, 0x688($s1)
    ctx->pc = 0x108338u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1672), GPR_U32(ctx, 2), 0x108338u);
label_10833c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x10833c: 0x26104380  addiu       $s0, $s0, 0x4380
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 17280)))));
        // 0x108340: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x108344: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x108348: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x10834c: 0x4481b800  mtc1        $at, $f23
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
        // 0x108350: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x108354: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x108358: 0xc07f83a  jal         func_1FE0E8
        SET_GPR_U32(ctx, 31, 0x108360u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x10835c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_CreateDamageGive_0x1fe0e8, 0x1fe0e8u, 0x108360u)) {
        return;
    }
    ctx->pc = 0x108360u;
label_108360:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const float bb_f20 = ctx->f[20];
        // 0x108360: 0x3c013e4c  lui         $at, 0x3E4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15948 << 16)))));
        // 0x108364: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x108368: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x10836c: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x10836Cu);
        // 0x108370: 0x27a30020  addiu       $v1, $sp, 0x20
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x108374: 0xe7b70004  swc1        $f23, 0x4($sp)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x108374u); }
        // 0x108378: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x10837c: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10837Cu);
        // 0x108380: 0x60382d  daddu       $a3, $v1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x108384: 0xe7b4000c  swc1        $f20, 0xC($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x108384u); }
        // 0x108388: 0x4600a306  mov.s       $f12, $f20
        ctx->f[12] = FPU_MOV_S(bb_f20);
        // 0x10838c: 0xafa00020  sw          $zero, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10838Cu);
        // 0x108390: 0x4600a346  mov.s       $f13, $f20
        ctx->f[13] = FPU_MOV_S(bb_f20);
        // 0x108394: 0xafa00024  sw          $zero, 0x24($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x108394u);
        // 0x108398: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x10839c: 0xafa00028  sw          $zero, 0x28($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10839Cu);
        // 0x1083a0: 0x260282d  daddu       $a1, $s3, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1083a4: 0xae2205b0  sw          $v0, 0x5B0($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1456), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1083A4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1083a8: 0xc07f700  jal         func_1FDC00
    SET_GPR_U32(ctx, 31, 0x1083B0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1083A8u;
    // 0x1083ac: 0xe474000c  swc1        $f20, 0xC($v1) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 12), bits, 0x1083acu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_AddDamageCollCylinder_0x1fdc00, 0x1fdc00u, 0x1083b0u)) {
        return;
    }
    ctx->pc = 0x1083B0u;
label_1083b0:
    {
        uint64_t bb_r1 = 0;
        // 0x1083b0: 0x3c013fa6  lui         $at, 0x3FA6
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16294 << 16)))));
        // 0x1083b4: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x1083b8: 0x4481c000  mtc1        $at, $f24
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
        // 0x1083bc: 0x8e2405b0  lw          $a0, 0x5B0($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1456), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x1083BCu));
        // 0x1083c0: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1083c4: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1083CCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1083C4u;
    // 0x1083c8: 0xae2205b4  sw          $v0, 0x5B4($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1460), GPR_U32(ctx, 2), 0x1083c8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1083ccu)) {
        return;
    }
    ctx->pc = 0x1083CCu;
label_1083cc:
    {
        uint64_t bb_r1 = 0;
        // 0x1083cc: 0x3c013fc9  lui         $at, 0x3FC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16329 << 16)))));
        // 0x1083d0: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x1083d4: 0x4481b000  mtc1        $at, $f22
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
        // 0x1083d8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1083dc: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1083e0: 0xc07f83a  jal         func_1FE0E8
        SET_GPR_U32(ctx, 31, 0x1083E8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1083e4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_CreateDamageGive_0x1fe0e8, 0x1fe0e8u, 0x1083e8u)) {
        return;
    }
    ctx->pc = 0x1083E8u;
label_1083e8:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const float bb_f21 = ctx->f[21];
        // 0x1083e8: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), ctx->pc = 0x1083E8u);
        // 0x1083ec: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1083f0: 0xe7b80004  swc1        $f24, 0x4($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->pc = 0x1083F0u); }
        // 0x1083f4: 0x240382d  daddu       $a3, $s2, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1083f8: 0xe7b50008  swc1        $f21, 0x8($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->pc = 0x1083F8u); }
        // 0x1083fc: 0x4600bb06  mov.s       $f12, $f23
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        // 0x108400: 0xe7b4000c  swc1        $f20, 0xC($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, ctx->pc = 0x108400u); }
        // 0x108404: 0x4600ab46  mov.s       $f13, $f21
        ctx->f[13] = FPU_MOV_S(bb_f21);
        // 0x108408: 0xe7b60010  swc1        $f22, 0x10($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, ctx->pc = 0x108408u); }
        // 0x10840c: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x108410: 0xafa00014  sw          $zero, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), GPR_U32(ctx, 0), ctx->pc = 0x108410u);
        // 0x108414: 0x260282d  daddu       $a1, $s3, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x108418: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), ctx->pc = 0x108418u);
        // 0x10841c: 0xae2205b8  sw          $v0, 0x5B8($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1464), static_cast<uint32_t>(bb_r2), ctx->pc = 0x10841Cu);
    }
    // 0x108420: 0xc07f700  jal         func_1FDC00
    SET_GPR_U32(ctx, 31, 0x108428u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108420u;
    // 0x108424: 0xe654000c  swc1        $f20, 0xC($s2) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 12), bits, 0x108424u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_AddDamageCollCylinder_0x1fdc00, 0x1fdc00u, 0x108428u)) {
        return;
    }
label_108428:
    // 0x108428: 0x8e2405b8  lw          $a0, 0x5B8($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1464), 0x108428u));
    // 0x10842c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108430: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x108438u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108430u;
    // 0x108434: 0xae2205bc  sw          $v0, 0x5BC($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1468), GPR_U32(ctx, 2), 0x108434u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x108438u)) {
        return;
    }
label_108438:
    // 0x108438: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10843c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108440: 0xc07f83a  jal         func_1FE0E8
    SET_GPR_U32(ctx, 31, 0x108448u);
    // 0x108444: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_CreateDamageGive_0x1fe0e8, 0x1fe0e8u, 0x108448u)) {
        return;
    }
    ctx->pc = 0x108448u;
label_108448:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        const float bb_f21 = ctx->f[21];
        // 0x108448: 0x3c013f4c  lui         $at, 0x3F4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16204 << 16)))));
        // 0x10844c: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x108450: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x108454: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x108458: 0xe7b60010  swc1        $f22, 0x10($sp)
        { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x108458u); }
        // 0x10845c: 0x4600ab46  mov.s       $f13, $f21
        ctx->f[13] = FPU_MOV_S(bb_f21);
        // 0x108460: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x108460u); }
        // 0x108464: 0x240382d  daddu       $a3, $s2, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x108468: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x108468u);
        // 0x10846c: 0x4600bb06  mov.s       $f12, $f23
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        // 0x108470: 0xe7b50008  swc1        $f21, 0x8($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x108470u); }
        // 0x108474: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x108478: 0xe7b4000c  swc1        $f20, 0xC($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x108478u); }
        // 0x10847c: 0x260282d  daddu       $a1, $s3, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x108480: 0xafa00014  sw          $zero, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x108480u);
        // 0x108484: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x108484u);
        // 0x108488: 0xae2205c0  sw          $v0, 0x5C0($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1472), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x108488u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x10848c: 0xc07f700  jal         func_1FDC00
    SET_GPR_U32(ctx, 31, 0x108494u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10848Cu;
    // 0x108490: 0xe654000c  swc1        $f20, 0xC($s2) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 12), bits, 0x108490u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_AddDamageCollCylinder_0x1fdc00, 0x1fdc00u, 0x108494u)) {
        return;
    }
label_108494:
    // 0x108494: 0x8e2405c0  lw          $a0, 0x5C0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1472), 0x108494u));
    // 0x108498: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10849c: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x1084A4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10849Cu;
    // 0x1084a0: 0xae2205c4  sw          $v0, 0x5C4($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1476), GPR_U32(ctx, 2), 0x1084a0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x1084a4u)) {
        return;
    }
label_1084a4:
    // 0x1084a4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1084a8: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1084ac: 0xc07f83a  jal         func_1FE0E8
    SET_GPR_U32(ctx, 31, 0x1084B4u);
    // 0x1084b0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_CreateDamageGive_0x1fe0e8, 0x1fe0e8u, 0x1084b4u)) {
        return;
    }
    ctx->pc = 0x1084B4u;
label_1084b4:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        const float bb_f20 = ctx->f[20];
        // 0x1084b4: 0x3c01be4c  lui         $at, 0xBE4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48716 << 16)))));
        // 0x1084b8: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x1084bc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1084c0: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1084c4: 0x3c01bfc9  lui         $at, 0xBFC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49097 << 16)))));
        // 0x1084c8: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x1084cc: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1084d0: 0x240382d  daddu       $a3, $s2, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1084d4: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1084D4u); }
        // 0x1084d8: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1084dc: 0xe7a10010  swc1        $f1, 0x10($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1084DCu); }
        // 0x1084e0: 0x260282d  daddu       $a1, $s3, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1084e4: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1084E4u);
        // 0x1084e8: 0xe7b40004  swc1        $f20, 0x4($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1084E8u); }
        // 0x1084ec: 0xe7b4000c  swc1        $f20, 0xC($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1084ECu); }
        // 0x1084f0: 0xafa00014  sw          $zero, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1084F0u);
        // 0x1084f4: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1084F4u);
        // 0x1084f8: 0x3c0140a0  lui         $at, 0x40A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16544 << 16)))));
        // 0x1084fc: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x108500: 0x3c013e99  lui         $at, 0x3E99
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16025 << 16)))));
        // 0x108504: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x108508: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x10850c: 0xae2205c8  sw          $v0, 0x5C8($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1480), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x10850Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x108510: 0xc07f700  jal         func_1FDC00
    SET_GPR_U32(ctx, 31, 0x108518u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108510u;
    // 0x108514: 0xe654000c  swc1        $f20, 0xC($s2) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 12), bits, 0x108514u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_AddDamageCollCylinder_0x1fdc00, 0x1fdc00u, 0x108518u)) {
        return;
    }
label_108518:
    // 0x108518: 0x8e2405c8  lw          $a0, 0x5C8($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1480), 0x108518u));
    // 0x10851c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108520: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x108528u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108520u;
    // 0x108524: 0xae2205cc  sw          $v0, 0x5CC($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1484), GPR_U32(ctx, 2), 0x108524u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x108528u)) {
        return;
    }
label_108528:
    // 0x108528: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10852c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108530: 0xc07f83a  jal         func_1FE0E8
    SET_GPR_U32(ctx, 31, 0x108538u);
    // 0x108534: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_CreateDamageGive_0x1fe0e8, 0x1fe0e8u, 0x108538u)) {
        return;
    }
    ctx->pc = 0x108538u;
label_108538:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        const float bb_f20 = ctx->f[20];
        // 0x108538: 0xe7b80004  swc1        $f24, 0x4($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->pc = 0x108538u); }
        // 0x10853c: 0x27a30030  addiu       $v1, $sp, 0x30
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x108540: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x108540u);
        // 0x108544: 0x60402d  daddu       $t0, $v1, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x108548: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x108548u);
        // 0x10854c: 0x240382d  daddu       $a3, $s2, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x108550: 0xe7b4000c  swc1        $f20, 0xC($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x108550u); }
        // 0x108554: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x108558: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x108558u);
        // 0x10855c: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x108560: 0xafa00014  sw          $zero, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x108560u);
        // 0x108564: 0x260282d  daddu       $a1, $s3, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x108568: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x108568u);
        // 0x10856c: 0xe7b40030  swc1        $f20, 0x30($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10856Cu); }
        // 0x108570: 0xe654000c  swc1        $f20, 0xC($s2)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 12), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x108570u); }
        // 0x108574: 0xe4770004  swc1        $f23, 0x4($v1)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x108574u); }
        // 0x108578: 0xe474000c  swc1        $f20, 0xC($v1)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), bits, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x108578u); }
        // 0x10857c: 0xae2205d0  sw          $v0, 0x5D0($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1488), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10857Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x108580: 0xc07f676  jal         func_1FD9D8
    SET_GPR_U32(ctx, 31, 0x108588u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108580u;
    // 0x108584: 0xe4740008  swc1        $f20, 0x8($v1) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 8), bits, 0x108584u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FD9D8_0x1fd9d8, 0x1fd9d8u, 0x108588u)) {
        return;
    }
label_108588:
    // 0x108588: 0x8e2405d0  lw          $a0, 0x5D0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1488), 0x108588u));
    // 0x10858c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108590: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x108598u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108590u;
    // 0x108594: 0xae2205d4  sw          $v0, 0x5D4($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1492), GPR_U32(ctx, 2), 0x108594u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x108598u)) {
        return;
    }
label_108598:
    // 0x108598: 0xae201550  sw          $zero, 0x1550($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5456), GPR_U32(ctx, 0), 0x108598u);
    // 0x10859c: 0xc07f02a  jal         func_1FC0A8
    SET_GPR_U32(ctx, 31, 0x1085A4u);
    // 0x1085a0: 0x26849b70  addiu       $a0, $s4, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294941552));
    ctx->pc = 0x1FC0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC0A8u, 0x10859Cu, 0x1085A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1085A4u;
label_1085a4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1085a4: 0x40182d  daddu       $v1, $v0, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1085a8: 0x2c620008  sltiu       $v0, $v1, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1085ac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1085ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1085b0: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x1085ac) {
            ctx->pc = 0x1085CCu;
            goto label_1085cc;
        }
    }
    ctx->pc = 0x1085B4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1085b4: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x1085b8: 0x2442b8a0  addiu       $v0, $v0, -0x4760
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294949024)))));
        // 0x1085bc: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1085c0: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1085C0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1085c4: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1085CCu: goto label_1085cc;
            case 0x1085E4u: goto label_1085e4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1085C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_1085cc:
    // 0x1085cc: 0x3c050042  lui         $a1, 0x42
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1085d0: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1085d4: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x1085DCu);
    // 0x1085d8: 0x24a5b828  addiu       $a1, $a1, -0x47D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948904));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x1085dcu)) {
        return;
    }
label_1085dc:
    // 0x1085dc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1085dcu;
    {
        const bool branch_taken_0x1085dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1085E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1085DCu;
        // 0x1085e0: 0xae221550  sw          $v0, 0x1550($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5456), GPR_U32(ctx, 2), 0x1085e0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1085dc) {
            ctx->pc = 0x108610u;
            goto label_108610;
        }
    }
label_1085e4:
    // 0x1085e4: 0x3c050042  lui         $a1, 0x42
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1085e8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1085ec: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x1085F4u);
    // 0x1085f0: 0x24a5b828  addiu       $a1, $a1, -0x47D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948904));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x1085f4u)) {
        return;
    }
label_1085f4:
    // 0x1085f4: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1085f8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1085f8u;
    {
        const bool branch_taken_0x1085f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1085FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1085F8u;
        // 0x1085fc: 0xae231550  sw          $v1, 0x1550($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5456), GPR_U32(ctx, 3), 0x1085fcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1085f8) {
            ctx->pc = 0x108610u;
            goto label_108610;
        }
    }
    ctx->pc = 0x108600u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x108600: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x108600u)))));
        // 0x108604: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x108608: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x108608u);
        // 0x10860c: 0xae201550  sw          $zero, 0x1550($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 5456), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x10860Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_108610:
    // 0x108610: 0x3c050042  lui         $a1, 0x42
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x108614: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108618: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x108620u);
    // 0x10861c: 0x24a5b830  addiu       $a1, $a1, -0x47D0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948912));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x108620u)) {
        return;
    }
    ctx->pc = 0x108620u;
label_108620:
    {
        uint64_t bb_r5 = 0;
        // 0x108620: 0x3c050042  lui         $a1, 0x42
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x108624: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x108628: 0x24a5b838  addiu       $a1, $a1, -0x47C8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294948920)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x10862c: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x108634u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10862Cu;
    // 0x108630: 0xae221574  sw          $v0, 0x1574($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5492), GPR_U32(ctx, 2), 0x108630u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x108634u)) {
        return;
    }
    ctx->pc = 0x108634u;
label_108634:
    {
        uint64_t bb_r5 = 0;
        // 0x108634: 0x3c050042  lui         $a1, 0x42
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x108638: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x10863c: 0x24a5b840  addiu       $a1, $a1, -0x47C0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294948928)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x108640: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x108648u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108640u;
    // 0x108644: 0xae221554  sw          $v0, 0x1554($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5460), GPR_U32(ctx, 2), 0x108644u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x108648u)) {
        return;
    }
    ctx->pc = 0x108648u;
label_108648:
    {
        uint64_t bb_r5 = 0;
        // 0x108648: 0x3c050042  lui         $a1, 0x42
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x10864c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x108650: 0x24a5b848  addiu       $a1, $a1, -0x47B8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294948936)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x108654: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x10865Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108654u;
    // 0x108658: 0xae221558  sw          $v0, 0x1558($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5464), GPR_U32(ctx, 2), 0x108658u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x10865cu)) {
        return;
    }
    ctx->pc = 0x10865Cu;
label_10865c:
    {
        uint64_t bb_r5 = 0;
        // 0x10865c: 0x3c050042  lui         $a1, 0x42
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x108660: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x108664: 0x24a5b850  addiu       $a1, $a1, -0x47B0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294948944)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x108668: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x108670u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108668u;
    // 0x10866c: 0xae22155c  sw          $v0, 0x155C($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5468), GPR_U32(ctx, 2), 0x10866cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x108670u)) {
        return;
    }
    ctx->pc = 0x108670u;
label_108670:
    {
        uint64_t bb_r5 = 0;
        // 0x108670: 0x3c050042  lui         $a1, 0x42
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x108674: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x108678: 0x24a5b858  addiu       $a1, $a1, -0x47A8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294948952)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x10867c: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x108684u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10867Cu;
    // 0x108680: 0xae221560  sw          $v0, 0x1560($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5472), GPR_U32(ctx, 2), 0x108680u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x108684u)) {
        return;
    }
    ctx->pc = 0x108684u;
label_108684:
    {
        uint64_t bb_r5 = 0;
        // 0x108684: 0x3c050042  lui         $a1, 0x42
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x108688: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x10868c: 0x24a5b860  addiu       $a1, $a1, -0x47A0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294948960)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x108690: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x108698u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108690u;
    // 0x108694: 0xae221564  sw          $v0, 0x1564($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5476), GPR_U32(ctx, 2), 0x108694u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x108698u)) {
        return;
    }
    ctx->pc = 0x108698u;
label_108698:
    {
        uint64_t bb_r5 = 0;
        // 0x108698: 0x3c050042  lui         $a1, 0x42
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x10869c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1086a0: 0x24a5b868  addiu       $a1, $a1, -0x4798
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294948968)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1086a4: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x1086ACu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1086A4u;
    // 0x1086a8: 0xae221568  sw          $v0, 0x1568($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5480), GPR_U32(ctx, 2), 0x1086a8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x1086acu)) {
        return;
    }
    ctx->pc = 0x1086ACu;
label_1086ac:
    {
        uint64_t bb_r5 = 0;
        // 0x1086ac: 0x3c050042  lui         $a1, 0x42
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x1086b0: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1086b4: 0x24a5b870  addiu       $a1, $a1, -0x4790
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294948976)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x1086b8: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x1086C0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1086B8u;
    // 0x1086bc: 0xae22156c  sw          $v0, 0x156C($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5484), GPR_U32(ctx, 2), 0x1086bcu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x1086c0u)) {
        return;
    }
label_1086c0:
    // 0x1086c0: 0xae221570  sw          $v0, 0x1570($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5488), GPR_U32(ctx, 2), 0x1086c0u);
    // 0x1086c4: 0xc07f02a  jal         func_1FC0A8
    SET_GPR_U32(ctx, 31, 0x1086CCu);
    // 0x1086c8: 0x26849b70  addiu       $a0, $s4, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294941552));
    ctx->pc = 0x1FC0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC0A8u, 0x1086C4u, 0x1086CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1086CCu;
label_1086cc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1086cc: 0x40182d  daddu       $v1, $v0, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1086d0: 0x2c620008  sltiu       $v0, $v1, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1086d4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1086d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1086d8: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x1086d4) {
            ctx->pc = 0x1086F4u;
            goto label_1086f4;
        }
    }
    ctx->pc = 0x1086DCu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1086dc: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x1086e0: 0x2442b8c0  addiu       $v0, $v0, -0x4740
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294949056)))));
        // 0x1086e4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1086e8: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1086E8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1086ec: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1086F4u: goto label_1086f4;
            case 0x108704u: goto label_108704;
            case 0x108794u: goto label_108794;
            case 0x10882Cu: goto label_10882c;
            case 0x10887Cu: goto label_10887c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1086ECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_1086f4:
    // 0x1086f4: 0x3c050042  lui         $a1, 0x42
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x1086f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1086f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1086fc: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1086fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x108700: 0x24a5b878  addiu       $a1, $a1, -0x4788 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948984));
        if (branch_taken_0x1086fc) {
            ctx->pc = 0x108710u;
            goto label_108710;
        }
    }
    ctx->pc = 0x108704u;
label_108704:
    {
        uint64_t bb_r5 = 0;
        // 0x108704: 0x3c050042  lui         $a1, 0x42
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x108708: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x10870c: 0x24a5b880  addiu       $a1, $a1, -0x4780
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294948992)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_108710:
    // 0x108710: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x108718u);
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x108718u)) {
        return;
    }
label_108718:
    // 0x108718: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x108718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10871c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x10871c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x108720: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        if (branch_taken_0x10871c) {
            ctx->pc = 0x108730u;
            goto label_108730;
        }
    }
    ctx->pc = 0x108724u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x108724: 0x8c820410  lw          $v0, 0x410($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1040), ctx->pc = 0x108724u)))));
        // 0x108728: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x10872c: 0xac820410  sw          $v0, 0x410($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1040), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x10872Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_108730:
    // 0x108730: 0x8e241564  lw          $a0, 0x1564($s1)
    ctx->pc = 0x108730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5476), 0x108730u));
    // 0x108734: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x108734 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x108738: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        if (branch_taken_0x108734) {
            ctx->pc = 0x108748u;
            goto label_108748;
        }
    }
    ctx->pc = 0x10873Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x10873c: 0x8c820410  lw          $v0, 0x410($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1040), ctx->pc = 0x10873Cu)))));
        // 0x108740: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x108744: 0xac820410  sw          $v0, 0x410($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1040), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x108744u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_108748:
    // 0x108748: 0x8e241568  lw          $a0, 0x1568($s1)
    ctx->pc = 0x108748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5480), 0x108748u));
    // 0x10874c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x10874c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x108750: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        if (branch_taken_0x10874c) {
            ctx->pc = 0x108760u;
            goto label_108760;
        }
    }
    ctx->pc = 0x108754u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x108754: 0x8c820410  lw          $v0, 0x410($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1040), ctx->pc = 0x108754u)))));
        // 0x108758: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x10875c: 0xac820410  sw          $v0, 0x410($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1040), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x10875Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_108760:
    // 0x108760: 0x8e24156c  lw          $a0, 0x156C($s1)
    ctx->pc = 0x108760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5484), 0x108760u));
    // 0x108764: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x108764 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x108768: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        if (branch_taken_0x108764) {
            ctx->pc = 0x108778u;
            goto label_108778;
        }
    }
    ctx->pc = 0x10876Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x10876c: 0x8c820410  lw          $v0, 0x410($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1040), ctx->pc = 0x10876Cu)))));
        // 0x108770: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x108774: 0xac820410  sw          $v0, 0x410($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1040), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x108774u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_108778:
    // 0x108778: 0x8e241570  lw          $a0, 0x1570($s1)
    ctx->pc = 0x108778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5488), 0x108778u));
    // 0x10877c: 0x1080003f  beqz        $a0, . + 4 + (0x3F << 2)
    {
        const bool branch_taken_0x10877c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x108780: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        if (branch_taken_0x10877c) {
            ctx->pc = 0x10887Cu;
            goto label_10887c;
        }
    }
    ctx->pc = 0x108784u;
    {
        uint64_t bb_r2 = 0;
        // 0x108784: 0x8c820410  lw          $v0, 0x410($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 1040), ctx->pc = 0x108784u)))));
        // 0x108788: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x10878c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x10878cu;
    {
        const bool branch_taken_0x10878c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10878Cu;
        // 0x108790: 0xac820410  sw          $v0, 0x410($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 1040), GPR_U32(ctx, 2), 0x108790u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x10878c) {
            ctx->pc = 0x10887Cu;
            goto label_10887c;
        }
    }
label_108794:
    // 0x108794: 0x3c050042  lui         $a1, 0x42
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x108798: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10879c: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x1087A4u);
    // 0x1087a0: 0x24a5b888  addiu       $a1, $a1, -0x4778 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949000));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x1087a4u)) {
        return;
    }
label_1087a4:
    // 0x1087a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1087a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1087a8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1087a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x1087ac: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        if (branch_taken_0x1087a8) {
            ctx->pc = 0x1087BCu;
            goto label_1087bc;
        }
    }
    ctx->pc = 0x1087B0u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1087b0: 0x8c820410  lw          $v0, 0x410($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1040), ctx->pc = 0x1087B0u)))));
        // 0x1087b4: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x1087b8: 0xac820410  sw          $v0, 0x410($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1040), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1087B8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1087bc:
    // 0x1087bc: 0x8e241564  lw          $a0, 0x1564($s1)
    ctx->pc = 0x1087bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5476), 0x1087bcu));
    // 0x1087c0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1087c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x1087c4: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        if (branch_taken_0x1087c0) {
            ctx->pc = 0x1087D4u;
            goto label_1087d4;
        }
    }
    ctx->pc = 0x1087C8u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1087c8: 0x8c820410  lw          $v0, 0x410($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1040), ctx->pc = 0x1087C8u)))));
        // 0x1087cc: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x1087d0: 0xac820410  sw          $v0, 0x410($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1040), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1087D0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1087d4:
    // 0x1087d4: 0x8e241568  lw          $a0, 0x1568($s1)
    ctx->pc = 0x1087d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5480), 0x1087d4u));
    // 0x1087d8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1087d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x1087dc: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        if (branch_taken_0x1087d8) {
            ctx->pc = 0x1087ECu;
            goto label_1087ec;
        }
    }
    ctx->pc = 0x1087E0u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1087e0: 0x8c820410  lw          $v0, 0x410($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1040), ctx->pc = 0x1087E0u)))));
        // 0x1087e4: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x1087e8: 0xac820410  sw          $v0, 0x410($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1040), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1087E8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1087ec:
    // 0x1087ec: 0x8e24156c  lw          $a0, 0x156C($s1)
    ctx->pc = 0x1087ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5484), 0x1087ecu));
    // 0x1087f0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1087f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x1087f4: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        if (branch_taken_0x1087f0) {
            ctx->pc = 0x108804u;
            goto label_108804;
        }
    }
    ctx->pc = 0x1087F8u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1087f8: 0x8c820410  lw          $v0, 0x410($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1040), ctx->pc = 0x1087F8u)))));
        // 0x1087fc: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x108800: 0xac820410  sw          $v0, 0x410($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1040), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x108800u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_108804:
    // 0x108804: 0x8e241570  lw          $a0, 0x1570($s1)
    ctx->pc = 0x108804u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5488), 0x108804u));
    // 0x108808: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x108808 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x10880c: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        if (branch_taken_0x108808) {
            ctx->pc = 0x10881Cu;
            goto label_10881c;
        }
    }
    ctx->pc = 0x108810u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x108810: 0x8c820410  lw          $v0, 0x410($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1040), ctx->pc = 0x108810u)))));
        // 0x108814: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 3)));
        // 0x108818: 0xac820410  sw          $v0, 0x410($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1040), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x108818u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_10881c:
    // 0x10881c: 0x3c050042  lui         $a1, 0x42
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x108820: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x108820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108824: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x108824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x108828: 0x24a5b890  addiu       $a1, $a1, -0x4770 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949008));
        if (branch_taken_0x108824) {
            ctx->pc = 0x10885Cu;
            goto label_10885c;
        }
    }
label_10882c:
    // 0x10882c: 0x3c050042  lui         $a1, 0x42
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x108830: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108834: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x10883Cu);
    // 0x108838: 0x24a5b890  addiu       $a1, $a1, -0x4770 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949008));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x10883cu)) {
        return;
    }
label_10883c:
    // 0x10883c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x10883cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108840: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x108840 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x108844: 0x3c050042  lui         $a1, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x108840) {
            ctx->pc = 0x108854u;
            goto label_108854;
        }
    }
    ctx->pc = 0x108848u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x108848: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x108848u)))));
        // 0x10884c: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x108850: 0xac820380  sw          $v0, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x108850u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_108854:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x108854: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x108858: 0x24a5b898  addiu       $a1, $a1, -0x4768
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294949016)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_10885c:
    // 0x10885c: 0xc052dcc  jal         func_14B730
    SET_GPR_U32(ctx, 31, 0x108864u);
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_14B730_0x14b730, 0x14b730u, 0x108864u)) {
        return;
    }
label_108864:
    // 0x108864: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108868: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x108868u;
    {
        const bool branch_taken_0x108868 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x108868) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x108868u;
            // 0x10886c: 0x8e2215f4  lw          $v0, 0x15F4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x10886cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x108880u;
            goto label_108880;
        }
    }
    ctx->pc = 0x108870u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x108870: 0x8c820380  lw          $v0, 0x380($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x108870u)))));
        // 0x108874: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x108878: 0xac820380  sw          $v0, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x108878u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_10887c:
    // 0x10887c: 0x8e2215f4  lw          $v0, 0x15F4($s1)
    ctx->pc = 0x10887cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5620), 0x10887cu));
label_108880:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x108880: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x108884: 0xc62005a8  lwc1        $f0, 0x5A8($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1448), ctx->pc = 0x108884u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x108888: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x10888c: 0x3c013ca3  lui         $at, 0x3CA3
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15523 << 16)))));
        // 0x108890: 0x3421d70a  ori         $at, $at, 0xD70A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)55050));
        // 0x108894: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x108898: 0x34420020  ori         $v0, $v0, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32));
        // 0x10889c: 0xae2215f4  sw          $v0, 0x15F4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5620), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x10889Cu);
        // 0x1088a0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1088a4: 0xe62005dc  swc1        $f0, 0x5DC($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1500), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1088A4u); }
        // 0x1088a8: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1088ac: 0xe6211604  swc1        $f1, 0x1604($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5636), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1088ACu); }
        // 0x1088b0: 0x8e220304  lw          $v0, 0x304($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 772), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1088B0u)))));
        // 0x1088b4: 0xae201608  sw          $zero, 0x1608($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5640), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1088B4u);
        // 0x1088b8: 0xa62005e0  sh          $zero, 0x5E0($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1504), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1088B8u);
        // 0x1088bc: 0xa62005e2  sh          $zero, 0x5E2($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1506), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1088BCu);
        // 0x1088c0: 0xa62005f2  sh          $zero, 0x5F2($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1522), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1088C0u);
        // 0x1088c4: 0xae20161c  sw          $zero, 0x161C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5660), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1088C4u);
        // 0x1088c8: 0xae201620  sw          $zero, 0x1620($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5664), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1088C8u);
        // 0x1088cc: 0xae2005fc  sw          $zero, 0x5FC($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1532), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1088CCu);
        // 0x1088d0: 0xae200640  sw          $zero, 0x640($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1600), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1088D0u);
        // 0x1088d4: 0xae200644  sw          $zero, 0x644($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1604), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1088D4u);
        // 0x1088d8: 0xa22002f4  sb          $zero, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1088D8u);
        // 0x1088dc: 0xa22002f5  sb          $zero, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1088DCu);
        // 0x1088e0: 0xa22002f6  sb          $zero, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1088E0u);
        // 0x1088e4: 0xa22002f7  sb          $zero, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1088E4u);
        // 0x1088e8: 0xc62c1608  lwc1        $f12, 0x1608($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5640), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1088E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x1088ec: 0x8c450028  lw          $a1, 0x28($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 40), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1088ECu)))));
        // 0x1088f0: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x1088f4: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x1088FCu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1088f8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x1088fcu)) {
        return;
    }
label_1088fc:
    // 0x1088fc: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x108904u);
    // 0x108900: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x1088FCu, 0x108904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_108904:
    // 0x108904: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x10890Cu);
    // 0x108908: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x10890cu)) {
        return;
    }
label_10890c:
    // 0x10890c: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108910: 0xc054a88  jal         func_152A20
    SET_GPR_U32(ctx, 31, 0x108918u);
    // 0x108914: 0x26240448  addiu       $a0, $s1, 0x448 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1096));
    if (!runtime->callDirectStatic(rdram, ctx, &IK_InverseKinematics_0x152a20, 0x152a20u, 0x108918u)) {
        return;
    }
label_108918:
    // 0x108918: 0xc05280e  jal         func_14A038
    SET_GPR_U32(ctx, 31, 0x108920u);
    // 0x10891c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcWorldParts_0x14a038, 0x14a038u, 0x108920u)) {
        return;
    }
label_108920:
    // 0x108920: 0x3c04005d  lui         $a0, 0x5D
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x108924: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x108928: 0xc0aa732  jal         func_2A9CC8
    SET_GPR_U32(ctx, 31, 0x108930u);
    // 0x10892c: 0x2484b000  addiu       $a0, $a0, -0x5000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946816));
    if (!runtime->callDirectStatic(rdram, ctx, &cHeatSys_SetHeatMode_0x2a9cc8, 0x2a9cc8u, 0x108930u)) {
        return;
    }
    ctx->pc = 0x108930u;
label_108930:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x108930: 0x24020072  addiu       $v0, $zero, 0x72
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 114)))));
        // 0x108934: 0x8e2300f0  lw          $v1, 0xF0($s1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 240), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x108934u));
        // 0x108938: 0x26240490  addiu       $a0, $s1, 0x490
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1168));
        // 0x10893c: 0xae2205ec  sw          $v0, 0x5EC($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1516), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x10893Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x108940: 0x10830007  beq         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x108940u;
    {
        const bool branch_taken_0x108940 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x108944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108940u;
        // 0x108944: 0xae2205e8  sw          $v0, 0x5E8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1512), GPR_U32(ctx, 2), 0x108944u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x108940) {
            ctx->pc = 0x108960u;
            goto label_108960;
        }
    }
    ctx->pc = 0x108948u;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x108948: 0xc4600000  lwc1        $f0, 0x0($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x108948u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x10894c: 0xe6200490  swc1        $f0, 0x490($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1168), bits, ctx->f[0] = bb_f0; ctx->pc = 0x10894Cu); }
        // 0x108950: 0xc4610004  lwc1        $f1, 0x4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), ctx->f[0] = bb_f0; ctx->pc = 0x108950u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x108954: 0xe4810004  swc1        $f1, 0x4($a0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x108954u); }
        // 0x108958: 0xc4600008  lwc1        $f0, 0x8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x108958u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x10895c: 0xe4800008  swc1        $f0, 0x8($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x10895Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_108960:
    // 0x108960: 0x26220630  addiu       $v0, $s1, 0x630
    ctx->pc = 0x108960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1584));
    // 0x108964: 0x10440007  beq         $v0, $a0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x108964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x108964) {
            ctx->pc = 0x108984u;
            goto label_108984;
        }
    }
    ctx->pc = 0x10896Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x10896c: 0xc6200490  lwc1        $f0, 0x490($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1168), ctx->pc = 0x10896Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x108970: 0xe6200630  swc1        $f0, 0x630($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1584), bits, ctx->f[0] = bb_f0; ctx->pc = 0x108970u); }
        // 0x108974: 0xc4810004  lwc1        $f1, 0x4($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->f[0] = bb_f0; ctx->pc = 0x108974u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x108978: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x108978u); }
        // 0x10897c: 0xc4800008  lwc1        $f0, 0x8($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x10897Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x108980: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x108980u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_108984:
    // 0x108984: 0xc07f054  jal         func_1FC150
    SET_GPR_U32(ctx, 31, 0x10898Cu);
    // 0x108988: 0x26849b70  addiu       $a0, $s4, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_ckPaper_0x1fc150, 0x1fc150u, 0x10898cu)) {
        return;
    }
    ctx->pc = 0x10898Cu;
label_10898c:
    // 0x10898c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x10898c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10898c) {
            ctx->pc = 0x10899Cu;
            goto label_10899c;
        }
    }
    // 0x108994: 0xc04b236  jal         func_12C8D8
    SET_GPR_U32(ctx, 31, 0x10899Cu);
    // 0x108998: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_setPaper_0x12c8d8, 0x12c8d8u, 0x10899cu)) {
        return;
    }
    ctx->pc = 0x10899Cu;
label_10899c:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = 0;
        float bb_f0 = 0.0f;
        // 0x10899c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1089a0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1089a4: 0x26a374a0  addiu       $v1, $s5, 0x74A0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 21), 29856)))));
        // 0x1089a8: 0xe6200600  swc1        $f0, 0x600($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1536), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x1089A8u); }
        // 0x1089ac: 0x906205b1  lbu         $v0, 0x5B1($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1457), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x1089ACu))));
        // 0x1089b0: 0x2450ffff  addiu       $s0, $v0, -0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x1089b4: 0x2e030008  sltiu       $v1, $s0, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)bb_r16 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[0] = bb_f0;
    }
    // 0x1089b8: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x1089b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1089bc: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x1089b8) {
            ctx->pc = 0x108A60u;
            goto label_108a60;
        }
    }
    ctx->pc = 0x1089C0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1089c0: 0x101880  sll         $v1, $s0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 16), 2)))));
        // 0x1089c4: 0x2442b8e0  addiu       $v0, $v0, -0x4720
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294949088)))));
        // 0x1089c8: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1089cc: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1089CCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1089d0: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1089D8u: goto label_1089d8;
            case 0x1089ECu: goto label_1089ec;
            case 0x108A00u: goto label_108a00;
            case 0x108A14u: goto label_108a14;
            case 0x108A28u: goto label_108a28;
            case 0x108A38u: goto label_108a38;
            case 0x108A4Cu: goto label_108a4c;
            case 0x108A60u: goto label_108a60;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1089D0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1089D8u;
label_1089d8:
    {
        uint64_t bb_r1 = 0;
        // 0x1089d8: 0x3c013f99  lui         $at, 0x3F99
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16281 << 16)))));
        // 0x1089dc: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x1089e0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1089e4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x1089e4u;
    {
        const bool branch_taken_0x1089e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1089E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1089E4u;
        // 0x1089e8: 0xe6200600  swc1        $f0, 0x600($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1536), bits, 0x1089e8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1089e4) {
            ctx->pc = 0x108A60u;
            goto label_108a60;
        }
    }
    ctx->pc = 0x1089ECu;
label_1089ec:
    {
        uint64_t bb_r1 = 0;
        // 0x1089ec: 0x3c013fb3  lui         $at, 0x3FB3
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16307 << 16)))));
        // 0x1089f0: 0x34213333  ori         $at, $at, 0x3333
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)13107));
        // 0x1089f4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1089f8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1089f8u;
    {
        const bool branch_taken_0x1089f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1089FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1089F8u;
        // 0x1089fc: 0xe6200600  swc1        $f0, 0x600($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1536), bits, 0x1089fcu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1089f8) {
            ctx->pc = 0x108A60u;
            goto label_108a60;
        }
    }
    ctx->pc = 0x108A00u;
label_108a00:
    {
        uint64_t bb_r1 = 0;
        // 0x108a00: 0x3c013fcc  lui         $at, 0x3FCC
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16332 << 16)))));
        // 0x108a04: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x108a08: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x108a0c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x108a0cu;
    {
        const bool branch_taken_0x108a0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108A0Cu;
        // 0x108a10: 0xe6200600  swc1        $f0, 0x600($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1536), bits, 0x108a10u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108a0c) {
            ctx->pc = 0x108A60u;
            goto label_108a60;
        }
    }
    ctx->pc = 0x108A14u;
label_108a14:
    {
        uint64_t bb_r1 = 0;
        // 0x108a14: 0x3c013fe6  lui         $at, 0x3FE6
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16358 << 16)))));
        // 0x108a18: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x108a1c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x108a20: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x108a20u;
    {
        const bool branch_taken_0x108a20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108A20u;
        // 0x108a24: 0xe6200600  swc1        $f0, 0x600($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1536), bits, 0x108a24u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108a20) {
            ctx->pc = 0x108A60u;
            goto label_108a60;
        }
    }
    ctx->pc = 0x108A28u;
label_108a28:
    {
        uint64_t bb_r1 = 0;
        // 0x108a28: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x108a2c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x108a30: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x108a30u;
    {
        const bool branch_taken_0x108a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108A30u;
        // 0x108a34: 0xe6200600  swc1        $f0, 0x600($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1536), bits, 0x108a34u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108a30) {
            ctx->pc = 0x108A60u;
            goto label_108a60;
        }
    }
    ctx->pc = 0x108A38u;
label_108a38:
    {
        uint64_t bb_r1 = 0;
        // 0x108a38: 0x3c01400c  lui         $at, 0x400C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16396 << 16)))));
        // 0x108a3c: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x108a40: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x108a44: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x108a44u;
    {
        const bool branch_taken_0x108a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x108A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108A44u;
        // 0x108a48: 0xe6200600  swc1        $f0, 0x600($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 1536), bits, 0x108a48u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x108a44) {
            ctx->pc = 0x108A60u;
            goto label_108a60;
        }
    }
    ctx->pc = 0x108A4Cu;
label_108a4c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x108a4c: 0x3c014019  lui         $at, 0x4019
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16409 << 16)))));
        // 0x108a50: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x108a54: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x108a58: 0x0  nop
        // NOP
        // 0x108a5c: 0xe6200600  swc1        $f0, 0x600($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1536), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x108A5Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_108a60:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x108a60: 0xae200690  sw          $zero, 0x690($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1680), GPR_U32(ctx, 0), ctx->pc = 0x108A60u);
        // 0x108a64: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x108a68: 0xae200650  sw          $zero, 0x650($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1616), GPR_U32(ctx, 0), ctx->pc = 0x108A68u);
        // 0x108a6c: 0xae200654  sw          $zero, 0x654($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1620), GPR_U32(ctx, 0), ctx->pc = 0x108A6Cu);
        // 0x108a70: 0xae200658  sw          $zero, 0x658($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1624), GPR_U32(ctx, 0), ctx->pc = 0x108A70u);
        // 0x108a74: 0xae200674  sw          $zero, 0x674($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1652), GPR_U32(ctx, 0), ctx->pc = 0x108A74u);
        // 0x108a78: 0x7bb000a0  lq          $s0, 0xA0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x108A78u));
        // 0x108a7c: 0x7bb10090  lq          $s1, 0x90($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x108A7Cu));
        // 0x108a80: 0x7bb20080  lq          $s2, 0x80($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x108A80u));
        // 0x108a84: 0x7bb30070  lq          $s3, 0x70($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x108A84u));
        // 0x108a88: 0x7bb40060  lq          $s4, 0x60($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x108A88u));
        // 0x108a8c: 0x7bb50050  lq          $s5, 0x50($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x108A8Cu));
        // 0x108a90: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x108A90u));
        // 0x108a94: 0xc7b800d0  lwc1        $f24, 0xD0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x108A94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
        // 0x108a98: 0xc7b700c8  lwc1        $f23, 0xC8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 200), ctx->pc = 0x108A98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x108a9c: 0xc7b600c0  lwc1        $f22, 0xC0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x108A9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x108aa0: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), ctx->pc = 0x108AA0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x108aa4: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x108AA4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x108aa8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x108aac: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108AB0u;
}