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

// Function: func_0025B6E8
// Address: 0x25b6e8 - 0x25b9f0
void func_0025B6E8_0x25b6e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025B6E8_0x25b6e8");
#endif

    if (__builtin_expect(ctx->pc != 0x25b6e8u, 0)) {
        switch (ctx->pc) {
            case 0x25b734u: goto label_25b734;
            case 0x25b768u: goto label_25b768;
            case 0x25b778u: goto label_25b778;
            case 0x25b908u: goto label_25b908;
            case 0x25b91cu: goto label_25b91c;
            case 0x25b930u: goto label_25b930;
            case 0x25b944u: goto label_25b944;
            case 0x25b958u: goto label_25b958;
            case 0x25b978u: goto label_25b978;
            case 0x25b980u: goto label_25b980;
            case 0x25b990u: goto label_25b990;
            case 0x25b9a0u: goto label_25b9a0;
            default: break;
        }
    }

    ctx->pc = 0x25b6e8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x25b6e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x25b6ec: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25B6ECu);
        // 0x25b6f0: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25B6F0u);
        // 0x25b6f4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25b6f8: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25B6F8u);
        // 0x25b6fc: 0xe7b50048  swc1        $f21, 0x48($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25B6FCu); }
        // 0x25b700: 0xe7b40040  swc1        $f20, 0x40($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25B700u); }
        // 0x25b704: 0x920302f6  lbu         $v1, 0x2F6($s0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x25B704u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x25b708: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x25b708 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x25b70c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x25b708) {
            ctx->pc = 0x25B720u;
            goto label_25b720;
        }
    }
    ctx->pc = 0x25B710u;
    // 0x25b710: 0x1062008f  beq         $v1, $v0, . + 4 + (0x8F << 2)
    {
        const bool branch_taken_0x25b710 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x25b710) {
            ctx->pc = 0x25B950u;
            goto label_25b950;
        }
    }
    // 0x25b718: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x25b718u;
    {
        const bool branch_taken_0x25b718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B718u;
        // 0x25b71c: 0xc601176c  lwc1        $f1, 0x176C($s0) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 5996), 0x25b71cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b718) {
            ctx->pc = 0x25B9A4u;
            goto label_25b9a4;
        }
    }
    ctx->pc = 0x25B720u;
label_25b720:
    {
        uint64_t bb_r1 = 0;
        // 0x25b720: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x25b724: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x25b728: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x25b72c: 0xc09d91a  jal         func_276468
        SET_GPR_U32(ctx, 31, 0x25B734u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x25b730: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_Byte_17C3_NZ_2_276468_0x276468, 0x276468u, 0x25b734u)) {
        return;
    }
label_25b734:
    // 0x25b734: 0x44800800  mtc1        $zero, $f1
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25b738: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x25b73c: 0x8e030698  lw          $v1, 0x698($s0)
    ctx->pc = 0x25b73cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1688), 0x25b73cu));
    // 0x25b740: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x25b740 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x25b744: 0x46000d46  mov.s       $f21, $f1 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[1]);
        if (branch_taken_0x25b740) {
            ctx->pc = 0x25B794u;
            goto label_25b794;
        }
    }
    // 0x25b748: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x25b748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 52), 0x25b748u));
    // 0x25b74c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x25b74c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25b750: 0x24620010  addiu       $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        if (branch_taken_0x25b74c) {
            ctx->pc = 0x25B794u;
            goto label_25b794;
        }
    }
    ctx->pc = 0x25B754u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x25b754: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), ctx->pc = 0x25B754u));
        // 0x25b758: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf4), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x25B758u);
        // 0x25b75c: 0xc7ad0008  lwc1        $f13, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x25B75Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x25b760: 0xc07e060  jal         func_1F8180
    SET_GPR_U32(ctx, 31, 0x25B768u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B760u;
    // 0x25b764: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x25b764u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0Atan2_0x1f8180, 0x1f8180u, 0x25b768u)) {
        return;
    }
label_25b768:
    // 0x25b768: 0xc60c0104  lwc1        $f12, 0x104($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 260), 0x25b768u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x25b76c: 0x4600a386  mov.s       $f14, $f20
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x25b770: 0xc0b687e  jal         func_2DA1F8
    SET_GPR_U32(ctx, 31, 0x25B778u);
    // 0x25b774: 0x46000346  mov.s       $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_dir_0x2da1f8, 0x2da1f8u, 0x25b778u)) {
        return;
    }
    ctx->pc = 0x25B778u;
label_25b778:
    {
        float bb_f1 = 0.0f;
        // 0x25b778: 0x46000046  mov.s       $f1, $f0
        bb_f1 = FPU_MOV_S(ctx->f[0]);
        // 0x25b77c: 0x46150834  c.lt.s      $f1, $f21
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x25b780: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x25b784: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x25b784 = (!(ctx->fcr31 & 0x800000));
        // 0x25b788: 0x46000b86  mov.s       $f14, $f1 (Delay Slot)
        ctx->f[14] = FPU_MOV_S(ctx->f[1]);
        if (branch_taken_0x25b784) {
            ctx->pc = 0x25B790u;
            goto label_25b790;
        }
    }
    // 0x25b78c: 0x46000b87  neg.s       $f14, $f1
    ctx->f[14] = FPU_NEG_S(ctx->f[1]);
label_25b790:
    // 0x25b790: 0x46007506  mov.s       $f20, $f14
    ctx->f[20] = FPU_MOV_S(ctx->f[14]);
label_25b794:
    // 0x25b794: 0x920302f7  lbu         $v1, 0x2F7($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 759), 0x25b794u));
    // 0x25b798: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x25b798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x25b79c: 0x5462001e  bnel        $v1, $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x25b79c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x25b79c) {
            // 0x25b7a0: 0x2c620006  sltiu       $v0, $v1, 0x6 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
            ctx->pc = 0x25B818u;
            goto label_25b818;
        }
    }
    ctx->pc = 0x25B7A4u;
    {
        float bb_f0 = 0.0f;
        // 0x25b7a4: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x25b7a8: 0x0  nop
        // NOP
        // 0x25b7ac: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x25b7b0: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x25b7b4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x25b7b4 = (!(ctx->fcr31 & 0x800000));
        // 0x25b7b8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x25b7b4) {
            ctx->pc = 0x25B7C4u;
            goto label_25b7c4;
        }
    }
    // 0x25b7bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25b7bcu;
    {
        const bool branch_taken_0x25b7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B7BCu;
        // 0x25b7c0: 0xa20302f7  sb          $v1, 0x2F7($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 3), 0x25b7c0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b7bc) {
            ctx->pc = 0x25B7C8u;
            goto label_25b7c8;
        }
    }
label_25b7c4:
    // 0x25b7c4: 0xa20202f7  sb          $v0, 0x2F7($s0)
    ctx->pc = 0x25b7c4u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 2), 0x25b7c4u);
label_25b7c8:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x25b7c8: 0x3c013f49  lui         $at, 0x3F49
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16201 << 16)))));
        // 0x25b7cc: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x25b7d0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x25b7d4: 0x0  nop
        // NOP
        // 0x25b7d8: 0x4600a034  c.lt.s      $f20, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x25b7dc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x25b7e0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x25b7e0 = (!(ctx->fcr31 & 0x800000));
        // 0x25b7e4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x25b7e0) {
            ctx->pc = 0x25B7ECu;
            goto label_25b7ec;
        }
    }
    // 0x25b7e8: 0xa20202f7  sb          $v0, 0x2F7($s0)
    ctx->pc = 0x25b7e8u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 2), 0x25b7e8u);
label_25b7ec:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x25b7ec: 0x3c014016  lui         $at, 0x4016
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16406 << 16)))));
        // 0x25b7f0: 0x3421cbe4  ori         $at, $at, 0xCBE4
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52196));
        // 0x25b7f4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x25b7f8: 0x0  nop
        // NOP
        // 0x25b7fc: 0x46140034  c.lt.s      $f0, $f20
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x25b800: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x25b804: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x25b804 = (!(ctx->fcr31 & 0x800000));
        // 0x25b808: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x25b804) {
            ctx->pc = 0x25B810u;
            goto label_25b810;
        }
    }
    // 0x25b80c: 0xa20202f7  sb          $v0, 0x2F7($s0)
    ctx->pc = 0x25b80cu;
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 2), 0x25b80cu);
label_25b810:
    {
        uint64_t bb_r3 = 0;
        // 0x25b810: 0x920302f7  lbu         $v1, 0x2F7($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 759), ctx->pc = 0x25B810u))));
        // 0x25b814: 0x2c620006  sltiu       $v0, $v1, 0x6
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_25b818:
    // 0x25b818: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x25b818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x25b81c: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x25b818) {
            ctx->pc = 0x25B838u;
            goto label_25b838;
        }
    }
    ctx->pc = 0x25B820u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x25b820: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x25b824: 0x244239a0  addiu       $v0, $v0, 0x39A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 14752)))));
        // 0x25b828: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x25b82c: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25B82Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x25b830: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25B838u: goto label_25b838;
            case 0x25B848u: goto label_25b848;
            case 0x25B860u: goto label_25b860;
            case 0x25B87Cu: goto label_25b87c;
            case 0x25B898u: goto label_25b898;
            case 0x25B8C4u: goto label_25b8c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B830u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25B838u;
label_25b838:
    {
        uint64_t bb_r2 = 0;
        // 0x25b838: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x25B838u)))));
        // 0x25b83c: 0x8c433dc4  lw          $v1, 0x3DC4($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 15812), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25B83Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25b840: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25b840u;
    {
        const bool branch_taken_0x25b840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B840u;
        // 0x25b844: 0x8c443dc8  lw          $a0, 0x3DC8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 15816), 0x25b844u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b840) {
            ctx->pc = 0x25B854u;
            goto label_25b854;
        }
    }
    ctx->pc = 0x25B848u;
label_25b848:
    {
        uint64_t bb_r2 = 0;
        // 0x25b848: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 772), ctx->pc = 0x25B848u)))));
        // 0x25b84c: 0x8c433dbc  lw          $v1, 0x3DBC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 15804), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25B84Cu));
        // 0x25b850: 0x8c443dc0  lw          $a0, 0x3DC0($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 15808), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25B850u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_25b854:
    // 0x25b854: 0x623821  addu        $a3, $v1, $v0
    ctx->pc = 0x25b854u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25b858: 0x10000024  b           . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x25b858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x25b85c: 0x823021  addu        $a2, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x25b858) {
            ctx->pc = 0x25B8ECu;
            goto label_25b8ec;
        }
    }
    ctx->pc = 0x25B860u;
label_25b860:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x25b860: 0x8e040304  lw          $a0, 0x304($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x25B860u)))));
        // 0x25b864: 0x3c02feff  lui         $v0, 0xFEFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65279 << 16)))));
        // 0x25b868: 0x8e0316d0  lw          $v1, 0x16D0($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5840), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x25B868u));
        // 0x25b86c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x25b870: 0x8c853dcc  lw          $a1, 0x3DCC($a0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 15820), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x25B870u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x25b874: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x25b874u;
    {
        const bool branch_taken_0x25b874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B874u;
        // 0x25b878: 0x8c863dd0  lw          $a2, 0x3DD0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 15824), 0x25b878u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b874) {
            ctx->pc = 0x25B8B0u;
            goto label_25b8b0;
        }
    }
    ctx->pc = 0x25B87Cu;
label_25b87c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x25b87c: 0x8e040304  lw          $a0, 0x304($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x25B87Cu)))));
        // 0x25b880: 0x3c02feff  lui         $v0, 0xFEFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65279 << 16)))));
        // 0x25b884: 0x8e0316d0  lw          $v1, 0x16D0($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5840), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x25B884u));
        // 0x25b888: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x25b88c: 0x8c853dd4  lw          $a1, 0x3DD4($a0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 15828), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x25B88Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x25b890: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25b890u;
    {
        const bool branch_taken_0x25b890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B890u;
        // 0x25b894: 0x8c863dd8  lw          $a2, 0x3DD8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 15832), 0x25b894u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b890) {
            ctx->pc = 0x25B8B0u;
            goto label_25b8b0;
        }
    }
    ctx->pc = 0x25B898u;
label_25b898:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x25b898: 0x8e040304  lw          $a0, 0x304($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x25B898u)))));
        // 0x25b89c: 0x3c02feff  lui         $v0, 0xFEFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65279 << 16)))));
        // 0x25b8a0: 0x8e0316d0  lw          $v1, 0x16D0($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5840), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x25B8A0u));
        // 0x25b8a4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x25b8a8: 0x8c853ddc  lw          $a1, 0x3DDC($a0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 15836), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x25B8A8u));
        // 0x25b8ac: 0x8c863de0  lw          $a2, 0x3DE0($a0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 15840), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x25B8ACu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_25b8b0:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x25b8b0: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 2)));
        // 0x25b8b4: 0xa43821  addu        $a3, $a1, $a0
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        // 0x25b8b8: 0xae0316d0  sw          $v1, 0x16D0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 5840), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25B8B8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x25b8bc: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x25b8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x25b8c0: 0xc43021  addu        $a2, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        if (branch_taken_0x25b8bc) {
            ctx->pc = 0x25B8ECu;
            goto label_25b8ec;
        }
    }
    ctx->pc = 0x25B8C4u;
label_25b8c4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x25b8c4: 0x8e040304  lw          $a0, 0x304($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x25B8C4u)))));
        // 0x25b8c8: 0x3c02feff  lui         $v0, 0xFEFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65279 << 16)))));
        // 0x25b8cc: 0x8e0316d0  lw          $v1, 0x16D0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5840), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x25B8CCu)))));
        // 0x25b8d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x25b8d4: 0x8c863de4  lw          $a2, 0x3DE4($a0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 15844), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x25B8D4u)))));
        // 0x25b8d8: 0x8c853de8  lw          $a1, 0x3DE8($a0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 15848), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x25B8D8u)))));
        // 0x25b8dc: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x25b8e0: 0xc43821  addu        $a3, $a2, $a0
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r6), static_cast<uint32_t>(bb_r4)));
        // 0x25b8e4: 0xae0316d0  sw          $v1, 0x16D0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5840), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x25B8E4u);
        // 0x25b8e8: 0xa43021  addu        $a2, $a1, $a0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r4))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_25b8ec:
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x25b8ec: 0xe0282d  daddu       $a1, $a3, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r7 + (uint64_t)GPR_U64(ctx, 0));
        // 0x25b8f0: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x25b8f4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25b8f8: 0x220402d  daddu       $t0, $s1, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x25b8fc: 0x24070002  addiu       $a3, $zero, 0x2
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x25b900: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x25B908u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x25b904: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x25b908u)) {
        return;
    }
label_25b908:
    // 0x25b908: 0x8e040748  lw          $a0, 0x748($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1864), 0x25b908u));
    // 0x25b90c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25b90cu;
    {
        const bool branch_taken_0x25b90c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b90c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B90Cu;
            // 0x25b910: 0x8e04074c  lw          $a0, 0x74C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1868), 0x25b910u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B920u;
            goto label_25b920;
        }
    }
    // 0x25b914: 0xc0a0516  jal         func_281458
    SET_GPR_U32(ctx, 31, 0x25B91Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B914u;
    // 0x25b918: 0x920502f7  lbu         $a1, 0x2F7($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 759), 0x25b918u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj2810_SetState_E_a1_0x281458, 0x281458u, 0x25b91cu)) {
        return;
    }
label_25b91c:
    // 0x25b91c: 0x8e04074c  lw          $a0, 0x74C($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1868), 0x25b91cu));
label_25b920:
    // 0x25b920: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25b920u;
    {
        const bool branch_taken_0x25b920 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b920) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B920u;
            // 0x25b924: 0x8e040750  lw          $a0, 0x750($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1872), 0x25b924u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B934u;
            goto label_25b934;
        }
    }
    // 0x25b928: 0xc0a0cd8  jal         func_283360
    SET_GPR_U32(ctx, 31, 0x25B930u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B928u;
    // 0x25b92c: 0x920502f7  lbu         $a1, 0x2F7($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 759), 0x25b92cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SetBytes2F4Mode11_283360_0x283360, 0x283360u, 0x25b930u)) {
        return;
    }
label_25b930:
    // 0x25b930: 0x8e040750  lw          $a0, 0x750($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1872), 0x25b930u));
label_25b934:
    // 0x25b934: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25b934u;
    {
        const bool branch_taken_0x25b934 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b934) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B934u;
            // 0x25b938: 0x920202f6  lbu         $v0, 0x2F6($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x25b938u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B948u;
            goto label_25b948;
        }
    }
    // 0x25b93c: 0xc0a0c5c  jal         func_283170
    SET_GPR_U32(ctx, 31, 0x25B944u);
    if (!runtime->callDirectStatic(rdram, ctx, &ClearBytes2F4To2F7_283170_0x283170, 0x283170u, 0x25b944u)) {
        return;
    }
label_25b944:
    // 0x25b944: 0x920202f6  lbu         $v0, 0x2F6($s0)
    ctx->pc = 0x25b944u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x25b944u));
label_25b948:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x25b948: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x25b94c: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x25B94Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_25b950:
    // 0x25b950: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x25B958u);
    // 0x25b954: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x25B950u, 0x25B958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_25b958:
    // 0x25b958: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x25b958u;
    {
        const bool branch_taken_0x25b958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b958) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B958u;
            // 0x25b95c: 0xc601176c  lwc1        $f1, 0x176C($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 5996), 0x25b95cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B9A4u;
            goto label_25b9a4;
        }
    }
    ctx->pc = 0x25B960u;
    {
        uint64_t bb_r2 = 0;
        // 0x25b960: 0x920202f7  lbu         $v0, 0x2F7($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 759), ctx->pc = 0x25B960u))));
        // 0x25b964: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x25b968: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x25b968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25b968) {
            ctx->pc = 0x25B998u;
            goto label_25b998;
        }
    }
    // 0x25b970: 0xc09bc48  jal         func_26F120
    SET_GPR_U32(ctx, 31, 0x25B978u);
    // 0x25b974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026F120_0x26f120, 0x26f120u, 0x25b978u)) {
        return;
    }
label_25b978:
    // 0x25b978: 0xc09bc76  jal         func_26F1D8
    SET_GPR_U32(ctx, 31, 0x25B980u);
    // 0x25b97c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026F1D8_0x26f1d8, 0x26f1d8u, 0x25b980u)) {
        return;
    }
    ctx->pc = 0x25B980u;
label_25b980:
    // 0x25b980: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x25b980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b980) {
            ctx->pc = 0x25B998u;
            goto label_25b998;
        }
    }
    // 0x25b988: 0xc09c31e  jal         func_270C78
    SET_GPR_U32(ctx, 31, 0x25B990u);
    // 0x25b98c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00270C78_0x270c78, 0x270c78u, 0x25b990u)) {
        return;
    }
label_25b990:
    // 0x25b990: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x25b990u;
    {
        const bool branch_taken_0x25b990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B990u;
        // 0x25b994: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x25b994u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b990) {
            ctx->pc = 0x25B9D4u;
            goto label_25b9d4;
        }
    }
label_25b998:
    // 0x25b998: 0xc09c176  jal         func_2705D8
    SET_GPR_U32(ctx, 31, 0x25B9A0u);
    // 0x25b99c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002705D8_0x2705d8, 0x2705d8u, 0x25b9a0u)) {
        return;
    }
label_25b9a0:
    // 0x25b9a0: 0xc601176c  lwc1        $f1, 0x176C($s0)
    ctx->pc = 0x25b9a0u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 5996), 0x25b9a0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_25b9a4:
    {
        float bb_f0 = 0.0f;
        // 0x25b9a4: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x25b9a8: 0x0  nop
        // NOP
        // 0x25b9ac: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x25b9b0: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x25b9b4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x25b9b4 = (!(ctx->fcr31 & 0x800000));
        // 0x25b9b8: 0x240200a5  addiu       $v0, $zero, 0xA5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 165));
        if (branch_taken_0x25b9b4) {
            ctx->pc = 0x25B9D0u;
            goto label_25b9d0;
        }
    }
    ctx->pc = 0x25B9BCu;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x25b9bc: 0x24030002  addiu       $v1, $zero, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x25b9c0: 0xa20202f5  sb          $v0, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25B9C0u);
        // 0x25b9c4: 0xa20302f6  sb          $v1, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25B9C4u);
        // 0x25b9c8: 0xa20002f7  sb          $zero, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25B9C8u);
        // 0x25b9cc: 0xa20002f4  sb          $zero, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 756), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x25B9CCu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_25b9d0:
    // 0x25b9d0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x25b9d0u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x25b9d0u));
label_25b9d4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x25b9d4: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x25B9D4u));
        // 0x25b9d8: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x25B9D8u));
        // 0x25b9dc: 0xc7b50048  lwc1        $f21, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x25B9DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x25b9e0: 0xc7b40040  lwc1        $f20, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x25B9E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x25b9e4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x25b9e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x25b9ec: 0x0  nop
    // NOP
    ctx->pc = 0x25b9f0u;
}