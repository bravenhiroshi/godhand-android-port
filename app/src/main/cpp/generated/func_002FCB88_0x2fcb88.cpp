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

// Function: func_002FCB88
// Address: 0x2fcb88 - 0x2fcd60
void func_002FCB88_0x2fcb88(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002FCB88_0x2fcb88");
#endif

    if (__builtin_expect(ctx->pc != 0x2fcb88u, 0)) {
        switch (ctx->pc) {
            case 0x2fcbacu: goto label_2fcbac;
            case 0x2fcbe0u: goto label_2fcbe0;
            case 0x2fcc38u: goto label_2fcc38;
            case 0x2fcc40u: goto label_2fcc40;
            case 0x2fcc4cu: goto label_2fcc4c;
            case 0x2fcc60u: goto label_2fcc60;
            case 0x2fcc70u: goto label_2fcc70;
            case 0x2fccc0u: goto label_2fccc0;
            case 0x2fcce0u: goto label_2fcce0;
            case 0x2fcd08u: goto label_2fcd08;
            case 0x2fcd30u: goto label_2fcd30;
            case 0x2fcd3cu: goto label_2fcd3c;
            default: break;
        }
    }

    ctx->pc = 0x2fcb88u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2fcb88: 0x27bdff30  addiu       $sp, $sp, -0xD0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967088)))));
        // 0x2fcb8c: 0x7fb100a0  sq          $s1, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FCB8Cu);
        // 0x2fcb90: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2fcb94: 0x7fb000b0  sq          $s0, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FCB94u);
        // 0x2fcb98: 0x7fb20090  sq          $s2, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FCB98u);
        // 0x2fcb9c: 0x7fb30080  sq          $s3, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FCB9Cu);
        // 0x2fcba0: 0xffbf0070  sd          $ra, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2FCBA0u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2fcba4: 0xc0ad794  jal         func_2B5E50
    SET_GPR_U32(ctx, 31, 0x2FCBACu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCBA4u;
    // 0x2fcba8: 0xe7b400c0  swc1        $f20, 0xC0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 192), bits, 0x2fcba8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B5E50_0x2b5e50, 0x2b5e50u, 0x2fcbacu)) {
        return;
    }
label_2fcbac:
    // 0x2fcbac: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x2fcbacu;
    {
        const bool branch_taken_0x2fcbac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FCBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCBACu;
        // 0x2fcbb0: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x2fcbb0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcbac) {
            ctx->pc = 0x2FCD40u;
            goto label_2fcd40;
        }
    }
    // 0x2fcbb4: 0x82230103  lb          $v1, 0x103($s1)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 259), 0x2fcbb4u));
    // 0x2fcbb8: 0x4620062  bltzl       $v1, . + 4 + (0x62 << 2)
    ctx->pc = 0x2fcbb8u;
    {
        const bool branch_taken_0x2fcbb8 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x2fcbb8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FCBB8u;
            // 0x2fcbbc: 0x7bb100a0  lq          $s1, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x2fcbbcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FCD44u;
            goto label_2fcd44;
        }
    }
    ctx->pc = 0x2FCBC0u;
    {
        uint64_t bb_r2 = 0;
        // 0x2fcbc0: 0x8622022e  lh          $v0, 0x22E($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 558), ctx->pc = 0x2FCBC0u)))));
        // 0x2fcbc4: 0x621023  subu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2fcbc8: 0x5c40005e  bgtzl       $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x2fcbc8u;
    {
        const bool branch_taken_0x2fcbc8 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x2fcbc8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FCBC8u;
            // 0x2fcbcc: 0x7bb100a0  lq          $s1, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x2fcbccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FCD44u;
            goto label_2fcd44;
        }
    }
    // 0x2fcbd0: 0xa2200103  sb          $zero, 0x103($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 259), (uint8_t)GPR_U32(ctx, 0), 0x2fcbd0u);
    // 0x2fcbd4: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcbd8: 0xc0ad8be  jal         func_2B62F8
    SET_GPR_U32(ctx, 31, 0x2FCBE0u);
    // 0x2fcbdc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B62F8_0x2b62f8, 0x2b62f8u, 0x2fcbe0u)) {
        return;
    }
    ctx->pc = 0x2FCBE0u;
label_2fcbe0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2fcbe0: 0x8e23011c  lw          $v1, 0x11C($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 284), ctx->pc = 0x2FCBE0u)))));
        // 0x2fcbe4: 0x3c020010  lui         $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16 << 16)))));
        // 0x2fcbe8: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2fcbec: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    {
        const bool branch_taken_0x2fcbec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2fcbf0: 0x30628000  andi        $v0, $v1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
        if (branch_taken_0x2fcbec) {
            ctx->pc = 0x2FCCD8u;
            goto label_2fccd8;
        }
    }
    // 0x2fcbf4: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x2fcbf4u;
    {
        const bool branch_taken_0x2fcbf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FCBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCBF4u;
        // 0x2fcbf8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x2fcbf8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcbf4) {
            ctx->pc = 0x2FCD40u;
            goto label_2fcd40;
        }
    }
    ctx->pc = 0x2FCBFCu;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2fcbfc: 0xc6220124  lwc1        $f2, 0x124($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 292), ctx->pc = 0x2FCBFCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2fcc00: 0x34628000  ori         $v0, $v1, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768));
        // 0x2fcc04: 0xc6210128  lwc1        $f1, 0x128($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 296), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[2] = bb_f2; ctx->pc = 0x2FCC04u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2fcc08: 0x27b00010  addiu       $s0, $sp, 0x10
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x2fcc0c: 0xc620012c  lwc1        $f0, 0x12C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 300), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2FCC0Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2fcc10: 0x27b30020  addiu       $s3, $sp, 0x20
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x2fcc14: 0xe7a20010  swc1        $f2, 0x10($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2FCC14u); }
        // 0x2fcc18: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2fcc1c: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2FCC1Cu); }
        // 0x2fcc20: 0xe7a00018  swc1        $f0, 0x18($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2FCC20u); }
        // 0x2fcc24: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2fcc28: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x2fcc2c: 0xae22011c  sw          $v0, 0x11C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 284), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2FCC2Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x2fcc30: 0xc0ad794  jal         func_2B5E50
    SET_GPR_U32(ctx, 31, 0x2FCC38u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCC30u;
    // 0x2fcc34: 0xe614000c  swc1        $f20, 0xC($s0) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12), bits, 0x2fcc34u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B5E50_0x2b5e50, 0x2b5e50u, 0x2fcc38u)) {
        return;
    }
label_2fcc38:
    // 0x2fcc38: 0xc0ad86c  jal         func_2B61B0
    SET_GPR_U32(ctx, 31, 0x2FCC40u);
    // 0x2fcc3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CallThenReturnPlusB0_002B6420_2B61B0_0x2b61b0, 0x2b61b0u, 0x2fcc40u)) {
        return;
    }
label_2fcc40:
    // 0x2fcc40: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcc44: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x2FCC4Cu);
    // 0x2fcc48: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x2fcc4cu)) {
        return;
    }
    ctx->pc = 0x2FCC4Cu;
label_2fcc4c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2fcc4c: 0xfba00060  sqc2        $vf0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2FCC4Cu);
        // 0x2fcc50: 0x27b20060  addiu       $s2, $sp, 0x60
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96));
        // 0x2fcc54: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2fcc58: 0xc051f10  jal         func_147C40
        SET_GPR_U32(ctx, 31, 0x2FCC60u);
    }
    // 0x2fcc5c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField30_147C40_0x147c40, 0x147c40u, 0x2fcc60u)) {
        return;
    }
label_2fcc60:
    // 0x2fcc60: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcc64: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcc68: 0xc0c28ac  jal         func_30A2B0
    SET_GPR_U32(ctx, 31, 0x2FCC70u);
    // 0x2fcc6c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x2fcc70u)) {
        return;
    }
    ctx->pc = 0x2FCC70u;
label_2fcc70:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2fcc70: 0xc7a20010  lwc1        $f2, 0x10($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2FCC70u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2fcc74: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2fcc78: 0xc7a00014  lwc1        $f0, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->f[2] = bb_f2; ctx->pc = 0x2FCC78u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2fcc7c: 0xc7a10018  lwc1        $f1, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x2FCC7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        // 0x2fcc80: 0x92220141  lbu         $v0, 0x141($s1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 321), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x2FCC80u));
        // 0x2fcc84: 0xe6220124  swc1        $f2, 0x124($s1)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 292), bits, ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x2FCC84u); }
        // 0x2fcc88: 0xe6200128  swc1        $f0, 0x128($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 296), bits, ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->pc = 0x2FCC88u); }
        ctx->f[0] = bb_f0;
        ctx->f[2] = bb_f2;
    }
    // 0x2fcc8c: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x2fcc8cu;
    {
        const bool branch_taken_0x2fcc8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2FCC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCC8Cu;
        // 0x2fcc90: 0xe621012c  swc1        $f1, 0x12C($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 300), bits, 0x2fcc90u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcc8c) {
            ctx->pc = 0x2FCCD8u;
            goto label_2fccd8;
        }
    }
    ctx->pc = 0x2FCC94u;
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2fcc94: 0xc6220134  lwc1        $f2, 0x134($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 308), ctx->pc = 0x2FCC94u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2fcc98: 0x240202d  daddu       $a0, $s2, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2fcc9c: 0xc6210138  lwc1        $f1, 0x138($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 312), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[2] = bb_f2; ctx->pc = 0x2FCC9Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2fcca0: 0x260282d  daddu       $a1, $s3, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2fcca4: 0xc620013c  lwc1        $f0, 0x13C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 316), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2FCCA4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2fcca8: 0x80302d  daddu       $a2, $a0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2fccac: 0xe7a20060  swc1        $f2, 0x60($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2FCCACu); }
        // 0x2fccb0: 0xe7a10064  swc1        $f1, 0x64($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2FCCB0u); }
        // 0x2fccb4: 0xe7a00068  swc1        $f0, 0x68($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2FCCB4u); }
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x2fccb8: 0xc0c28ac  jal         func_30A2B0
    SET_GPR_U32(ctx, 31, 0x2FCCC0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FCCB8u;
    // 0x2fccbc: 0xe654000c  swc1        $f20, 0xC($s2) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 12), bits, 0x2fccbcu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x2fccc0u)) {
        return;
    }
    ctx->pc = 0x2FCCC0u;
label_2fccc0:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2fccc0: 0xc7a00060  lwc1        $f0, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2FCCC0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2fccc4: 0xc7a10064  lwc1        $f1, 0x64($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), ctx->f[0] = bb_f0; ctx->pc = 0x2FCCC4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2fccc8: 0xc7a20068  lwc1        $f2, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2FCCC8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2fcccc: 0xe6200134  swc1        $f0, 0x134($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 308), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2FCCCCu); }
        // 0x2fccd0: 0xe6210138  swc1        $f1, 0x138($s1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 312), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2FCCD0u); }
        // 0x2fccd4: 0xe622013c  swc1        $f2, 0x13C($s1)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 316), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2FCCD4u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_2fccd8:
    // 0x2fccd8: 0xc0ad794  jal         func_2B5E50
    SET_GPR_U32(ctx, 31, 0x2FCCE0u);
    // 0x2fccdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B5E50_0x2b5e50, 0x2b5e50u, 0x2fcce0u)) {
        return;
    }
    ctx->pc = 0x2FCCE0u;
label_2fcce0:
    // 0x2fcce0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x2fcce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2fcce4: 0x3c034000  lui         $v1, 0x4000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
        if (branch_taken_0x2fcce0) {
            ctx->pc = 0x2FCD24u;
            goto label_2fcd24;
        }
    }
    ctx->pc = 0x2FCCE8u;
    {
        uint64_t bb_r2 = 0;
        // 0x2fcce8: 0x8e22011c  lw          $v0, 0x11C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 284), ctx->pc = 0x2FCCE8u)))));
        // 0x2fccec: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2fccf0: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2fccf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2fccf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2fccf0) {
            ctx->pc = 0x2FCD28u;
            goto label_2fcd28;
        }
    }
    // 0x2fccf8: 0x27b00010  addiu       $s0, $sp, 0x10
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2fccfc: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcd00: 0xc0ad834  jal         func_2B60D0
    SET_GPR_U32(ctx, 31, 0x2FCD08u);
    // 0x2fcd04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B60D0_0x2b60d0, 0x2b60d0u, 0x2fcd08u)) {
        return;
    }
label_2fcd08:
    // 0x2fcd08: 0x13b00006  beq         $sp, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2fcd08u;
    {
        const bool branch_taken_0x2fcd08 = (GPR_U64(ctx, 29) == GPR_U64(ctx, 16));
        ctx->pc = 0x2FCD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FCD08u;
        // 0x2fcd0c: 0xc7a00010  lwc1        $f0, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2fcd0cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fcd08) {
            ctx->pc = 0x2FCD24u;
            goto label_2fcd24;
        }
    }
    ctx->pc = 0x2FCD10u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x2fcd10: 0xc7a10014  lwc1        $f1, 0x14($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), ctx->pc = 0x2FCD10u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2fcd14: 0xc7a20018  lwc1        $f2, 0x18($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->f[1] = bb_f1; ctx->pc = 0x2FCD14u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x2fcd18: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2FCD18u); }
        // 0x2fcd1c: 0xe7a10004  swc1        $f1, 0x4($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2FCD1Cu); }
        // 0x2fcd20: 0xe7a20008  swc1        $f2, 0x8($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2FCD20u); }
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_2fcd24:
    // 0x2fcd24: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2fcd28:
    // 0x2fcd28: 0xc0ad756  jal         func_2B5D58
    SET_GPR_U32(ctx, 31, 0x2FCD30u);
    // 0x2fcd2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B5D58_0x2b5d58, 0x2b5d58u, 0x2fcd30u)) {
        return;
    }
label_2fcd30:
    // 0x2fcd30: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fcd34: 0xc0ad88c  jal         func_2B6230
    SET_GPR_U32(ctx, 31, 0x2FCD3Cu);
    // 0x2fcd38: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002B6230_0x2b6230, 0x2b6230u, 0x2fcd3cu)) {
        return;
    }
label_2fcd3c:
    // 0x2fcd3c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x2fcd3cu));
label_2fcd40:
    // 0x2fcd40: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2fcd40u;
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x2fcd40u));
label_2fcd44:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2fcd44: 0x7bb20090  lq          $s2, 0x90($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x2FCD44u));
        // 0x2fcd48: 0x7bb30080  lq          $s3, 0x80($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2FCD48u));
        // 0x2fcd4c: 0xdfbf0070  ld          $ra, 0x70($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2FCD4Cu));
        // 0x2fcd50: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x2FCD50u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2fcd54: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2fcd58: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FCD54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2fcd5c: 0x0  nop
    // NOP
    ctx->pc = 0x2fcd60u;
}