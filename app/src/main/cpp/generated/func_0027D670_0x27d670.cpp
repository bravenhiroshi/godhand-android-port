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

// Function: func_0027D670
// Address: 0x27d670 - 0x27daf0
void func_0027D670_0x27d670(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0027D670_0x27d670");
#endif

    if (__builtin_expect(ctx->pc != 0x27d670u, 0)) {
        switch (ctx->pc) {
            case 0x27d69cu: goto label_27d69c;
            case 0x27d6c0u: goto label_27d6c0;
            case 0x27d740u: goto label_27d740;
            case 0x27d794u: goto label_27d794;
            case 0x27d7dcu: goto label_27d7dc;
            case 0x27d860u: goto label_27d860;
            case 0x27d8c0u: goto label_27d8c0;
            case 0x27d914u: goto label_27d914;
            case 0x27d91cu: goto label_27d91c;
            case 0x27d92cu: goto label_27d92c;
            case 0x27d93cu: goto label_27d93c;
            case 0x27d98cu: goto label_27d98c;
            case 0x27da10u: goto label_27da10;
            case 0x27da60u: goto label_27da60;
            case 0x27daccu: goto label_27dacc;
            default: break;
        }
    }

    ctx->pc = 0x27d670u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x27d670: 0x27bdff40  addiu       $sp, $sp, -0xC0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967104)))));
        // 0x27d674: 0x7fb100a0  sq          $s1, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x27D674u);
        // 0x27d678: 0x7fb30080  sq          $s3, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x27D678u);
        // 0x27d67c: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27d680: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x27d684: 0x7fb000b0  sq          $s0, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x27D684u);
        // 0x27d688: 0x7fb20090  sq          $s2, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x27D688u);
        // 0x27d68c: 0x240403be  addiu       $a0, $zero, 0x3BE
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 958)))));
        // 0x27d690: 0xffbf0070  sd          $ra, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x27D690u);
        // 0x27d694: 0xc0c3ea6  jal         func_30FA98
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x27D69Cu))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x27d698: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x27d69cu)) {
        return;
    }
label_27d69c:
    // 0x27d69c: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27d6a0: 0x5200010b  beql        $s0, $zero, . + 4 + (0x10B << 2)
    ctx->pc = 0x27d6a0u;
    {
        const bool branch_taken_0x27d6a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x27d6a0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27D6A0u;
            // 0x27d6a4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x27d6a4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27DAD0u;
            goto label_27dad0;
        }
    }
    ctx->pc = 0x27D6A8u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x27d6a8: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x27D6A8u);
        // 0x27d6ac: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x27D6ACu);
        // 0x27d6b0: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x27D6B0u);
        // 0x27d6b4: 0xfba00030  sqc2        $vf0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x27D6B4u);
    }
    // 0x27d6b8: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x27D6C0u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x27d6c0u)) {
        return;
    }
    ctx->pc = 0x27D6C0u;
label_27d6c0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x27d6c0: 0x8c4200f0  lw          $v0, 0xF0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 240), ctx->pc = 0x27D6C0u)))));
        // 0x27d6c4: 0x27b20030  addiu       $s2, $sp, 0x30
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x27d6c8: 0x12420008  beq         $s2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27d6c8u;
    {
        const bool branch_taken_0x27d6c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x27D6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D6C8u;
        // 0x27d6cc: 0xc7a00034  lwc1        $f0, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 52), 0x27d6ccu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d6c8) {
            ctx->pc = 0x27D6ECu;
            goto label_27d6ec;
        }
    }
    ctx->pc = 0x27D6D0u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x27d6d0: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x27D6D0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27d6d4: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, ctx->f[0] = bb_f0; ctx->pc = 0x27D6D4u); }
        // 0x27d6d8: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x27D6D8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27d6dc: 0xe7a10034  swc1        $f1, 0x34($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27D6DCu); }
        // 0x27d6e0: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27D6E0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27d6e4: 0xe7a00038  swc1        $f0, 0x38($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27D6E4u); }
        // 0x27d6e8: 0xc7a00034  lwc1        $f0, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27D6E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_27d6ec:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x27d6ec: 0x3c013fa6  lui         $at, 0x3FA6
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16294 << 16)))));
        // 0x27d6f0: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x27d6f4: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x27d6f8: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x27D6F8u);
        // 0x27d6fc: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x27d700: 0xafa00014  sw          $zero, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27D700u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x27d704: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x27d704u;
    {
        const bool branch_taken_0x27d704 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D704u;
        // 0x27d708: 0xe7a00034  swc1        $f0, 0x34($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 52), bits, 0x27d708u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d704) {
            ctx->pc = 0x27D718u;
            goto label_27d718;
        }
    }
    // 0x27d70c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27d70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27d710: 0x12220062  beq         $s1, $v0, . + 4 + (0x62 << 2)
    {
        const bool branch_taken_0x27d710 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        // 0x27d714: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x27d710) {
            ctx->pc = 0x27D89Cu;
            goto label_27d89c;
        }
    }
    ctx->pc = 0x27D718u;
label_27d718:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x27d718: 0x3c013e99  lui         $at, 0x3E99
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16025 << 16)))));
        // 0x27d71c: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x27d720: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x27d724: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x27d728: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x27D728u); }
        // 0x27d72c: 0x26650080  addiu       $a1, $s3, 0x80
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
        // 0x27d730: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x27D730u); }
        // 0x27d734: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x27d738: 0xc0c28ac  jal         func_30A2B0
    SET_GPR_U32(ctx, 31, 0x27D740u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D738u;
    // 0x27d73c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0), 0x27d73cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x27d740u)) {
        return;
    }
label_27d740:
    // 0x27d740: 0x8e6315b0  lw          $v1, 0x15B0($s3)
    ctx->pc = 0x27d740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 5552), 0x27d740u));
    // 0x27d744: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x27d744 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x27d748: 0x27a20060  addiu       $v0, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        if (branch_taken_0x27d744) {
            ctx->pc = 0x27D798u;
            goto label_27d798;
        }
    }
    // 0x27d74c: 0x906202b4  lbu         $v0, 0x2B4($v1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 692), 0x27d74cu));
    // 0x27d750: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27d750u;
    {
        const bool branch_taken_0x27d750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D750u;
        // 0x27d754: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2), 0x27d754u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d750) {
            ctx->pc = 0x27D764u;
            goto label_27d764;
        }
    }
    // 0x27d758: 0x8c620278  lw          $v0, 0x278($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 632), 0x27d758u));
    // 0x27d75c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27d75cu;
    {
        const bool branch_taken_0x27d75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D75Cu;
        // 0x27d760: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x27d760u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d75c) {
            ctx->pc = 0x27D768u;
            goto label_27d768;
        }
    }
label_27d764:
    // 0x27d764: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x27d764u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27d768:
    // 0x27d768: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x27d768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x27d76c: 0x24450080  addiu       $a1, $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
        if (branch_taken_0x27d768) {
            ctx->pc = 0x27D794u;
            goto label_27d794;
        }
    }
    ctx->pc = 0x27D770u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x27d770: 0x3c013f4c  lui         $at, 0x3F4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16204 << 16)))));
        // 0x27d774: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x27d778: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x27d77c: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x27D77Cu);
        // 0x27d780: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x27d784: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x27D784u); }
        // 0x27d788: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x27d78c: 0xc0c28ac  jal         func_30A2B0
    SET_GPR_U32(ctx, 31, 0x27D794u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D78Cu;
    // 0x27d790: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0), 0x27d790u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x27d794u)) {
        return;
    }
label_27d794:
    // 0x27d794: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x27d794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_27d798:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x27d798: 0x27b10050  addiu       $s1, $sp, 0x50
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80));
        // 0x27d79c: 0xfba00060  sqc2        $vf0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x27D79Cu);
        // 0x27d7a0: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x27D7A0u));
        // 0x27d7a4: 0xdba50000  lqc2        $vf5, 0x0($sp)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x27D7A4u));
        // 0x27d7a8: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x27d7ac: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27D7ACu);
        // 0x27d7b0: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27D7B0u));
        // 0x27d7b4: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27D7B4u);
        // 0x27d7b8: 0xc7a00050  lwc1        $f0, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27D7B8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27d7bc: 0xc7a10054  lwc1        $f1, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), ctx->f[0] = bb_f0; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27D7BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27d7c0: 0xc7a20058  lwc1        $f2, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27D7C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x27d7c4: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27D7C4u); }
        // 0x27d7c8: 0xe7a10024  swc1        $f1, 0x24($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27D7C8u); }
        // 0x27d7cc: 0xe7a20028  swc1        $f2, 0x28($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27D7CCu); }
        // 0x27d7d0: 0xfba00050  sqc2        $vf0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(ctx->vu0_vf[0]), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27D7D0u);
        // 0x27d7d4: 0xc04078a  jal         func_101E28
        SET_GPR_U32(ctx, 31, 0x27D7DCu);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x27d7d8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x27d7dcu)) {
        return;
    }
    ctx->pc = 0x27D7DCu;
label_27d7dc:
    {
        float bb_f0 = ctx->f[0];
        float bb_f2 = 0.0f;
        // 0x27d7dc: 0x46000086  mov.s       $f2, $f0
        bb_f2 = FPU_MOV_S(bb_f0);
        // 0x27d7e0: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x27d7e4: 0x0  nop
        // NOP
        // 0x27d7e8: 0x46020034  c.lt.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x27d7ec: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[2] = bb_f2;
    }
    // 0x27d7f0: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x27d7f0u;
    {
        const bool branch_taken_0x27d7f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x27D7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D7F0u;
        // 0x27d7f4: 0xc7a40020  lwc1        $f4, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x27d7f4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d7f0) {
            ctx->pc = 0x27D834u;
            goto label_27d834;
        }
    }
    ctx->pc = 0x27D7F8u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = ctx->f[2];
        float bb_f3 = 0.0f;
        float bb_f4 = ctx->f[4];
        // 0x27d7f8: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x27d7fc: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x27d800: 0x0  nop
        // NOP
        // 0x27d804: 0x0  nop
        // NOP
        // 0x27d808: 0x46020843  div.s       $f1, $f1, $f2
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f2);
        // 0x27d80c: 0xc7a30024  lwc1        $f3, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x27D80Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x27d810: 0xc7a20028  lwc1        $f2, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x27D810u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x27d814: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 44), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x27D814u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27d818: 0xe7a0005c  swc1        $f0, 0x5C($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x27D818u); }
        // 0x27d81c: 0x46011082  mul.s       $f2, $f2, $f1
        bb_f2 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x27d820: 0x46012102  mul.s       $f4, $f4, $f1
        bb_f4 = FPU_MUL_S(bb_f4, bb_f1);
        // 0x27d824: 0x460118c2  mul.s       $f3, $f3, $f1
        bb_f3 = FPU_MUL_S(bb_f3, bb_f1);
        // 0x27d828: 0xe7a20058  swc1        $f2, 0x58($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x27D828u); }
        // 0x27d82c: 0xe7a40050  swc1        $f4, 0x50($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x27D82Cu); }
        // 0x27d830: 0xe7a30054  swc1        $f3, 0x54($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x27D830u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_27d834:
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x27d834: 0xda240000  lqc2        $vf4, 0x0($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x27D834u));
        // 0x27d838: 0xfba40040  sqc2        $vf4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x27D838u);
        // 0x27d83c: 0xc7a20040  lwc1        $f2, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x27D83Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x27d840: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x27d844: 0xc7a10044  lwc1        $f1, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x27D844u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27d848: 0x24849b70  addiu       $a0, $a0, -0x6490
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941552)))));
        // 0x27d84c: 0xc7a00048  lwc1        $f0, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x27D84Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x27d850: 0xe7a20010  swc1        $f2, 0x10($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x27D850u); }
        // 0x27d854: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x27D854u); }
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x27d858: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x27D860u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D858u;
    // 0x27d85c: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), bits, 0x27d85cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x27d860u)) {
        return;
    }
    ctx->pc = 0x27D860u;
label_27d860:
    {
        uint64_t bb_r1 = 0;
        // 0x27d860: 0x24030005  addiu       $v1, $zero, 0x5
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x27d864: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x27d868: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x27d86c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x27d86c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x27d86c) {
            ctx->pc = 0x27D880u;
            goto label_27d880;
        }
    }
    ctx->pc = 0x27D874u;
    {
        uint64_t bb_r1 = 0;
        // 0x27d874: 0x3c013fa6  lui         $at, 0x3FA6
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16294 << 16)))));
        // 0x27d878: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x27d87c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_27d880:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x27d880: 0xdba40010  lqc2        $vf4, 0x10($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x27D880u));
        // 0x27d884: 0x44080000  mfc1        $t0, $f0
        { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x27d888: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x27d88c: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x27d890: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27D890u);
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x27d894: 0x1000006d  b           . + 4 + (0x6D << 2)
    {
        const bool branch_taken_0x27d894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x27d898: 0x2411000f  addiu       $s1, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x27d894) {
            ctx->pc = 0x27DA4Cu;
            goto label_27da4c;
        }
    }
    ctx->pc = 0x27D89Cu;
label_27d89c:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x27d89c: 0x3c013e99  lui         $at, 0x3E99
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16025 << 16)))));
        // 0x27d8a0: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x27d8a4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x27d8a8: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x27D8A8u); }
        // 0x27d8ac: 0x26650080  addiu       $a1, $s3, 0x80
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 128));
        // 0x27d8b0: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x27D8B0u); }
        // 0x27d8b4: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x27d8b8: 0xc0c28ac  jal         func_30A2B0
    SET_GPR_U32(ctx, 31, 0x27D8C0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D8B8u;
    // 0x27d8bc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0), 0x27d8bcu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x27d8c0u)) {
        return;
    }
label_27d8c0:
    // 0x27d8c0: 0x8e6315b0  lw          $v1, 0x15B0($s3)
    ctx->pc = 0x27d8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 5552), 0x27d8c0u));
    // 0x27d8c4: 0x10600013  beqz        $v1, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x27d8c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x27d8c4) {
            ctx->pc = 0x27D914u;
            goto label_27d914;
        }
    }
    // 0x27d8cc: 0x906202b4  lbu         $v0, 0x2B4($v1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 692), 0x27d8ccu));
    // 0x27d8d0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x27d8d0u;
    {
        const bool branch_taken_0x27d8d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D8D0u;
        // 0x27d8d4: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2), 0x27d8d4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d8d0) {
            ctx->pc = 0x27D8E4u;
            goto label_27d8e4;
        }
    }
    // 0x27d8d8: 0x8c620278  lw          $v0, 0x278($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 632), 0x27d8d8u));
    // 0x27d8dc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x27d8dcu;
    {
        const bool branch_taken_0x27d8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27D8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D8DCu;
        // 0x27d8e0: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x27d8e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d8dc) {
            ctx->pc = 0x27D8E8u;
            goto label_27d8e8;
        }
    }
label_27d8e4:
    // 0x27d8e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x27d8e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_27d8e8:
    // 0x27d8e8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x27d8e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x27d8ec: 0x24450080  addiu       $a1, $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
        if (branch_taken_0x27d8e8) {
            ctx->pc = 0x27D914u;
            goto label_27d914;
        }
    }
    ctx->pc = 0x27D8F0u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x27d8f0: 0x3c013f4c  lui         $at, 0x3F4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16204 << 16)))));
        // 0x27d8f4: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x27d8f8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x27d8fc: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x27D8FCu);
        // 0x27d900: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x27d904: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x27D904u); }
        // 0x27d908: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x27d90c: 0xc0c28ac  jal         func_30A2B0
    SET_GPR_U32(ctx, 31, 0x27D914u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D90Cu;
    // 0x27d910: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0), 0x27d910u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x27d914u)) {
        return;
    }
label_27d914:
    // 0x27d914: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x27D91Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x27d91cu)) {
        return;
    }
    ctx->pc = 0x27D91Cu;
label_27d91c:
    {
        float bb_f1 = 0.0f;
        // 0x27d91c: 0xc7a10030  lwc1        $f1, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 48), ctx->pc = 0x27D91Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27d920: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, ctx->f[0]);
        ctx->f[1] = bb_f1;
    }
    // 0x27d924: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x27D92Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D924u;
    // 0x27d928: 0xe7a10030  swc1        $f1, 0x30($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x27d928u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x27d92cu)) {
        return;
    }
    ctx->pc = 0x27D92Cu;
label_27d92c:
    {
        float bb_f1 = 0.0f;
        // 0x27d92c: 0xc7a10034  lwc1        $f1, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 52), ctx->pc = 0x27D92Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27d930: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, ctx->f[0]);
        ctx->f[1] = bb_f1;
    }
    // 0x27d934: 0xc0c7408  jal         func_31D020
    SET_GPR_U32(ctx, 31, 0x27D93Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27D934u;
    // 0x27d938: 0xe7a10034  swc1        $f1, 0x34($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 52), bits, 0x27d938u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fRand1_1_0x31d020, 0x31d020u, 0x27d93cu)) {
        return;
    }
    ctx->pc = 0x27D93Cu;
label_27d93c:
    {
        uint64_t bb_r17 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x27d93c: 0xc7a10038  lwc1        $f1, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x27D93Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27d940: 0x27b10050  addiu       $s1, $sp, 0x50
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80)))));
        // 0x27d944: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        // 0x27d948: 0xe7a10038  swc1        $f1, 0x38($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[1] = bb_f1; ctx->pc = 0x27D948u); }
        // 0x27d94c: 0xfba00050  sqc2        $vf0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[1] = bb_f1; ctx->pc = 0x27D94Cu);
        // 0x27d950: 0xda440000  lqc2        $vf4, 0x0($s2)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 18), 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[1] = bb_f1; ctx->pc = 0x27D950u));
        // 0x27d954: 0xdba50000  lqc2        $vf5, 0x0($sp)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x27D954u));
        // 0x27d958: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VSUB(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x27d95c: 0xfba40050  sqc2        $vf4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27D95Cu);
        // 0x27d960: 0xda240000  lqc2        $vf4, 0x0($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27D960u));
        // 0x27d964: 0xfba40040  sqc2        $vf4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27D964u);
        // 0x27d968: 0xc7a00040  lwc1        $f0, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27D968u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27d96c: 0xc7a10044  lwc1        $f1, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27D96Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27d970: 0xc7a20048  lwc1        $f2, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27D970u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x27d974: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27D974u); }
        // 0x27d978: 0xe7a10024  swc1        $f1, 0x24($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27D978u); }
        // 0x27d97c: 0xe7a20028  swc1        $f2, 0x28($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27D97Cu); }
        // 0x27d980: 0xfba00050  sqc2        $vf0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27D980u);
        // 0x27d984: 0xc04078a  jal         func_101E28
        SET_GPR_U32(ctx, 31, 0x27D98Cu);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x27d988: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x27d98cu)) {
        return;
    }
    ctx->pc = 0x27D98Cu;
label_27d98c:
    {
        float bb_f0 = ctx->f[0];
        float bb_f2 = 0.0f;
        // 0x27d98c: 0x46000086  mov.s       $f2, $f0
        bb_f2 = FPU_MOV_S(bb_f0);
        // 0x27d990: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x27d994: 0x0  nop
        // NOP
        // 0x27d998: 0x46020034  c.lt.s      $f0, $f2
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f2)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x27d99c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[2] = bb_f2;
    }
    // 0x27d9a0: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x27d9a0u;
    {
        const bool branch_taken_0x27d9a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x27D9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27D9A0u;
        // 0x27d9a4: 0xc7a40020  lwc1        $f4, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x27d9a4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x27d9a0) {
            ctx->pc = 0x27D9E4u;
            goto label_27d9e4;
        }
    }
    ctx->pc = 0x27D9A8u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = ctx->f[2];
        float bb_f3 = 0.0f;
        float bb_f4 = ctx->f[4];
        // 0x27d9a8: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x27d9ac: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x27d9b0: 0x0  nop
        // NOP
        // 0x27d9b4: 0x0  nop
        // NOP
        // 0x27d9b8: 0x46020843  div.s       $f1, $f1, $f2
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f2);
        // 0x27d9bc: 0xc7a30024  lwc1        $f3, 0x24($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x27D9BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x27d9c0: 0xc7a20028  lwc1        $f2, 0x28($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x27D9C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x27d9c4: 0xc7a0002c  lwc1        $f0, 0x2C($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 44), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x27D9C4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27d9c8: 0xe7a0005c  swc1        $f0, 0x5C($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->pc = 0x27D9C8u); }
        // 0x27d9cc: 0x46011082  mul.s       $f2, $f2, $f1
        bb_f2 = FPU_MUL_S(bb_f2, bb_f1);
        // 0x27d9d0: 0x46012102  mul.s       $f4, $f4, $f1
        bb_f4 = FPU_MUL_S(bb_f4, bb_f1);
        // 0x27d9d4: 0x460118c2  mul.s       $f3, $f3, $f1
        bb_f3 = FPU_MUL_S(bb_f3, bb_f1);
        // 0x27d9d8: 0xe7a20058  swc1        $f2, 0x58($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x27D9D8u); }
        // 0x27d9dc: 0xe7a40050  swc1        $f4, 0x50($sp)
        { float f = bb_f4; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x27D9DCu); }
        // 0x27d9e0: 0xe7a30054  swc1        $f3, 0x54($sp)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x27D9E0u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
label_27d9e4:
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x27d9e4: 0xda240000  lqc2        $vf4, 0x0($s1)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 17), 0), ctx->pc = 0x27D9E4u));
        // 0x27d9e8: 0xfba40040  sqc2        $vf4, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x27D9E8u);
        // 0x27d9ec: 0xc7a20040  lwc1        $f2, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x27D9ECu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x27d9f0: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x27d9f4: 0xc7a10044  lwc1        $f1, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x27D9F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27d9f8: 0x24849b70  addiu       $a0, $a0, -0x6490
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941552)))));
        // 0x27d9fc: 0xc7a00048  lwc1        $f0, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x27D9FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x27da00: 0xe7a20010  swc1        $f2, 0x10($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x27DA00u); }
        // 0x27da04: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x27DA04u); }
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x27da08: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x27DA10u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27DA08u;
    // 0x27da0c: 0xe7a00018  swc1        $f0, 0x18($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), bits, 0x27da0cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x27da10u)) {
        return;
    }
    ctx->pc = 0x27DA10u;
label_27da10:
    {
        uint64_t bb_r1 = 0;
        // 0x27da10: 0x24030005  addiu       $v1, $zero, 0x5
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x27da14: 0x3c013f19  lui         $at, 0x3F19
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16153 << 16)))));
        // 0x27da18: 0x3421999a  ori         $at, $at, 0x999A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)39322));
        // 0x27da1c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x27da20: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x27da20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x27da20) {
            ctx->pc = 0x27DA34u;
            goto label_27da34;
        }
    }
    ctx->pc = 0x27DA28u;
    {
        uint64_t bb_r1 = 0;
        // 0x27da28: 0x3c013f4c  lui         $at, 0x3F4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16204 << 16)))));
        // 0x27da2c: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x27da30: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_27da34:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x27da34: 0xdba40010  lqc2        $vf4, 0x10($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x27DA34u));
        // 0x27da38: 0x44080000  mfc1        $t0, $f0
        { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
        // 0x27da3c: 0x48a82800  qmtc2.ni    $t0, $vf5
        bb_vf5 = _mm_castsi128_ps(GPR_VEC(ctx, 8));
        // 0x27da40: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
        { __m128 res = PS2_VMUL(bb_vf4, ps2VuBcast<0>(bb_vf5)); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x27da44: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x27DA44u);
        // 0x27da48: 0x2411000e  addiu       $s1, $zero, 0xE
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
label_27da4c:
    {
        uint64_t bb_r3 = 0;
        // 0x27da4c: 0x8e030214  lw          $v1, 0x214($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 532), ctx->pc = 0x27DA4Cu)))));
        // 0x27da50: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x27DA50u));
        // 0x27da54: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x27DA54u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x27da58: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x27DA60u);
        // 0x27da5c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x27DA58u, 0x27DA60u, "JALR")) {
            return;
        }
    }
label_27da60:
    // 0x27da60: 0x8e0200f0  lw          $v0, 0xF0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x27da60u));
    // 0x27da64: 0x105d0007  beq         $v0, $sp, . + 4 + (0x7 << 2)
    ctx->pc = 0x27da64u;
    {
        const bool branch_taken_0x27da64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x27DA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27DA64u;
        // 0x27da68: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x27da68u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x27da64) {
            ctx->pc = 0x27DA84u;
            goto label_27da84;
        }
    }
    ctx->pc = 0x27DA6Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x27da6c: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, ctx->pc = 0x27DA6Cu); }
        // 0x27da70: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x27DA70u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27da74: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x27DA74u); }
        // 0x27da78: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->pc = 0x27DA78u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27da7c: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27DA7Cu); }
        // 0x27da80: 0x8e0200f0  lw          $v0, 0xF0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 240), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27DA80u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_27da84:
    // 0x27da84: 0x26030490  addiu       $v1, $s0, 0x490
    ctx->pc = 0x27da84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1168));
    // 0x27da88: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x27da88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x27da88) {
            // 0x27da8c: 0x26020100  addiu       $v0, $s0, 0x100 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
            ctx->pc = 0x27DAACu;
            goto label_27daac;
        }
    }
    ctx->pc = 0x27DA90u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x27da90: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x27DA90u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27da94: 0xe6000490  swc1        $f0, 0x490($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1168), bits, ctx->f[0] = bb_f0; ctx->pc = 0x27DA94u); }
        // 0x27da98: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x27DA98u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x27da9c: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27DA9Cu); }
        // 0x27daa0: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27DAA0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x27daa4: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x27DAA4u); }
        // 0x27daa8: 0x26020100  addiu       $v0, $s0, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 256)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_27daac:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x27daac: 0xae000100  sw          $zero, 0x100($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 256), GPR_U32(ctx, 0), ctx->pc = 0x27DAACu);
        // 0x27dab0: 0xac400008  sw          $zero, 0x8($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), GPR_U32(ctx, 0), ctx->pc = 0x27DAB0u);
        // 0x27dab4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x27dab8: 0x260282d  daddu       $a1, $s3, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27dabc: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27dac0: 0xac400004  sw          $zero, 0x4($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), GPR_U32(ctx, 0), ctx->pc = 0x27DAC0u);
        // 0x27dac4: 0xc06ed52  jal         func_1BB548
        SET_GPR_U32(ctx, 31, 0x27DACCu);
    }
    // 0x27dac8: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmbe_SetSpeed_0x1bb548, 0x1bb548u, 0x27daccu)) {
        return;
    }
label_27dacc:
    // 0x27dacc: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x27daccu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x27daccu));
label_27dad0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x27dad0: 0x7bb100a0  lq          $s1, 0xA0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x27DAD0u));
        // 0x27dad4: 0x7bb20090  lq          $s2, 0x90($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x27DAD4u));
        // 0x27dad8: 0x7bb30080  lq          $s3, 0x80($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x27DAD8u));
        // 0x27dadc: 0xdfbf0070  ld          $ra, 0x70($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x27DADCu));
    }
    // 0x27dae0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x27dae4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27DAE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x27dae8: 0xa08002f6  sb          $zero, 0x2F6($a0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 4), 758), (uint8_t)GPR_U32(ctx, 0), 0x27dae8u);
    // 0x27daec: 0x0  nop
    // NOP
    ctx->pc = 0x27daf0u;
}