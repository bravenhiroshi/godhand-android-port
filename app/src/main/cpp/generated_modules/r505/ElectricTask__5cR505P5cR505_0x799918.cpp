#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r505_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r505
{
// Function: ElectricTask__5cR505P5cR505
// Address: 0x799918 - 0x799fd8
void ElectricTask__5cR505P5cR505_0x799918(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ElectricTask__5cR505P5cR505_0x799918");
#endif

    if (__builtin_expect(ctx->pc != 0x799918u, 0)) {
        switch (ctx->pc) {
            case 0x799958u: goto label_799958;
            case 0x799988u: goto label_799988;
            case 0x7999b8u: goto label_7999b8;
            case 0x799b08u: goto label_799b08;
            case 0x799b18u: goto label_799b18;
            case 0x799b28u: goto label_799b28;
            case 0x799b3cu: goto label_799b3c;
            case 0x799b74u: goto label_799b74;
            case 0x799b98u: goto label_799b98;
            case 0x799bc8u: goto label_799bc8;
            case 0x799bd8u: goto label_799bd8;
            case 0x799be8u: goto label_799be8;
            case 0x799bf8u: goto label_799bf8;
            case 0x799c08u: goto label_799c08;
            case 0x799c18u: goto label_799c18;
            case 0x799c40u: goto label_799c40;
            case 0x799cacu: goto label_799cac;
            case 0x799cd4u: goto label_799cd4;
            case 0x799d7cu: goto label_799d7c;
            case 0x799d8cu: goto label_799d8c;
            case 0x799da4u: goto label_799da4;
            case 0x799dc0u: goto label_799dc0;
            case 0x799e20u: goto label_799e20;
            case 0x799e94u: goto label_799e94;
            case 0x799ec8u: goto label_799ec8;
            case 0x799f00u: goto label_799f00;
            case 0x799f34u: goto label_799f34;
            case 0x799f48u: goto label_799f48;
            case 0x799f54u: goto label_799f54;
            case 0x799f70u: goto label_799f70;
            case 0x799f84u: goto label_799f84;
            case 0x799f9cu: goto label_799f9c;
            default: break;
        }
    }


    ctx->pc = 0x799918u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799918: 0x27bdff40  addiu       $sp, $sp, -0xC0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967104)))));
        // 0x79991c: 0x7fb10090  sq          $s1, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79991Cu);
        // 0x799920: 0x7fb000a0  sq          $s0, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799920u);
        // 0x799924: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799928: 0x7fb20080  sq          $s2, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799928u);
        // 0x79992c: 0x7fb30070  sq          $s3, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79992Cu);
        // 0x799930: 0x7fb40060  sq          $s4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799930u);
        // 0x799934: 0x7fb50050  sq          $s5, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799934u);
        // 0x799938: 0x7fb60040  sq          $s6, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799938u);
        // 0x79993c: 0x7fb70030  sq          $s7, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79993Cu);
        // 0x799940: 0x7fbe0020  sq          $fp, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799940u);
        // 0x799944: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799944u);
        // 0x799948: 0xe7b500b8  swc1        $f21, 0xB8($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799948u); }
        // 0x79994c: 0xe7b400b0  swc1        $f20, 0xB0($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79994Cu); }
        // 0x799950: 0x92220045  lbu         $v0, 0x45($s1)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 69), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799950u));
        // 0x799954: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_799958:
    // 0x799958: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x799958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79995c: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x79995c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x799960: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x79995c) {
            ctx->pc = 0x7999B0u;
            goto label_7999b0;
        }
    }
    // 0x799964: 0x92220020  lbu         $v0, 0x20($s1)
    ctx->pc = 0x799964u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 32), 0x799964u));
    // 0x799968: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x799968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79996c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799968) {
            ctx->pc = 0x7999B0u;
            goto label_7999b0;
        }
    }
    // 0x799970: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x799970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x799970u));
    // 0x799974: 0x10400185  beqz        $v0, . + 4 + (0x185 << 2)
    {
        const bool branch_taken_0x799974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799978: 0x26230004  addiu       $v1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        if (branch_taken_0x799974) {
            ctx->pc = 0x799F8Cu;
            goto label_799f8c;
        }
    }
    ctx->pc = 0x79997Cu;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        // 0x79997c: 0x60202d  daddu       $a0, $v1, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x799980: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x799980u)))));
        // 0x799984: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_799988:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x799988: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x79998c: 0x24840004  addiu       $a0, $a0, 0x4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4)))));
        // 0x799990: 0x28a20004  slti        $v0, $a1, 0x4
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)(int32_t)4) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x799994: 0x1040017d  beqz        $v0, . + 4 + (0x17D << 2)
    ctx->pc = 0x799994u;
    {
        const bool branch_taken_0x799994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x799998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799994u;
        // 0x799998: 0xac60024c  sw          $zero, 0x24C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 588), GPR_U32(ctx, 0), 0x799998u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x799994) {
            ctx->pc = 0x799F8Cu;
            goto label_799f8c;
        }
    }
    // 0x79999c: 0x8c820000  lw          $v0, 0x0($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x79999cu));
    // 0x7999a0: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7999a0u;
    {
        const bool branch_taken_0x7999a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7999a0) {
            ctx->pc = 0x7999A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7999A0u;
            // 0x7999a4: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x7999a4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x799988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799988;
        }
    }
    ctx->pc = 0x7999A8u;
    // 0x7999a8: 0x10000179  b           . + 4 + (0x179 << 2)
    {
        const bool branch_taken_0x7999a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7999ac: 0x3c03003c  lui         $v1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x7999a8) {
            ctx->pc = 0x799F90u;
            goto label_799f90;
        }
    }
label_7999b0:
    // 0x7999b0: 0xc0a4bd4  jal         func_292F50
    SET_GPR_U32(ctx, 31, 0x7999B8u);
    // 0x7999b4: 0x248464f0  addiu       $a0, $a0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmManage_GetSpeedRate_0x292f50, 0x292F50u, 0x7999B8u)) {
        return;
    }
    ctx->pc = 0x7999B8u;
label_7999b8:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        // 0x7999b8: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x7999bc: 0x3c013d08  lui         $at, 0x3D08
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15624 << 16)))));
        // 0x7999c0: 0x34218889  ori         $at, $at, 0x8889
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)34953));
        // 0x7999c4: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x7999c8: 0xc4417a14  lwc1        $f1, 0x7A14($v0)
        { uint32_t bits = FAST_READ32(0x747A14u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x7999cc: 0xc622001c  lwc1        $f2, 0x1C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 28), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[3] = bb_f3; ctx->pc = 0x7999CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x7999d0: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x7999d4: 0x3c0140a0  lui         $at, 0x40A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16544 << 16)))));
        // 0x7999d8: 0x44812000  mtc1        $at, $f4
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f4, &bits, sizeof(bits)); }
        // 0x7999dc: 0x46030002  mul.s       $f0, $f0, $f3
        bb_f0 = FPU_MUL_S(bb_f0, bb_f3);
        // 0x7999e0: 0x46001080  add.s       $f2, $f2, $f0
        bb_f2 = FPU_ADD_S(bb_f2, bb_f0);
        // 0x7999e4: 0x46041034  c.lt.s      $f2, $f4
        ctx->fcr31 = (FPU_C_OLT_S(bb_f2, bb_f4)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x7999e8: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
    // 0x7999ec: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x7999ecu;
    {
        const bool branch_taken_0x7999ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7999F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7999ECu;
        // 0x7999f0: 0xe622001c  swc1        $f2, 0x1C($s1) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 28), bits, 0x7999f0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7999ec) {
            ctx->pc = 0x799A00u;
            goto label_799a00;
        }
    }
    // 0x7999f4: 0xae200018  sw          $zero, 0x18($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0), 0x7999f4u);
    // 0x7999f8: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x7999f8u;
    {
        const bool branch_taken_0x7999f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7999FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7999F8u;
        // 0x7999fc: 0xae200040  sw          $zero, 0x40($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0), 0x7999fcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7999f8) {
            ctx->pc = 0x799C18u;
            goto label_799c18;
        }
    }
    ctx->pc = 0x799A00u;
label_799a00:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x799a00: 0x3c014110  lui         $at, 0x4110
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16656 << 16)))));
        // 0x799a04: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x799a08: 0x0  nop
        // NOP
        // 0x799a0c: 0x46001034  c.lt.s      $f2, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x799a10: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x799a14: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x799a14 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x799a14) {
            ctx->pc = 0x799A34u;
            goto label_799a34;
        }
    }
    ctx->pc = 0x799A1Cu;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x799a1c: 0x3c0141f0  lui         $at, 0x41F0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16880 << 16)))));
        // 0x799a20: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x799a24: 0x0  nop
        // NOP
        // 0x799a28: 0xe6200040  swc1        $f0, 0x40($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x799A28u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x799a2c: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x799a2cu;
    {
        const bool branch_taken_0x799a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799A2Cu;
        // 0x799a30: 0xe6200018  swc1        $f0, 0x18($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 24), bits, 0x799a30u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x799a2c) {
            ctx->pc = 0x799C18u;
            goto label_799c18;
        }
    }
    ctx->pc = 0x799A34u;
label_799a34:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x799a34: 0x3c014130  lui         $at, 0x4130
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16688 << 16)))));
        // 0x799a38: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x799a3c: 0x0  nop
        // NOP
        // 0x799a40: 0x46001034  c.lt.s      $f2, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x799a44: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x799a48: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x799a48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x799a48) {
            ctx->pc = 0x799A6Cu;
            goto label_799a6c;
        }
    }
    ctx->pc = 0x799A50u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x799a50: 0x3c014100  lui         $at, 0x4100
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16640 << 16)))));
        // 0x799a54: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x799a58: 0x3c014180  lui         $at, 0x4180
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16768 << 16)))));
        // 0x799a5c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        // 0x799a60: 0xe6200018  swc1        $f0, 0x18($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 24), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x799A60u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x799a64: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x799a64u;
    {
        const bool branch_taken_0x799a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799A64u;
        // 0x799a68: 0xe6210040  swc1        $f1, 0x40($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 64), bits, 0x799a68u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x799a64) {
            ctx->pc = 0x799C18u;
            goto label_799c18;
        }
    }
    ctx->pc = 0x799A6Cu;
label_799a6c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x799a6c: 0x3c014140  lui         $at, 0x4140
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16704 << 16)))));
        // 0x799a70: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x799a74: 0x0  nop
        // NOP
        // 0x799a78: 0x46001034  c.lt.s      $f2, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x799a7c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x799a80: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x799a80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x799a80) {
            ctx->pc = 0x799A9Cu;
            goto label_799a9c;
        }
    }
    ctx->pc = 0x799A88u;
    {
        uint64_t bb_r1 = 0;
        // 0x799a88: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x799a8c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x799a90: 0xe6240018  swc1        $f4, 0x18($s1)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 24), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x799A90u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x799a94: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x799a94u;
    {
        const bool branch_taken_0x799a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799A94u;
        // 0x799a98: 0xe6200040  swc1        $f0, 0x40($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 64), bits, 0x799a98u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x799a94) {
            ctx->pc = 0x799C18u;
            goto label_799c18;
        }
    }
    ctx->pc = 0x799A9Cu;
label_799a9c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x799a9c: 0x3c014150  lui         $at, 0x4150
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16720 << 16)))));
        // 0x799aa0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x799aa4: 0x0  nop
        // NOP
        // 0x799aa8: 0x46001034  c.lt.s      $f2, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x799aac: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x799ab0: 0x4500003b  bc1f        . + 4 + (0x3B << 2)
    ctx->pc = 0x799ab0u;
    {
        const bool branch_taken_0x799ab0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x799AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799AB0u;
        // 0x799ab4: 0x92220020  lbu         $v0, 0x20($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 32), 0x799ab4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799ab0) {
            ctx->pc = 0x799BA0u;
            goto label_799ba0;
        }
    }
    ctx->pc = 0x799AB8u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x799ab8: 0x3c014020  lui         $at, 0x4020
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16416 << 16)))));
        // 0x799abc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x799ac0: 0x0  nop
        // NOP
        // 0x799ac4: 0xe6200018  swc1        $f0, 0x18($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 24), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x799AC4u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x799ac8: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x799ac8u;
    {
        const bool branch_taken_0x799ac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x799ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799AC8u;
        // 0x799acc: 0xae200040  sw          $zero, 0x40($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0), 0x799accu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x799ac8) {
            ctx->pc = 0x799C18u;
            goto label_799c18;
        }
    }
    ctx->pc = 0x799AD0u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x799ad0: 0x24050001  addiu       $a1, $zero, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x799ad4: 0x24030002  addiu       $v1, $zero, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x799ad8: 0x24020004  addiu       $v0, $zero, 0x4
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x799adc: 0xa2250020  sb          $a1, 0x20($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 32), (uint8_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x799ADCu);
        // 0x799ae0: 0xae200024  sw          $zero, 0x24($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 36), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x799AE0u);
        // 0x799ae4: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x799ae8: 0x2484ea60  addiu       $a0, $a0, -0x15A0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294961760)))));
        // 0x799aec: 0xae200028  sw          $zero, 0x28($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 40), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x799AECu);
        // 0x799af0: 0x24050001  addiu       $a1, $zero, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x799af4: 0xae20002c  sw          $zero, 0x2C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 44), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x799AF4u);
        // 0x799af8: 0xae200030  sw          $zero, 0x30($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 48), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x799AF8u);
        // 0x799afc: 0xae230034  sw          $v1, 0x34($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 52), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x799AFCu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x799b00: 0xc0b0a54  jal         func_2C2950
    SET_GPR_U32(ctx, 31, 0x799B08u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799B00u;
    // 0x799b04: 0xae220038  sw          $v0, 0x38($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2), 0x799b04u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetEnable_2C2950_0x2c2950, 0x2C2950u, 0x799B08u)) {
        return;
    }
    ctx->pc = 0x799B08u;
label_799b08:
    {
        uint64_t bb_r4 = 0;
        // 0x799b08: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x799b0c: 0x2484ea60  addiu       $a0, $a0, -0x15A0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294961760)))));
        // 0x799b10: 0xc0b0a54  jal         func_2C2950
        SET_GPR_U32(ctx, 31, 0x799B18u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x799b14: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetEnable_2C2950_0x2c2950, 0x2C2950u, 0x799B18u)) {
        return;
    }
    ctx->pc = 0x799B18u;
label_799b18:
    {
        uint64_t bb_r4 = 0;
        // 0x799b18: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x799b1c: 0x2484ea60  addiu       $a0, $a0, -0x15A0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294961760)))));
        // 0x799b20: 0xc0b0a54  jal         func_2C2950
        SET_GPR_U32(ctx, 31, 0x799B28u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x799b24: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetEnable_2C2950_0x2c2950, 0x2C2950u, 0x799B28u)) {
        return;
    }
    ctx->pc = 0x799B28u;
label_799b28:
    {
        uint64_t bb_r4 = 0;
        // 0x799b28: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x799b2c: 0x2484ea60  addiu       $a0, $a0, -0x15A0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294961760)))));
        // 0x799b30: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799b34: 0xc0b0aa6  jal         func_2C2A98
        SET_GPR_U32(ctx, 31, 0x799B3Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x799b38: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_isHit_0x2c2a98, 0x2C2A98u, 0x799B3Cu)) {
        return;
    }
    ctx->pc = 0x799B3Cu;
label_799b3c:
    // 0x799b3c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x799b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x799b3c) {
            ctx->pc = 0x799B50u;
            goto label_799b50;
        }
    }
    // 0x799b44: 0x92220044  lbu         $v0, 0x44($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 68), 0x799b44u));
    // 0x799b48: 0x50400034  beql        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x799b48u;
    {
        const bool branch_taken_0x799b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x799b48) {
            ctx->pc = 0x799B4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x799B48u;
            // 0x799b4c: 0x92220020  lbu         $v0, 0x20($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 32), 0x799b4cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x799C1Cu;
            goto label_799c1c;
        }
    }
    ctx->pc = 0x799B50u;
label_799b50:
    {
        uint64_t bb_r4 = 0;
        // 0x799b50: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x799b54: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x799b58: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x799b5c: 0x240600d2  addiu       $a2, $zero, 0xD2
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 210));
        // 0x799b60: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x799b64: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x799b68: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799b6c: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x799B74u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x799b70: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x799B74u)) {
        return;
    }
    ctx->pc = 0x799B74u;
label_799b74:
    {
        uint64_t bb_r4 = 0;
        // 0x799b74: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x799b78: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x799b7c: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x799b80: 0x240600d3  addiu       $a2, $zero, 0xD3
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 211));
        // 0x799b84: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x799b88: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x799b8c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799b90: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x799B98u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x799b94: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x799B98u)) {
        return;
    }
label_799b98:
    // 0x799b98: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x799b98u;
    {
        const bool branch_taken_0x799b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799B98u;
        // 0x799b9c: 0x92220020  lbu         $v0, 0x20($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 32), 0x799b9cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799b98) {
            ctx->pc = 0x799C1Cu;
            goto label_799c1c;
        }
    }
    ctx->pc = 0x799BA0u;
label_799ba0:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x799ba0: 0x26350004  addiu       $s5, $s1, 0x4
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4));
        // 0x799ba4: 0xae20001c  sw          $zero, 0x1C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 28), GPR_U32(ctx, 0), ctx->pc = 0x799BA4u);
        // 0x799ba8: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    }
    // 0x799bac: 0x1444005a  bne         $v0, $a0, . + 4 + (0x5A << 2)
    ctx->pc = 0x799bacu;
    {
        const bool branch_taken_0x799bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x799BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799BACu;
        // 0x799bb0: 0xae200040  sw          $zero, 0x40($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0), 0x799bb0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x799bac) {
            ctx->pc = 0x799D18u;
            goto label_799d18;
        }
    }
    ctx->pc = 0x799BB4u;
    {
        uint64_t bb_r4 = 0;
        // 0x799bb4: 0xa2200020  sb          $zero, 0x20($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x799BB4u);
        // 0x799bb8: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x799bbc: 0x2484ea60  addiu       $a0, $a0, -0x15A0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294961760)))));
        // 0x799bc0: 0xc0b0a7e  jal         func_2C29F8
        SET_GPR_U32(ctx, 31, 0x799BC8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x799bc4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetDisableById_0x2c29f8, 0x2C29F8u, 0x799BC8u)) {
        return;
    }
    ctx->pc = 0x799BC8u;
label_799bc8:
    {
        uint64_t bb_r4 = 0;
        // 0x799bc8: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x799bcc: 0x2484ea60  addiu       $a0, $a0, -0x15A0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294961760)))));
        // 0x799bd0: 0xc0b0a7e  jal         func_2C29F8
        SET_GPR_U32(ctx, 31, 0x799BD8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x799bd4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetDisableById_0x2c29f8, 0x2C29F8u, 0x799BD8u)) {
        return;
    }
    ctx->pc = 0x799BD8u;
label_799bd8:
    {
        uint64_t bb_r4 = 0;
        // 0x799bd8: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x799bdc: 0x2484ea60  addiu       $a0, $a0, -0x15A0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294961760)))));
        // 0x799be0: 0xc0b0a7e  jal         func_2C29F8
        SET_GPR_U32(ctx, 31, 0x799BE8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x799be4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_SetDisableById_0x2c29f8, 0x2C29F8u, 0x799BE8u)) {
        return;
    }
label_799be8:
    // 0x799be8: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799bec: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799bf0: 0xc0c185a  jal         func_306168
    SET_GPR_U32(ctx, 31, 0x799BF8u);
    // 0x799bf4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &::KillEffect_306168_0x306168, 0x306168u, 0x799BF8u)) {
        return;
    }
label_799bf8:
    // 0x799bf8: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799bfc: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x799c00: 0xc0c185a  jal         func_306168
    SET_GPR_U32(ctx, 31, 0x799C08u);
    // 0x799c04: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &::KillEffect_306168_0x306168, 0x306168u, 0x799C08u)) {
        return;
    }
label_799c08:
    // 0x799c08: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799c0c: 0x24050003  addiu       $a1, $zero, 0x3
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x799c10: 0xc0c185a  jal         func_306168
    SET_GPR_U32(ctx, 31, 0x799C18u);
    // 0x799c14: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &::KillEffect_306168_0x306168, 0x306168u, 0x799C18u)) {
        return;
    }
label_799c18:
    // 0x799c18: 0x92220020  lbu         $v0, 0x20($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 32), 0x799c18u));
label_799c1c:
    // 0x799c1c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x799c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799c20: 0x1445003d  bne         $v0, $a1, . + 4 + (0x3D << 2)
    {
        const bool branch_taken_0x799c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        // 0x799c24: 0x26350004  addiu       $s5, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        if (branch_taken_0x799c20) {
            ctx->pc = 0x799D18u;
            goto label_799d18;
        }
    }
    ctx->pc = 0x799C28u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x799c28: 0xb02d  daddu       $s6, $zero, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799c2c: 0x241e0001  addiu       $fp, $zero, 0x1
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x799c30: 0x24170002  addiu       $s7, $zero, 0x2
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x799c34: 0x3a0a02d  daddu       $s4, $sp, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799c38: 0x26300024  addiu       $s0, $s1, 0x24
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 36));
        // 0x799c3c: 0x26320030  addiu       $s2, $s1, 0x30
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 48));
    }
label_799c40:
    // 0x799c40: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x799c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x799c40u));
    // 0x799c44: 0x18400003  blez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x799c44 = (GPR_S64(ctx, 2) <= 0);
        // 0x799c48: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x799c44) {
            ctx->pc = 0x799C54u;
            goto label_799c54;
        }
    }
    // 0x799c4c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x799c4cu;
    {
        const bool branch_taken_0x799c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799C4Cu;
        // 0x799c50: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2), 0x799c50u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x799c4c) {
            ctx->pc = 0x799D00u;
            goto label_799d00;
        }
    }
    ctx->pc = 0x799C54u;
label_799c54:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r19 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799c54: 0x3c06007a  lui         $a2, 0x7A
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x799c58: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x799C58u)))));
        // 0x799c5c: 0x24d3c158  addiu       $s3, $a2, -0x3EA8
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294951256)))));
        // 0x799c60: 0x3c07007a  lui         $a3, 0x7A
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x799c64: 0x24e6c168  addiu       $a2, $a3, -0x3E98
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294951272)))));
        // 0x799c68: 0x68c20007  ldl         $v0, 0x7($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x799C68u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem << shift))); }
        // 0x799c6c: 0x6cc20000  ldr         $v0, 0x0($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x799C6Cu); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem >> shift))); }
        // 0x799c70: 0x8cc40008  lw          $a0, 0x8($a2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x79C170u)))));
        // 0x799c74: 0xb3a20007  sdl         $v0, 0x7($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x799C74u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x799C74u); }
        // 0x799c78: 0xb7a20000  sdr         $v0, 0x0($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x799C78u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x799C78u); }
        // 0x799c7c: 0xafa40008  sw          $a0, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x799C7Cu);
        // 0x799c80: 0x731021  addu        $v0, $v1, $s3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r19))))));
        // 0x799c84: 0x90420000  lbu         $v0, 0x0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x799C84u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x799c88: 0x145e000d  bne         $v0, $fp, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x799c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        // 0x799c8c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x799c88) {
            ctx->pc = 0x799CC0u;
            goto label_799cc0;
        }
    }
    // 0x799c90: 0x8e850000  lw          $a1, 0x0($s4)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 0), 0x799c90u));
    // 0x799c94: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x799c98: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799c9c: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799ca0: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x799ca4: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x799CACu);
    // 0x799ca8: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &::SetEffect_0x306528, 0x306528u, 0x799CACu)) {
        return;
    }
    ctx->pc = 0x799CACu;
label_799cac:
    {
        uint64_t bb_r3 = 0;
        // 0x799cac: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x799CACu)))));
        // 0x799cb0: 0x731821  addu        $v1, $v1, $s3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 19))))));
        // 0x799cb4: 0x90640001  lbu         $a0, 0x1($v1)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 1), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799CB4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799cb8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x799cb8u;
    {
        const bool branch_taken_0x799cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799CB8u;
        // 0x799cbc: 0xae440000  sw          $a0, 0x0($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 4), 0x799cbcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x799cb8) {
            ctx->pc = 0x799CF4u;
            goto label_799cf4;
        }
    }
    ctx->pc = 0x799CC0u;
label_799cc0:
    // 0x799cc0: 0x14570007  bne         $v0, $s7, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x799cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x799cc0) {
            ctx->pc = 0x799CE0u;
            goto label_799ce0;
        }
    }
    // 0x799cc8: 0x8e850000  lw          $a1, 0x0($s4)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 0), 0x799cc8u));
    // 0x799ccc: 0xc0c185a  jal         func_306168
    SET_GPR_U32(ctx, 31, 0x799CD4u);
    // 0x799cd0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &::KillEffect_306168_0x306168, 0x306168u, 0x799CD4u)) {
        return;
    }
label_799cd4:
    // 0x799cd4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x799cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x799cd4u));
    // 0x799cd8: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x799cd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x799cdc: 0x531021  addu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        if (branch_taken_0x799cd8) {
            ctx->pc = 0x799CECu;
            goto label_799cec;
        }
    }
    ctx->pc = 0x799CE0u;
label_799ce0:
    // 0x799ce0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x799ce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x799ce0) {
            // 0x799ce4: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->pc = 0x799D04u;
            goto label_799d04;
        }
    }
    // 0x799ce8: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x799ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
label_799cec:
    {
        uint64_t bb_r3 = 0;
        // 0x799cec: 0x90430001  lbu         $v1, 0x1($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 2), 1), ctx->pc = 0x799CECu))));
        // 0x799cf0: 0xae430000  sw          $v1, 0x0($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799CF0u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_799cf4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x799cf4: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x799CF4u)))));
        // 0x799cf8: 0x24420002  addiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x799cfc: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x799CFCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_799d00:
    // 0x799d00: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x799d00u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_799d04:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x799d04: 0x26940004  addiu       $s4, $s4, 0x4
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 4)))));
        // 0x799d08: 0x26100004  addiu       $s0, $s0, 0x4
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4)))));
        // 0x799d0c: 0x2ac20003  slti        $v0, $s6, 0x3
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)3) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x799d10: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
    {
        const bool branch_taken_0x799d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x799d14: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        if (branch_taken_0x799d10) {
            ctx->pc = 0x799C40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799c40;
        }
    }
    ctx->pc = 0x799D18u;
label_799d18:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x799d18: 0xc6210018  lwc1        $f1, 0x18($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 24), ctx->pc = 0x799D18u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x799d1c: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x799d20: 0x8e220014  lw          $v0, 0x14($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 20), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x799D20u)))));
        // 0x799d24: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x799d28: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x799d2c: 0x45000036  bc1f        . + 4 + (0x36 << 2)
    ctx->pc = 0x799d2cu;
    {
        const bool branch_taken_0x799d2c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x799D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799D2Cu;
        // 0x799d30: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2), 0x799d30u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x799d2c) {
            ctx->pc = 0x799E08u;
            goto label_799e08;
        }
    }
    ctx->pc = 0x799D34u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = ctx->f[1];
        float bb_f12 = 0.0f;
        // 0x799d34: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x799d38: 0x0  nop
        // NOP
        // 0x799d3c: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x799d40: 0x46016303  div.s       $f12, $f12, $f1
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, bb_f1);
        // 0x799d44: 0x46006024  .word       0x46006024                   # cvt.w.s     $f0, $f12 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f12); std::memcpy(&bb_f0, &tmp, sizeof(tmp)); }
        // 0x799d48: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x799d4c: 0x46006301  sub.s       $f12, $f12, $f0
        bb_f12 = FPU_SUB_S(bb_f12, bb_f0);
        // 0x799d50: 0x3c0140c9  lui         $at, 0x40C9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16585 << 16)))));
        // 0x799d54: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x799d58: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x799d5c: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x799d60: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x799d64: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x799d68: 0x46006302  mul.s       $f12, $f12, $f0
        bb_f12 = FPU_MUL_S(bb_f12, bb_f0);
        // 0x799d6c: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x799d70: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
        // 0x799d74: 0xc07dfbc  jal         func_1F7EF0
        SET_GPR_U32(ctx, 31, 0x799D7Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
    }
    // 0x799d78: 0x46016301  sub.s       $f12, $f12, $f1 (Delay Slot)
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    if (!runtime->callDirectStatic(rdram, ctx, &::capVu0Sin_0x1f7ef0, 0x1F7EF0u, 0x799D7Cu)) {
        return;
    }
    ctx->pc = 0x799D7Cu;
label_799d7c:
    {
        float bb_f0 = ctx->f[0];
        const float bb_f21 = ctx->f[21];
        // 0x799d7c: 0x46150002  mul.s       $f0, $f0, $f21
        bb_f0 = FPU_MUL_S(bb_f0, bb_f21);
        // 0x799d80: 0x46150500  add.s       $f20, $f0, $f21
        ctx->f[20] = FPU_ADD_S(bb_f0, bb_f21);
        // 0x799d84: 0xc1e6c56  jal         func_79B158
        SET_GPR_U32(ctx, 31, 0x799D8Cu);
        ctx->f[0] = bb_f0;
    }
    // 0x799d88: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    if (!runtime->callDirectStatic(rdram, ctx, &fptodp_0x79b158, 0x79B158u, 0x799D8Cu)) {
        return;
    }
    ctx->pc = 0x799D8Cu;
label_799d8c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x799d8c: 0x3c07003c  lui         $a3, 0x3C
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
        // 0x799d90: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x799d94: 0x3c02007a  lui         $v0, 0x7A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x799d98: 0x8ce42f84  lw          $a0, 0x2F84($a3)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3C2F84u));
        // 0x799d9c: 0xc1e6fbc  jal         func_79BEF0
        SET_GPR_U32(ctx, 31, 0x799DA4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x799da0: 0x2445c178  addiu       $a1, $v0, -0x3E88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951288));
    if (!runtime->callDirectStatic(rdram, ctx, &debugPrint__9cScenarioPCce_0x79bef0, 0x79BEF0u, 0x799DA4u)) {
        return;
    }
label_799da4:
    // 0x799da4: 0x8e220004  lw          $v0, 0x4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x799da4u));
    // 0x799da8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x799da8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799dac: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x799dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799db0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799dac) {
            ctx->pc = 0x799E40u;
            goto label_799e40;
        }
    }
    ctx->pc = 0x799DB4u;
    {
        uint64_t bb_r1 = 0;
        // 0x799db4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x799db8: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        // 0x799dbc: 0x4600a806  mov.s       $f0, $f21
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_799dc0:
    {
        uint64_t bb_r2 = 0;
        // 0x799dc0: 0x51080  sll         $v0, $a1, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 5), 2)))));
        // 0x799dc4: 0x46140034  c.lt.s      $f0, $f20
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x799dc8: 0x821021  addu        $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x799dcc: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x799dccu;
    {
        const bool branch_taken_0x799dcc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x799DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799DCCu;
        // 0x799dd0: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x799dd0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799dcc) {
            ctx->pc = 0x799DDCu;
            goto label_799ddc;
        }
    }
    // 0x799dd4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x799dd4u;
    {
        const bool branch_taken_0x799dd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799DD4u;
        // 0x799dd8: 0xe441024c  swc1        $f1, 0x24C($v0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 588), bits, 0x799dd8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x799dd4) {
            ctx->pc = 0x799DE0u;
            goto label_799de0;
        }
    }
label_799ddc:
    // 0x799ddc: 0xe454024c  swc1        $f20, 0x24C($v0)
    ctx->pc = 0x799ddcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 588), bits, 0x799ddcu); }
label_799de0:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x799de0: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x799de4: 0x28a20004  slti        $v0, $a1, 0x4
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)(int32_t)4) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x799de8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x799de8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799dec: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x799de8) {
            ctx->pc = 0x799E40u;
            goto label_799e40;
        }
    }
    ctx->pc = 0x799DF0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x799df0: 0x2a21021  addu        $v0, $s5, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 21), static_cast<uint32_t>(bb_r2))))));
        // 0x799df4: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x799DF4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x799df8: 0x1460fff1  bnez        $v1, . + 4 + (-0xF << 2)
    {
        const bool branch_taken_0x799df8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x799dfc: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799df8) {
            ctx->pc = 0x799DC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799dc0;
        }
    }
    // 0x799e00: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x799e00u;
    {
        const bool branch_taken_0x799e00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799E00u;
        // 0x799e04: 0xc6210040  lwc1        $f1, 0x40($s1) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 64), 0x799e04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x799e00) {
            ctx->pc = 0x799E44u;
            goto label_799e44;
        }
    }
label_799e08:
    // 0x799e08: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x799e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x799e08u));
    // 0x799e0c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x799e0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799e10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x799e0c) {
            ctx->pc = 0x799E40u;
            goto label_799e40;
        }
    }
    ctx->pc = 0x799E14u;
    {
        uint64_t bb_r4 = 0;
        // 0x799e14: 0x2a0202d  daddu       $a0, $s5, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x799e18: 0x8c830000  lw          $v1, 0x0($a0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x799E18u));
        // 0x799e1c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_799e20:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x799e20: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x799e24: 0x24840004  addiu       $a0, $a0, 0x4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4)))));
        // 0x799e28: 0x28a20004  slti        $v0, $a1, 0x4
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)(int32_t)4) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x799e2c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x799e2cu;
    {
        const bool branch_taken_0x799e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x799E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799E2Cu;
        // 0x799e30: 0xac60024c  sw          $zero, 0x24C($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 588), GPR_U32(ctx, 0), 0x799e30u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x799e2c) {
            ctx->pc = 0x799E40u;
            goto label_799e40;
        }
    }
    // 0x799e34: 0x8c820000  lw          $v0, 0x0($a0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x799e34u));
    // 0x799e38: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x799e38u;
    {
        const bool branch_taken_0x799e38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x799e38) {
            ctx->pc = 0x799E3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x799E38u;
            // 0x799e3c: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x799e3cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x799E20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799e20;
        }
    }
label_799e40:
    // 0x799e40: 0xc6210040  lwc1        $f1, 0x40($s1)
    ctx->pc = 0x799e40u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 64), 0x799e40u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_799e44:
    {
        float bb_f2 = 0.0f;
        // 0x799e44: 0x44801000  mtc1        $zero, $f2
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x799e48: 0x0  nop
        // NOP
        // 0x799e4c: 0x46011034  c.lt.s      $f2, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f2, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x799e50: 0x0  nop
        // NOP
        ctx->f[2] = bb_f2;
    }
    // 0x799e54: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x799e54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x799e54) {
            ctx->pc = 0x799ED4u;
            goto label_799ed4;
        }
    }
    ctx->pc = 0x799E5Cu;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x799e5c: 0xc621003c  lwc1        $f1, 0x3C($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 60), ctx->pc = 0x799E5Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x799e60: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x799e64: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x799e68: 0x0  nop
        // NOP
        // 0x799e6c: 0x46000841  sub.s       $f1, $f1, $f0
        bb_f1 = FPU_SUB_S(bb_f1, bb_f0);
        // 0x799e70: 0x46020836  c.le.s      $f1, $f2
        ctx->fcr31 = (FPU_C_OLE_S(bb_f1, ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x799e74: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x799e78: 0x45000031  bc1f        . + 4 + (0x31 << 2)
    ctx->pc = 0x799e78u;
    {
        const bool branch_taken_0x799e78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x799E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799E78u;
        // 0x799e7c: 0xe621003c  swc1        $f1, 0x3C($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 60), bits, 0x799e7cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x799e78) {
            ctx->pc = 0x799F40u;
            goto label_799f40;
        }
    }
    ctx->pc = 0x799E80u;
    {
        uint64_t bb_r3 = 0;
        // 0x799e80: 0x3c030060  lui         $v1, 0x60
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x799e84: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799e88: 0x2464ea60  addiu       $a0, $v1, -0x15A0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294961760));
        // 0x799e8c: 0xc0b0aa6  jal         func_2C2A98
        SET_GPR_U32(ctx, 31, 0x799E94u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799e90: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_isHit_0x2c2a98, 0x2C2A98u, 0x799E94u)) {
        return;
    }
    ctx->pc = 0x799E94u;
label_799e94:
    // 0x799e94: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x799e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x799e98: 0x3c050060  lui         $a1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x799e94) {
            ctx->pc = 0x799EA8u;
            goto label_799ea8;
        }
    }
    // 0x799e9c: 0x92220044  lbu         $v0, 0x44($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 68), 0x799e9cu));
    // 0x799ea0: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x799ea0u;
    {
        const bool branch_taken_0x799ea0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x799ea0) {
            ctx->pc = 0x799EA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x799EA0u;
            // 0x799ea4: 0xc6200040  lwc1        $f0, 0x40($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 64), 0x799ea4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x799ECCu;
            goto label_799ecc;
        }
    }
    ctx->pc = 0x799EA8u;
label_799ea8:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x799ea8: 0x24060072  addiu       $a2, $zero, 0x72
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 114));
        // 0x799eac: 0x24a4ee00  addiu       $a0, $a1, -0x1200
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294962688));
        // 0x799eb0: 0x2407ffff  addiu       $a3, $zero, -0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x799eb4: 0x24050002  addiu       $a1, $zero, 0x2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x799eb8: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x799ebc: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799ec0: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x799EC8u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x799ec4: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x799EC8u)) {
        return;
    }
label_799ec8:
    // 0x799ec8: 0xc6200040  lwc1        $f0, 0x40($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 64), 0x799ec8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_799ecc:
    // 0x799ecc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x799eccu;
    {
        const bool branch_taken_0x799ecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799ECCu;
        // 0x799ed0: 0xe620003c  swc1        $f0, 0x3C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 60), bits, 0x799ed0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x799ecc) {
            ctx->pc = 0x799F40u;
            goto label_799f40;
        }
    }
    ctx->pc = 0x799ED4u;
label_799ed4:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x799ed4: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x799ed8: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x799edc: 0x0  nop
        // NOP
        // 0x799ee0: 0x46000832  c.eq.s      $f1, $f0
        ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x799ee4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x799ee8: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x799ee8 = (!(ctx->fcr31 & 0x800000));
        // 0x799eec: 0x3c060060  lui         $a2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x799ee8) {
            ctx->pc = 0x799F3Cu;
            goto label_799f3c;
        }
    }
    // 0x799ef0: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x799ef4: 0x24c4ea60  addiu       $a0, $a2, -0x15A0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294961760));
    // 0x799ef8: 0xc0b0aa6  jal         func_2C2A98
    SET_GPR_U32(ctx, 31, 0x799F00u);
    // 0x799efc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSceAtManager_isHit_0x2c2a98, 0x2C2A98u, 0x799F00u)) {
        return;
    }
    ctx->pc = 0x799F00u;
label_799f00:
    // 0x799f00: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x799f00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x799f04: 0x3c070060  lui         $a3, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x799f00) {
            ctx->pc = 0x799F14u;
            goto label_799f14;
        }
    }
    // 0x799f08: 0x92220044  lbu         $v0, 0x44($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 68), 0x799f08u));
    // 0x799f0c: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x799f0cu;
    {
        const bool branch_taken_0x799f0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x799f0c) {
            ctx->pc = 0x799F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x799F0Cu;
            // 0x799f10: 0xae200040  sw          $zero, 0x40($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0), 0x799f10u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x799F40u;
            goto label_799f40;
        }
    }
    ctx->pc = 0x799F14u;
label_799f14:
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x799f14: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x799f18: 0x24e4ee00  addiu       $a0, $a3, -0x1200
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294962688));
        // 0x799f1c: 0x24060074  addiu       $a2, $zero, 0x74
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        // 0x799f20: 0x2407ffff  addiu       $a3, $zero, -0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x799f24: 0x2408ffff  addiu       $t0, $zero, -0x1
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x799f28: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799f2c: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x799F34u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x799f30: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x799F34u)) {
        return;
    }
label_799f34:
    // 0x799f34: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x799f34u;
    {
        const bool branch_taken_0x799f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799F34u;
        // 0x799f38: 0xae200040  sw          $zero, 0x40($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0), 0x799f38u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x799f34) {
            ctx->pc = 0x799F40u;
            goto label_799f40;
        }
    }
label_799f3c:
    // 0x799f3c: 0xe622003c  swc1        $f2, 0x3C($s1)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 60), bits, 0x799f3cu); }
label_799f40:
    // 0x799f40: 0xc1e6c56  jal         func_79B158
    SET_GPR_U32(ctx, 31, 0x799F48u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799F40u;
    // 0x799f44: 0xc62c003c  lwc1        $f12, 0x3C($s1) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 60), 0x799f44u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fptodp_0x79b158, 0x79B158u, 0x799F48u)) {
        return;
    }
label_799f48:
    // 0x799f48: 0xc62c0040  lwc1        $f12, 0x40($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 64), 0x799f48u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x799f4c: 0xc1e6c56  jal         func_79B158
    SET_GPR_U32(ctx, 31, 0x799F54u);
    // 0x799f50: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &fptodp_0x79b158, 0x79B158u, 0x799F54u)) {
        return;
    }
    ctx->pc = 0x799F54u;
label_799f54:
    {
        uint64_t bb_r6 = 0;
        // 0x799f54: 0x3c03003c  lui         $v1, 0x3C
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        // 0x799f58: 0x3c06007a  lui         $a2, 0x7A
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x799f5c: 0x24c5c188  addiu       $a1, $a2, -0x3E78
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294951304));
        // 0x799f60: 0x8c642f84  lw          $a0, 0x2F84($v1)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3C2F84u));
        // 0x799f64: 0x40382d  daddu       $a3, $v0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799f68: 0xc1e6fbc  jal         func_79BEF0
        SET_GPR_U32(ctx, 31, 0x799F70u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x799f6c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &debugPrint__9cScenarioPCce_0x79bef0, 0x79BEF0u, 0x799F70u)) {
        return;
    }
label_799f70:
    // 0x799f70: 0x3c07003c  lui         $a3, 0x3C
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
    // 0x799f74: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x799f78: 0x8ce22f84  lw          $v0, 0x2F84($a3)
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3C2F84u));
    // 0x799f7c: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x799F84u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799F7Cu;
    // 0x799f80: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799f80u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x799F84u)) {
        return;
    }
label_799f84:
    // 0x799f84: 0x1000fe74  b           . + 4 + (-0x18C << 2)
    ctx->pc = 0x799f84u;
    {
        const bool branch_taken_0x799f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x799F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x799F84u;
        // 0x799f88: 0x92220045  lbu         $v0, 0x45($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 69), 0x799f88u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x799f84) {
            ctx->pc = 0x799958u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799958;
        }
    }
label_799f8c:
    // 0x799f8c: 0x3c03003c  lui         $v1, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
label_799f90:
    // 0x799f90: 0x8c622f84  lw          $v0, 0x2F84($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 12164), 0x799f90u));
    // 0x799f94: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x799F9Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x799F94u;
    // 0x799f98: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x799f98u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_exit_0x2d5a48, 0x2D5A48u, 0x799F9Cu)) {
        return;
    }
    ctx->pc = 0x799F9Cu;
label_799f9c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799f9c: 0x7bb000a0  lq          $s0, 0xA0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x799F9Cu));
        // 0x799fa0: 0x7bb10090  lq          $s1, 0x90($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x799FA0u));
        // 0x799fa4: 0x7bb20080  lq          $s2, 0x80($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x799FA4u));
        // 0x799fa8: 0x7bb30070  lq          $s3, 0x70($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x799FA8u));
        // 0x799fac: 0x7bb40060  lq          $s4, 0x60($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x799FACu));
        // 0x799fb0: 0x7bb50050  lq          $s5, 0x50($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x799FB0u));
        // 0x799fb4: 0x7bb60040  lq          $s6, 0x40($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x799FB4u));
        // 0x799fb8: 0x7bb70030  lq          $s7, 0x30($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x799FB8u));
        // 0x799fbc: 0x7bbe0020  lq          $fp, 0x20($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x799FBCu));
        // 0x799fc0: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x799FC0u));
        // 0x799fc4: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 184), ctx->pc = 0x799FC4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x799fc8: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x799FC8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x799fcc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799fd0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x799fd4: 0x0  nop
    // NOP
    ctx->pc = 0x799fd8u;
}
} // namespace gh_r505
