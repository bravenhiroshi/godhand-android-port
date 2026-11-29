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

// Function: func_002DCD50
// Address: 0x2dcd50 - 0x2dd270
void func_002DCD50_0x2dcd50(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002DCD50_0x2dcd50");
#endif

    if (__builtin_expect(ctx->pc != 0x2dcd50u, 0)) {
        switch (ctx->pc) {
            case 0x2dcd70u: goto label_2dcd70;
            case 0x2dcd84u: goto label_2dcd84;
            case 0x2dcda0u: goto label_2dcda0;
            case 0x2dcdbcu: goto label_2dcdbc;
            case 0x2dce54u: goto label_2dce54;
            case 0x2dce60u: goto label_2dce60;
            case 0x2dce88u: goto label_2dce88;
            case 0x2dcedcu: goto label_2dcedc;
            case 0x2dcef8u: goto label_2dcef8;
            case 0x2dcf98u: goto label_2dcf98;
            case 0x2dd014u: goto label_2dd014;
            case 0x2dd0ecu: goto label_2dd0ec;
            case 0x2dd118u: goto label_2dd118;
            case 0x2dd224u: goto label_2dd224;
            case 0x2dd254u: goto label_2dd254;
            default: break;
        }
    }

    ctx->pc = 0x2dcd50u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2dcd50: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x2dcd54: 0x7fb10070  sq          $s1, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DCD54u);
        // 0x2dcd58: 0x7fb00080  sq          $s0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DCD58u);
        // 0x2dcd5c: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dcd60: 0x7fb20060  sq          $s2, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DCD60u);
        // 0x2dcd64: 0xffbf0050  sd          $ra, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2DCD64u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2dcd68: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2DCD70u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DCD68u;
    // 0x2dcd6c: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 144), bits, 0x2dcd6cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2dcd70u)) {
        return;
    }
    ctx->pc = 0x2DCD70u;
label_2dcd70:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2dcd70: 0x40902d  daddu       $s2, $v0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dcd74: 0x3c020058  lui         $v0, 0x58
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x2dcd78: 0x245064f0  addiu       $s0, $v0, 0x64F0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 25840));
        // 0x2dcd7c: 0xc0a4c40  jal         func_293100
        SET_GPR_U32(ctx, 31, 0x2DCD84u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2dcd80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_CkPlCatched_0x293100, 0x293100u, 0x2dcd84u)) {
        return;
    }
label_2dcd84:
    // 0x2dcd84: 0x54400134  bnel        $v0, $zero, . + 4 + (0x134 << 2)
    ctx->pc = 0x2dcd84u;
    {
        const bool branch_taken_0x2dcd84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dcd84) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCD84u;
            // 0x2dcd88: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x2dcd88u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD258u;
            goto label_2dd258;
        }
    }
    // 0x2dcd8c: 0x8642054a  lh          $v0, 0x54A($s2)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1354), 0x2dcd8cu));
    // 0x2dcd90: 0x58400131  blezl       $v0, . + 4 + (0x131 << 2)
    ctx->pc = 0x2dcd90u;
    {
        const bool branch_taken_0x2dcd90 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2dcd90) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCD90u;
            // 0x2dcd94: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x2dcd94u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD258u;
            goto label_2dd258;
        }
    }
    // 0x2dcd98: 0xc042da6  jal         func_10B698
    SET_GPR_U32(ctx, 31, 0x2DCDA0u);
    // 0x2dcd9c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_IsSet_Field_15F4_Bit_400000_10B698_0x10b698, 0x10b698u, 0x2dcda0u)) {
        return;
    }
label_2dcda0:
    // 0x2dcda0: 0x5440012d  bnel        $v0, $zero, . + 4 + (0x12D << 2)
    ctx->pc = 0x2dcda0u;
    {
        const bool branch_taken_0x2dcda0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dcda0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCDA0u;
            // 0x2dcda4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x2dcda4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD258u;
            goto label_2dd258;
        }
    }
    // 0x2dcda8: 0x8e020514  lw          $v0, 0x514($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1300), 0x2dcda8u));
    // 0x2dcdac: 0x5c40012a  bgtzl       $v0, . + 4 + (0x12A << 2)
    ctx->pc = 0x2dcdacu;
    {
        const bool branch_taken_0x2dcdac = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x2dcdac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCDACu;
            // 0x2dcdb0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x2dcdb0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD258u;
            goto label_2dd258;
        }
    }
    // 0x2dcdb4: 0xc0a4c40  jal         func_293100
    SET_GPR_U32(ctx, 31, 0x2DCDBCu);
    // 0x2dcdb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_CkPlCatched_0x293100, 0x293100u, 0x2dcdbcu)) {
        return;
    }
label_2dcdbc:
    // 0x2dcdbc: 0x54400126  bnel        $v0, $zero, . + 4 + (0x126 << 2)
    ctx->pc = 0x2dcdbcu;
    {
        const bool branch_taken_0x2dcdbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dcdbc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCDBCu;
            // 0x2dcdc0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x2dcdc0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD258u;
            goto label_2dd258;
        }
    }
    ctx->pc = 0x2DCDC4u;
    {
        uint64_t bb_r3 = 0;
        // 0x2dcdc4: 0x8e230564  lw          $v1, 0x564($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1380), ctx->pc = 0x2DCDC4u)))));
        // 0x2dcdc8: 0x28620264  slti        $v0, $v1, 0x264
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)612) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2dcdcc: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x2dcdccu;
    {
        const bool branch_taken_0x2dcdcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dcdcc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCDCCu;
            // 0x2dcdd0: 0x92220620  lbu         $v0, 0x620($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1568), 0x2dcdd0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DCDECu;
            goto label_2dcdec;
        }
    }
    // 0x2dcdd4: 0x28620266  slti        $v0, $v1, 0x266
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)614) ? 1 : 0);
    // 0x2dcdd8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2dcdd8u;
    {
        const bool branch_taken_0x2dcdd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2dcdd8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCDD8u;
            // 0x2dcddc: 0x92220620  lbu         $v0, 0x620($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1568), 0x2dcddcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DCE0Cu;
            goto label_2dce0c;
        }
    }
    // 0x2dcde0: 0x2402026a  addiu       $v0, $zero, 0x26A
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
    // 0x2dcde4: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2dcde4u;
    {
        const bool branch_taken_0x2dcde4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DCDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCDE4u;
        // 0x2dcde8: 0x92220620  lbu         $v0, 0x620($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1568), 0x2dcde8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcde4) {
            ctx->pc = 0x2DCE2Cu;
            goto label_2dce2c;
        }
    }
    ctx->pc = 0x2DCDECu;
label_2dcdec:
    {
        uint64_t bb_r1 = 0;
        // 0x2dcdec: 0x3c014080  lui         $at, 0x4080
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16512 << 16)))));
        // 0x2dcdf0: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2dcdf4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2dcdf4u;
    {
        const bool branch_taken_0x2dcdf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCDF4u;
        // 0x2dcdf8: 0x8e230214  lw          $v1, 0x214($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x2dcdf8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcdf4) {
            ctx->pc = 0x2DCE44u;
            goto label_2dce44;
        }
    }
    ctx->pc = 0x2DCDFCu;
    {
        uint64_t bb_r1 = 0;
        // 0x2dcdfc: 0x3c014110  lui         $at, 0x4110
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16656 << 16)))));
        // 0x2dce00: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2dce04: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2dce04u;
    {
        const bool branch_taken_0x2dce04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCE04u;
        // 0x2dce08: 0x84640068  lh          $a0, 0x68($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x2dce08u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dce04) {
            ctx->pc = 0x2DCE48u;
            goto label_2dce48;
        }
    }
    ctx->pc = 0x2DCE0Cu;
label_2dce0c:
    {
        uint64_t bb_r1 = 0;
        // 0x2dce0c: 0x3c0141c8  lui         $at, 0x41C8
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16840 << 16)))));
        // 0x2dce10: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2dce14: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2dce14u;
    {
        const bool branch_taken_0x2dce14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCE14u;
        // 0x2dce18: 0x8e230214  lw          $v1, 0x214($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x2dce18u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dce14) {
            ctx->pc = 0x2DCE44u;
            goto label_2dce44;
        }
    }
    ctx->pc = 0x2DCE1Cu;
    {
        uint64_t bb_r1 = 0;
        // 0x2dce1c: 0x3c014244  lui         $at, 0x4244
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16964 << 16)))));
        // 0x2dce20: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2dce24: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2dce24u;
    {
        const bool branch_taken_0x2dce24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCE24u;
        // 0x2dce28: 0x84640068  lh          $a0, 0x68($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x2dce28u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dce24) {
            ctx->pc = 0x2DCE48u;
            goto label_2dce48;
        }
    }
    ctx->pc = 0x2DCE2Cu;
label_2dce2c:
    {
        uint64_t bb_r1 = 0;
        // 0x2dce2c: 0x3c0142c8  lui         $at, 0x42C8
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17096 << 16)))));
        // 0x2dce30: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2dce34: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2dce34u;
    {
        const bool branch_taken_0x2dce34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DCE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCE34u;
        // 0x2dce38: 0x8e230214  lw          $v1, 0x214($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x2dce38u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dce34) {
            ctx->pc = 0x2DCE44u;
            goto label_2dce44;
        }
    }
    ctx->pc = 0x2DCE3Cu;
    {
        uint64_t bb_r1 = 0;
        // 0x2dce3c: 0x3c014310  lui         $at, 0x4310
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17168 << 16)))));
        // 0x2dce40: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_2dce44:
    // 0x2dce44: 0x84640068  lh          $a0, 0x68($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 104), 0x2dce44u));
label_2dce48:
    // 0x2dce48: 0x8c62006c  lw          $v0, 0x6C($v1)
    ctx->pc = 0x2dce48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 108), 0x2dce48u));
    // 0x2dce4c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DCE54u);
        // 0x2dce50: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2DCE4Cu, 0x2DCE54u, "JALR")) {
            return;
        }
    }
label_2dce54:
    // 0x2dce54: 0x8e4500f0  lw          $a1, 0xF0($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x2dce54u));
    // 0x2dce58: 0xc07dfac  jal         func_1F7EB0
    SET_GPR_U32(ctx, 31, 0x2DCE60u);
    // 0x2dce5c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &capVu0MagnitudeSqXZ_0x1f7eb0, 0x1f7eb0u, 0x2dce60u)) {
        return;
    }
label_2dce60:
    // 0x2dce60: 0x4600a034  c.lt.s      $f20, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dce64: 0x0  nop
    // NOP
    // 0x2dce68: 0x450100fb  bc1t        . + 4 + (0xFB << 2)
    ctx->pc = 0x2dce68u;
    {
        const bool branch_taken_0x2dce68 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DCE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCE68u;
        // 0x2dce6c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x2dce6cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dce68) {
            ctx->pc = 0x2DD258u;
            goto label_2dd258;
        }
    }
    ctx->pc = 0x2DCE70u;
    {
        uint64_t bb_r3 = 0;
        // 0x2dce70: 0x8e230214  lw          $v1, 0x214($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 532), ctx->pc = 0x2DCE70u)))));
        // 0x2dce74: 0x4480a000  mtc1        $zero, $f20
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x2dce78: 0x84640068  lh          $a0, 0x68($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 104), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2DCE78u));
        // 0x2dce7c: 0x8c62006c  lw          $v0, 0x6C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 108), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2DCE7Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2dce80: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DCE88u);
        // 0x2dce84: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2DCE80u, 0x2DCE88u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DCE88u;
label_2dce88:
    {
        uint64_t bb_r16 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2dce88: 0x8e5000f0  lw          $s0, 0xF0($s2)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 240), ctx->pc = 0x2DCE88u)))));
        // 0x2dce8c: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 4), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2DCE8Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2dce90: 0xc6000004  lwc1        $f0, 0x4($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[1] = bb_f1; ctx->pc = 0x2DCE90u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2dce94: 0x46010001  sub.s       $f0, $f0, $f1
        bb_f0 = FPU_SUB_S(bb_f0, bb_f1);
        // 0x2dce98: 0x46140034  c.lt.s      $f0, $f20
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2dce9c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2dcea0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2dcea0 = (!(ctx->fcr31 & 0x800000));
        // 0x2dcea4: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x2dcea0) {
            ctx->pc = 0x2DCEACu;
            goto label_2dceac;
        }
    }
    // 0x2dcea8: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x2dcea8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
label_2dceac:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2dceac: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2dceb0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2dceb4: 0x0  nop
        // NOP
        // 0x2dceb8: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2dcebc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2dcec0: 0x450300e5  bc1tl       . + 4 + (0xE5 << 2)
    ctx->pc = 0x2dcec0u;
    {
        const bool branch_taken_0x2dcec0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x2dcec0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCEC0u;
            // 0x2dcec4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x2dcec4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DD258u;
            goto label_2dd258;
        }
    }
    ctx->pc = 0x2DCEC8u;
    {
        uint64_t bb_r3 = 0;
        // 0x2dcec8: 0x8e230214  lw          $v1, 0x214($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 532), ctx->pc = 0x2DCEC8u)))));
        // 0x2dcecc: 0x84640068  lh          $a0, 0x68($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 104), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2DCECCu));
        // 0x2dced0: 0x8c62006c  lw          $v0, 0x6C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 108), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2DCED0u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2dced4: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DCEDCu);
        // 0x2dced8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2DCED4u, 0x2DCEDCu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DCEDCu;
label_2dcedc:
    {
        uint64_t bb_r1 = 0;
        // 0x2dcedc: 0xc64c0104  lwc1        $f12, 0x104($s2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 260), ctx->pc = 0x2DCEDCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x2dcee0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dcee4: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x2dcee8: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2dceec: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x2dcef0: 0xc0b680e  jal         func_2DA038
        SET_GPR_U32(ctx, 31, 0x2DCEF8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2dcef4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Turn_dest_0x2da038, 0x2da038u, 0x2dcef8u)) {
        return;
    }
label_2dcef8:
    // 0x2dcef8: 0x46140034  c.lt.s      $f0, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2dcefc: 0x0  nop
    ctx->pc = 0x2dcefcu;
    // NOP
    // 0x2dcf00: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2dcf00 = (!(ctx->fcr31 & 0x800000));
        // 0x2dcf04: 0x46000046  mov.s       $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x2dcf00) {
            ctx->pc = 0x2DCF0Cu;
            goto label_2dcf0c;
        }
    }
    // 0x2dcf08: 0x46000047  neg.s       $f1, $f0
    ctx->pc = 0x2dcf08u;
    ctx->f[1] = FPU_NEG_S(ctx->f[0]);
label_2dcf0c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x2dcf0c: 0x3c013f49  lui         $at, 0x3F49
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16201 << 16)))));
        // 0x2dcf10: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x2dcf14: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2dcf18: 0x0  nop
        // NOP
        // 0x2dcf1c: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2dcf20: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x2dcf24: 0x450100cc  bc1t        . + 4 + (0xCC << 2)
    ctx->pc = 0x2dcf24u;
    {
        const bool branch_taken_0x2dcf24 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2DCF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCF24u;
        // 0x2dcf28: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x2dcf28u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcf24) {
            ctx->pc = 0x2DD258u;
            goto label_2dd258;
        }
    }
    ctx->pc = 0x2DCF2Cu;
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2dcf2c: 0xfba00030  sqc2        $vf0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2DCF2Cu);
        // 0x2dcf30: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2DCF30u);
        // 0x2dcf34: 0x8e230564  lw          $v1, 0x564($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1380), ctx->pc = 0x2DCF34u)))));
        // 0x2dcf38: 0x28620266  slti        $v0, $v1, 0x266
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)614) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2dcf3c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2dcf3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2dcf40: 0x28620264  slti        $v0, $v1, 0x264 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)612) ? 1 : 0);
        if (branch_taken_0x2dcf3c) {
            ctx->pc = 0x2DCF54u;
            goto label_2dcf54;
        }
    }
    ctx->pc = 0x2DCF44u;
    // 0x2dcf44: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    {
        const bool branch_taken_0x2dcf44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2dcf48: 0x24020260  addiu       $v0, $zero, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 608));
        if (branch_taken_0x2dcf44) {
            ctx->pc = 0x2DD01Cu;
            goto label_2dd01c;
        }
    }
    ctx->pc = 0x2DCF4Cu;
    // 0x2dcf4c: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2dcf4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2dcf4c) {
            ctx->pc = 0x2DCF58u;
            goto label_2dcf58;
        }
    }
label_2dcf54:
    // 0x2dcf54: 0x2402026a  addiu       $v0, $zero, 0x26A
    ctx->pc = 0x2dcf54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
label_2dcf58:
    // 0x2dcf58: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    {
        const bool branch_taken_0x2dcf58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2dcf5c: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        if (branch_taken_0x2dcf58) {
            ctx->pc = 0x2DD01Cu;
            goto label_2dd01c;
        }
    }
    // 0x2dcf60: 0x8e4200f0  lw          $v0, 0xF0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 240), 0x2dcf60u));
    // 0x2dcf64: 0x52020008  beql        $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2dcf64u;
    {
        const bool branch_taken_0x2dcf64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2dcf64) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DCF64u;
            // 0x2dcf68: 0x8e230214  lw          $v1, 0x214($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 532), 0x2dcf68u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DCF88u;
            goto label_2dcf88;
        }
    }
    ctx->pc = 0x2DCF6Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2dcf6c: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x2DCF6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2dcf70: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 48), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2DCF70u); }
        // 0x2dcf74: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x2DCF74u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2dcf78: 0xe6010004  swc1        $f1, 0x4($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2DCF78u); }
        // 0x2dcf7c: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2DCF7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2dcf80: 0xe6000008  swc1        $f0, 0x8($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2DCF80u); }
        // 0x2dcf84: 0x8e230214  lw          $v1, 0x214($s1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 532), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2DCF84u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2dcf88:
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2dcf88: 0x84640068  lh          $a0, 0x68($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 104), ctx->pc = 0x2DCF88u));
        // 0x2dcf8c: 0x8c62006c  lw          $v0, 0x6C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 108), ctx->pc = 0x2DCF8Cu));
    }
    // 0x2dcf90: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DCF98u);
        // 0x2dcf94: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2DCF90u, 0x2DCF98u, "JALR")) {
            return;
        }
    }
label_2dcf98:
    // 0x2dcf98: 0x27a50040  addiu       $a1, $sp, 0x40
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2dcf9c: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2dcf9cu;
    {
        const bool branch_taken_0x2dcf9c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DCFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DCF9Cu;
        // 0x2dcfa0: 0xc7a10034  lwc1        $f1, 0x34($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 52), 0x2dcfa0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dcf9c) {
            ctx->pc = 0x2DCFC0u;
            goto label_2dcfc0;
        }
    }
    ctx->pc = 0x2DCFA4u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2dcfa4: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x2DCFA4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2dcfa8: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2DCFA8u); }
        // 0x2dcfac: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x2DCFACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2dcfb0: 0xe7a10044  swc1        $f1, 0x44($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2DCFB0u); }
        // 0x2dcfb4: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2DCFB4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2dcfb8: 0xe7a00048  swc1        $f0, 0x48($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2DCFB8u); }
        // 0x2dcfbc: 0xc7a10034  lwc1        $f1, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x2DCFBCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_2dcfc0:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = ctx->f[1];
        float bb_f2 = 0.0f;
        // 0x2dcfc0: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x2dcfc4: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x2dcfc8: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x2dcfcc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dcfd0: 0xc7a00044  lwc1        $f0, 0x44($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[2] = bb_f2; ctx->pc = 0x2DCFD0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2dcfd4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dcfd8: 0x46020840  add.s       $f1, $f1, $f2
        bb_f1 = FPU_ADD_S(bb_f1, bb_f2);
        // 0x2dcfdc: 0xafa20020  sw          $v0, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2DCFDCu);
        // 0x2dcfe0: 0x46020000  add.s       $f0, $f0, $f2
        bb_f0 = FPU_ADD_S(bb_f0, bb_f2);
        // 0x2dcfe4: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2DCFE4u);
        // 0x2dcfe8: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2DCFE8u);
        // 0x2dcfec: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dcff0: 0xe7a10034  swc1        $f1, 0x34($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2DCFF0u); }
        // 0x2dcff4: 0x24080007  addiu       $t0, $zero, 0x7
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x2dcff8: 0xe7a00044  swc1        $f0, 0x44($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2DCFF8u); }
        // 0x2dcffc: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dd000: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2DD000u);
        // 0x2dd004: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dd008: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x2DD008u);
        // 0x2dd00c: 0xc04c784  jal         func_131E10
        SET_GPR_U32(ctx, 31, 0x2DD014u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x2dd010: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ChkLine_0x131e10, 0x131e10u, 0x2dd014u)) {
        return;
    }
label_2dd014:
    // 0x2dd014: 0x14400090  bnez        $v0, . + 4 + (0x90 << 2)
    ctx->pc = 0x2dd014u;
    {
        const bool branch_taken_0x2dd014 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DD018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD014u;
        // 0x2dd018: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x2dd018u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd014) {
            ctx->pc = 0x2DD258u;
            goto label_2dd258;
        }
    }
    ctx->pc = 0x2DD01Cu;
label_2dd01c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2dd01c: 0x8e220564  lw          $v0, 0x564($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1380), ctx->pc = 0x2DD01Cu)))));
        // 0x2dd020: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x2dd024: 0xa2230620  sb          $v1, 0x620($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1568), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2DD024u);
        // 0x2dd028: 0x2444fdfb  addiu       $a0, $v0, -0x205
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294966779)))));
        // 0x2dd02c: 0x2c83007a  sltiu       $v1, $a0, 0x7A
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)122) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2dd030: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2dd030 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2dd034: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x2dd030) {
            ctx->pc = 0x2DD050u;
            goto label_2dd050;
        }
    }
    ctx->pc = 0x2DD038u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2dd038: 0x41880  sll         $v1, $a0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 2)))));
        // 0x2dd03c: 0x2442d430  addiu       $v0, $v0, -0x2BD0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294956080)))));
        // 0x2dd040: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2dd044: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2DD044u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2dd048: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        // 0x2dd04c: 0x3c100057  lui         $s0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2DD050u: goto label_2dd050;
            case 0x2DD070u: goto label_2dd070;
            case 0x2DD090u: goto label_2dd090;
            case 0x2DD0B0u: goto label_2dd0b0;
            case 0x2DD118u: goto label_2dd118;
            case 0x2DD128u: goto label_2dd128;
            case 0x2DD148u: goto label_2dd148;
            case 0x2DD168u: goto label_2dd168;
            case 0x2DD17Cu: goto label_2dd17c;
            case 0x2DD1C0u: goto label_2dd1c0;
            case 0x2DD1D4u: goto label_2dd1d4;
            case 0x2DD1E8u: goto label_2dd1e8;
            case 0x2DD1FCu: goto label_2dd1fc;
            case 0x2DD22Cu: goto label_2dd22c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DD048u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2DD050u;
label_2dd050:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r8 = 0;
        // 0x2dd050: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x2dd054: 0x3c08002e  lui         $t0, 0x2E
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)46 << 16)))));
        // 0x2dd058: 0x24848288  addiu       $a0, $a0, -0x7D78
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294935176)))));
        // 0x2dd05c: 0x2508d300  addiu       $t0, $t0, -0x2D00
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294955776)))));
        // 0x2dd060: 0x220482d  daddu       $t1, $s1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dd064: 0x2405000a  addiu       $a1, $zero, 0xA
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x2dd068: 0x1000006b  b           . + 4 + (0x6B << 2)
    {
        const bool branch_taken_0x2dd068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2dd06c: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        if (branch_taken_0x2dd068) {
            ctx->pc = 0x2DD218u;
            goto label_2dd218;
        }
    }
    ctx->pc = 0x2DD070u;
label_2dd070:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r8 = 0;
        // 0x2dd070: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x2dd074: 0x3c08002e  lui         $t0, 0x2E
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)46 << 16)))));
        // 0x2dd078: 0x24848288  addiu       $a0, $a0, -0x7D78
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294935176)))));
        // 0x2dd07c: 0x2508d3c0  addiu       $t0, $t0, -0x2C40
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294955968)))));
        // 0x2dd080: 0x220482d  daddu       $t1, $s1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dd084: 0x2405000a  addiu       $a1, $zero, 0xA
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x2dd088: 0x10000063  b           . + 4 + (0x63 << 2)
    {
        const bool branch_taken_0x2dd088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2dd08c: 0x2406000f  addiu       $a2, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x2dd088) {
            ctx->pc = 0x2DD218u;
            goto label_2dd218;
        }
    }
    ctx->pc = 0x2DD090u;
label_2dd090:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r8 = 0;
        // 0x2dd090: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x2dd094: 0x3c08002e  lui         $t0, 0x2E
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)46 << 16)))));
        // 0x2dd098: 0x24848288  addiu       $a0, $a0, -0x7D78
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294935176)))));
        // 0x2dd09c: 0x2508d480  addiu       $t0, $t0, -0x2B80
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294956160)))));
        // 0x2dd0a0: 0x220482d  daddu       $t1, $s1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dd0a4: 0x2405000a  addiu       $a1, $zero, 0xA
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x2dd0a8: 0x1000005b  b           . + 4 + (0x5B << 2)
    {
        const bool branch_taken_0x2dd0a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2dd0ac: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        if (branch_taken_0x2dd0a8) {
            ctx->pc = 0x2DD218u;
            goto label_2dd218;
        }
    }
label_2dd0b0:
    // 0x2dd0b0: 0x92230621  lbu         $v1, 0x621($s1)
    ctx->pc = 0x2dd0b0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1569), 0x2dd0b0u));
    // 0x2dd0b4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2dd0b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2dd0b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2dd0b4) {
            ctx->pc = 0x2DD0C4u;
            goto label_2dd0c4;
        }
    }
    ctx->pc = 0x2DD0BCu;
    // 0x2dd0bc: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2dd0bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2dd0c0: 0x3c100057  lui         $s0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x2dd0bc) {
            ctx->pc = 0x2DD0F4u;
            goto label_2dd0f4;
        }
    }
    ctx->pc = 0x2DD0C4u;
label_2dd0c4:
    {
        uint64_t bb_r8 = 0;
        uint64_t bb_r16 = 0;
        // 0x2dd0c4: 0x3c100057  lui         $s0, 0x57
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x2dd0c8: 0x3c08002e  lui         $t0, 0x2E
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)46 << 16)))));
        // 0x2dd0cc: 0x2508d540  addiu       $t0, $t0, -0x2AC0
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294956352)))));
        // 0x2dd0d0: 0x26048288  addiu       $a0, $s0, -0x7D78
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294935176));
        // 0x2dd0d4: 0x2405000a  addiu       $a1, $zero, 0xA
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x2dd0d8: 0x24060026  addiu       $a2, $zero, 0x26
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        // 0x2dd0dc: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dd0e0: 0x220482d  daddu       $t1, $s1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dd0e4: 0xc07de16  jal         func_1F7858
        SET_GPR_U32(ctx, 31, 0x2DD0ECu);
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2dd0e8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1F7858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7858u, 0x2DD0E4u, 0x2DD0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DD0ECu;
label_2dd0ec:
    // 0x2dd0ec: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2dd0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2dd0f0: 0x3c08002e  lui         $t0, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)46 << 16));
        if (branch_taken_0x2dd0ec) {
            ctx->pc = 0x2DD11Cu;
            goto label_2dd11c;
        }
    }
    ctx->pc = 0x2DD0F4u;
label_2dd0f4:
    {
        uint64_t bb_r8 = 0;
        // 0x2dd0f4: 0x3c08002e  lui         $t0, 0x2E
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)46 << 16)))));
        // 0x2dd0f8: 0x2508d270  addiu       $t0, $t0, -0x2D90
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294955632)))));
        // 0x2dd0fc: 0x26048288  addiu       $a0, $s0, -0x7D78
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935176));
        // 0x2dd100: 0x2405000a  addiu       $a1, $zero, 0xA
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x2dd104: 0x24060012  addiu       $a2, $zero, 0x12
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        // 0x2dd108: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dd10c: 0x220482d  daddu       $t1, $s1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dd110: 0xc07de16  jal         func_1F7858
        SET_GPR_U32(ctx, 31, 0x2DD118u);
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x2dd114: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1F7858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7858u, 0x2DD110u, 0x2DD118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2dd118:
    // 0x2dd118: 0x3c08002e  lui         $t0, 0x2E
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)46 << 16));
label_2dd11c:
    // 0x2dd11c: 0x26048288  addiu       $a0, $s0, -0x7D78
    ctx->pc = 0x2dd11cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935176));
    // 0x2dd120: 0x1000003a  b           . + 4 + (0x3A << 2)
    {
        const bool branch_taken_0x2dd120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2dd124: 0x2508d270  addiu       $t0, $t0, -0x2D90 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294955632));
        if (branch_taken_0x2dd120) {
            ctx->pc = 0x2DD20Cu;
            goto label_2dd20c;
        }
    }
    ctx->pc = 0x2DD128u;
label_2dd128:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r8 = 0;
        // 0x2dd128: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x2dd12c: 0x3c08002e  lui         $t0, 0x2E
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)46 << 16)))));
        // 0x2dd130: 0x24848288  addiu       $a0, $a0, -0x7D78
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294935176)))));
        // 0x2dd134: 0x2508d540  addiu       $t0, $t0, -0x2AC0
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294956352)))));
        // 0x2dd138: 0x220482d  daddu       $t1, $s1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dd13c: 0x2405000a  addiu       $a1, $zero, 0xA
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x2dd140: 0x10000035  b           . + 4 + (0x35 << 2)
    {
        const bool branch_taken_0x2dd140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2dd144: 0x24060026  addiu       $a2, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        if (branch_taken_0x2dd140) {
            ctx->pc = 0x2DD218u;
            goto label_2dd218;
        }
    }
    ctx->pc = 0x2DD148u;
label_2dd148:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r8 = 0;
        // 0x2dd148: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x2dd14c: 0x3c08002e  lui         $t0, 0x2E
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)46 << 16)))));
        // 0x2dd150: 0x24848288  addiu       $a0, $a0, -0x7D78
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294935176)))));
        // 0x2dd154: 0x2508d6c0  addiu       $t0, $t0, -0x2940
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294956736)))));
        // 0x2dd158: 0x220482d  daddu       $t1, $s1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dd15c: 0x2405000a  addiu       $a1, $zero, 0xA
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x2dd160: 0x1000002d  b           . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x2dd160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2dd164: 0x2406001a  addiu       $a2, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        if (branch_taken_0x2dd160) {
            ctx->pc = 0x2DD218u;
            goto label_2dd218;
        }
    }
    ctx->pc = 0x2DD168u;
label_2dd168:
    {
        uint64_t bb_r4 = 0;
        // 0x2dd168: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x2dd16c: 0x3c08002e  lui         $t0, 0x2E
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)46 << 16));
        // 0x2dd170: 0x24848288  addiu       $a0, $a0, -0x7D78
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294935176)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2dd174: 0x10000025  b           . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x2dd174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2dd178: 0x2508d270  addiu       $t0, $t0, -0x2D90 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294955632));
        if (branch_taken_0x2dd174) {
            ctx->pc = 0x2DD20Cu;
            goto label_2dd20c;
        }
    }
label_2dd17c:
    // 0x2dd17c: 0x92230621  lbu         $v1, 0x621($s1)
    ctx->pc = 0x2dd17cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1569), 0x2dd17cu));
    // 0x2dd180: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2dd180 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2dd184: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2dd180) {
            ctx->pc = 0x2DD190u;
            goto label_2dd190;
        }
    }
    ctx->pc = 0x2DD188u;
    // 0x2dd188: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x2dd188 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2dd18c: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x2dd188) {
            ctx->pc = 0x2DD1B0u;
            goto label_2dd1b0;
        }
    }
    ctx->pc = 0x2DD190u;
label_2dd190:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r8 = 0;
        // 0x2dd190: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x2dd194: 0x3c08002e  lui         $t0, 0x2E
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)46 << 16)))));
        // 0x2dd198: 0x24848288  addiu       $a0, $a0, -0x7D78
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294935176)))));
        // 0x2dd19c: 0x2508d300  addiu       $t0, $t0, -0x2D00
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294955776)))));
        // 0x2dd1a0: 0x220482d  daddu       $t1, $s1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dd1a4: 0x2405000a  addiu       $a1, $zero, 0xA
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x2dd1a8: 0x1000001b  b           . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x2dd1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2dd1ac: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        if (branch_taken_0x2dd1a8) {
            ctx->pc = 0x2DD218u;
            goto label_2dd218;
        }
    }
    ctx->pc = 0x2DD1B0u;
label_2dd1b0:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2dd1b0: 0x3c08002e  lui         $t0, 0x2E
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)46 << 16));
        // 0x2dd1b4: 0x24848288  addiu       $a0, $a0, -0x7D78
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294935176)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2dd1b8: 0x10000014  b           . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x2dd1b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2dd1bc: 0x2508d270  addiu       $t0, $t0, -0x2D90 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294955632));
        if (branch_taken_0x2dd1b8) {
            ctx->pc = 0x2DD20Cu;
            goto label_2dd20c;
        }
    }
    ctx->pc = 0x2DD1C0u;
label_2dd1c0:
    {
        uint64_t bb_r4 = 0;
        // 0x2dd1c0: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x2dd1c4: 0x3c08002e  lui         $t0, 0x2E
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)46 << 16));
        // 0x2dd1c8: 0x24848288  addiu       $a0, $a0, -0x7D78
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294935176)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2dd1cc: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x2dd1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2dd1d0: 0x2508d7b0  addiu       $t0, $t0, -0x2850 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956976));
        if (branch_taken_0x2dd1cc) {
            ctx->pc = 0x2DD20Cu;
            goto label_2dd20c;
        }
    }
    ctx->pc = 0x2DD1D4u;
label_2dd1d4:
    {
        uint64_t bb_r4 = 0;
        // 0x2dd1d4: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x2dd1d8: 0x3c08002e  lui         $t0, 0x2E
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)46 << 16));
        // 0x2dd1dc: 0x24848288  addiu       $a0, $a0, -0x7D78
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294935176)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2dd1e0: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2dd1e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2dd1e4: 0x2508d870  addiu       $t0, $t0, -0x2790 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294957168));
        if (branch_taken_0x2dd1e0) {
            ctx->pc = 0x2DD20Cu;
            goto label_2dd20c;
        }
    }
    ctx->pc = 0x2DD1E8u;
label_2dd1e8:
    {
        uint64_t bb_r4 = 0;
        // 0x2dd1e8: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x2dd1ec: 0x3c08002e  lui         $t0, 0x2E
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)46 << 16));
        // 0x2dd1f0: 0x24848288  addiu       $a0, $a0, -0x7D78
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294935176)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2dd1f4: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2dd1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2dd1f8: 0x2508d930  addiu       $t0, $t0, -0x26D0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294957360));
        if (branch_taken_0x2dd1f4) {
            ctx->pc = 0x2DD20Cu;
            goto label_2dd20c;
        }
    }
    ctx->pc = 0x2DD1FCu;
label_2dd1fc:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r8 = 0;
        // 0x2dd1fc: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x2dd200: 0x3c08002e  lui         $t0, 0x2E
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)46 << 16)))));
        // 0x2dd204: 0x24848288  addiu       $a0, $a0, -0x7D78
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294935176)))));
        // 0x2dd208: 0x2508d9f0  addiu       $t0, $t0, -0x2610
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294957552)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
label_2dd20c:
    // 0x2dd20c: 0x220482d  daddu       $t1, $s1, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd210: 0x2405000a  addiu       $a1, $zero, 0xA
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2dd214: 0x24060012  addiu       $a2, $zero, 0x12
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
label_2dd218:
    // 0x2dd218: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2dd21c: 0xc07de16  jal         func_1F7858
    SET_GPR_U32(ctx, 31, 0x2DD224u);
    // 0x2dd220: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1F7858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7858u, 0x2DD21Cu, 0x2DD224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2dd224:
    // 0x2dd224: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2dd224u;
    {
        const bool branch_taken_0x2dd224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DD228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DD224u;
        // 0x2dd228: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x2dd228u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dd224) {
            ctx->pc = 0x2DD258u;
            goto label_2dd258;
        }
    }
    ctx->pc = 0x2DD22Cu;
label_2dd22c:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r8 = 0;
        // 0x2dd22c: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x2dd230: 0x3c08002e  lui         $t0, 0x2E
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)46 << 16)))));
        // 0x2dd234: 0x24848288  addiu       $a0, $a0, -0x7D78
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294935176)))));
        // 0x2dd238: 0x2508d600  addiu       $t0, $t0, -0x2A00
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294956544)))));
        // 0x2dd23c: 0x220482d  daddu       $t1, $s1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dd240: 0x2405000a  addiu       $a1, $zero, 0xA
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x2dd244: 0x24060016  addiu       $a2, $zero, 0x16
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        // 0x2dd248: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2dd24c: 0xc07de16  jal         func_1F7858
        SET_GPR_U32(ctx, 31, 0x2DD254u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x2dd250: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1F7858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7858u, 0x2DD24Cu, 0x2DD254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2dd254:
    // 0x2dd254: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2dd254u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 128), 0x2dd254u));
label_2dd258:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2dd258: 0x7bb10070  lq          $s1, 0x70($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2DD258u));
        // 0x2dd25c: 0x7bb20060  lq          $s2, 0x60($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2DD25Cu));
        // 0x2dd260: 0xdfbf0050  ld          $ra, 0x50($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2DD260u));
        // 0x2dd264: 0xc7b40090  lwc1        $f20, 0x90($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x2DD264u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x2dd268: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2dd26c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DD268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DD270u;
}