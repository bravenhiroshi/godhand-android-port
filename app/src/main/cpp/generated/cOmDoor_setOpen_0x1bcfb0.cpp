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

// Function: cOmDoor_setOpen
// Address: 0x1bcfb0 - 0x1bd120
void cOmDoor_setOpen_0x1bcfb0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cOmDoor_setOpen_0x1bcfb0");
#endif

    if (__builtin_expect(ctx->pc != 0x1bcfb0u, 0)) {
        switch (ctx->pc) {
            case 0x1bd0d4u: goto label_1bd0d4;
            default: break;
        }
    }

    ctx->pc = 0x1bcfb0u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1bcfb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1bcfb4: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1BCFB4u);
        // 0x1bcfb8: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1BCFB8u);
        // 0x1bcfbc: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1bcfc0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1BCFC0u);
        // 0x1bcfc4: 0x24040001  addiu       $a0, $zero, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1bcfc8: 0x9e030620  lwu         $v1, 0x620($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1568), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1BCFC8u))));
        // 0x1bcfcc: 0x30620001  andi        $v0, $v1, 0x1
        SET_GPR_U64(ctx, 2, bb_r3 & (uint64_t)(uint16_t)1);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1bcfd0: 0x1044004d  beq         $v0, $a0, . + 4 + (0x4D << 2)
    {
        const bool branch_taken_0x1bcfd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        // 0x1bcfd4: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1bcfd0) {
            ctx->pc = 0x1BD108u;
            goto label_1bd108;
        }
    }
    ctx->pc = 0x1BCFD8u;
    {
        uint64_t bb_r2 = 0;
        // 0x1bcfd8: 0x3107b  dsra        $v0, $v1, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_S64(ctx, 3) >> 1));
        // 0x1bcfdc: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1bcfe0: 0x5044004a  beql        $v0, $a0, . + 4 + (0x4A << 2)
    ctx->pc = 0x1bcfe0u;
    {
        const bool branch_taken_0x1bcfe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x1bcfe0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCFE0u;
            // 0x1bcfe4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1bcfe4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD10Cu;
            goto label_1bd10c;
        }
    }
    ctx->pc = 0x1BCFE8u;
    {
        uint64_t bb_r2 = 0;
        // 0x1bcfe8: 0x920202f4  lbu         $v0, 0x2F4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 756), ctx->pc = 0x1BCFE8u))));
        // 0x1bcfec: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1bcff0: 0x50400046  beql        $v0, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x1bcff0u;
    {
        const bool branch_taken_0x1bcff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bcff0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCFF0u;
            // 0x1bcff4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1bcff4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD10Cu;
            goto label_1bd10c;
        }
    }
    // 0x1bcff8: 0xc6000104  lwc1        $f0, 0x104($s0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 260), 0x1bcff8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bcffc: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1bcffcu;
    {
        const bool branch_taken_0x1bcffc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCFFCu;
        // 0x1bd000: 0xe6000638  swc1        $f0, 0x638($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1592), bits, 0x1bd000u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcffc) {
            ctx->pc = 0x1BD014u;
            goto label_1bd014;
        }
    }
    // 0x1bd004: 0x50a4001b  beql        $a1, $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1bd004u;
    {
        const bool branch_taken_0x1bd004 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x1bd004) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BD004u;
            // 0x1bd008: 0x960302fe  lhu         $v1, 0x2FE($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 766), 0x1bd008u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD074u;
            goto label_1bd074;
        }
    }
    // 0x1bd00c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1bd00cu;
    {
        const bool branch_taken_0x1bd00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD00Cu;
        // 0x1bd010: 0x8e020620  lw          $v0, 0x620($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1568), 0x1bd010u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd00c) {
            ctx->pc = 0x1BD0DCu;
            goto label_1bd0dc;
        }
    }
label_1bd014:
    // 0x1bd014: 0x960302fe  lhu         $v1, 0x2FE($s0)
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 766), 0x1bd014u));
    // 0x1bd018: 0x24020354  addiu       $v0, $zero, 0x354
    ctx->pc = 0x1bd018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x1bd01c: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1bd01c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1bd020: 0x28620355  slti        $v0, $v1, 0x355 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)853) ? 1 : 0);
        if (branch_taken_0x1bd01c) {
            ctx->pc = 0x1BD048u;
            goto label_1bd048;
        }
    }
    ctx->pc = 0x1BD024u;
    // 0x1bd024: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1bd024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bd028: 0x24020314  addiu       $v0, $zero, 0x314 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 788));
        if (branch_taken_0x1bd024) {
            ctx->pc = 0x1BD03Cu;
            goto label_1bd03c;
        }
    }
    // 0x1bd02c: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1bd02cu;
    {
        const bool branch_taken_0x1bd02c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BD030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD02Cu;
        // 0x1bd030: 0xc6000104  lwc1        $f0, 0x104($s0) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 260), 0x1bd030u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd02c) {
            ctx->pc = 0x1BD04Cu;
            goto label_1bd04c;
        }
    }
    ctx->pc = 0x1BD034u;
    // 0x1bd034: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1bd034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd034) {
            ctx->pc = 0x1BD060u;
            goto label_1bd060;
        }
    }
label_1bd03c:
    // 0x1bd03c: 0x24020420  addiu       $v0, $zero, 0x420
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1056));
    // 0x1bd040: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1bd040u;
    {
        const bool branch_taken_0x1bd040 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bd040) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BD040u;
            // 0x1bd044: 0xc6000104  lwc1        $f0, 0x104($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 260), 0x1bd044u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD060u;
            goto label_1bd060;
        }
    }
label_1bd048:
    // 0x1bd048: 0xc6000104  lwc1        $f0, 0x104($s0)
    ctx->pc = 0x1bd048u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 260), 0x1bd048u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1bd04c:
    {
        uint64_t bb_r1 = 0;
        // 0x1bd04c: 0x3c013fc9  lui         $at, 0x3FC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16329 << 16)))));
        // 0x1bd050: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x1bd054: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1bd058: 0x1000001c  b           . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x1bd058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1bd05c: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
        if (branch_taken_0x1bd058) {
            ctx->pc = 0x1BD0CCu;
            goto label_1bd0cc;
        }
    }
    ctx->pc = 0x1BD060u;
label_1bd060:
    {
        uint64_t bb_r1 = 0;
        // 0x1bd060: 0x3c013fdf  lui         $at, 0x3FDF
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16351 << 16)))));
        // 0x1bd064: 0x342166f3  ori         $at, $at, 0x66F3
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26355));
        // 0x1bd068: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1bd06c: 0x10000017  b           . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x1bd06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1bd070: 0x460c0301  sub.s       $f12, $f0, $f12 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
        if (branch_taken_0x1bd06c) {
            ctx->pc = 0x1BD0CCu;
            goto label_1bd0cc;
        }
    }
label_1bd074:
    // 0x1bd074: 0x24020354  addiu       $v0, $zero, 0x354
    ctx->pc = 0x1bd074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 852));
    // 0x1bd078: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1bd078 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1bd07c: 0x28620355  slti        $v0, $v1, 0x355 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)853) ? 1 : 0);
        if (branch_taken_0x1bd078) {
            ctx->pc = 0x1BD0A4u;
            goto label_1bd0a4;
        }
    }
    ctx->pc = 0x1BD080u;
    // 0x1bd080: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1bd080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bd084: 0x24020314  addiu       $v0, $zero, 0x314 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 788));
        if (branch_taken_0x1bd080) {
            ctx->pc = 0x1BD098u;
            goto label_1bd098;
        }
    }
    ctx->pc = 0x1BD088u;
    // 0x1bd088: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1bd088 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bd088) {
            ctx->pc = 0x1BD0A4u;
            goto label_1bd0a4;
        }
    }
    // 0x1bd090: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1bd090u;
    {
        const bool branch_taken_0x1bd090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD090u;
        // 0x1bd094: 0xc6000104  lwc1        $f0, 0x104($s0) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 260), 0x1bd094u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd090) {
            ctx->pc = 0x1BD0B8u;
            goto label_1bd0b8;
        }
    }
label_1bd098:
    // 0x1bd098: 0x24020420  addiu       $v0, $zero, 0x420
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1056));
    // 0x1bd09c: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1bd09cu;
    {
        const bool branch_taken_0x1bd09c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bd09c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BD09Cu;
            // 0x1bd0a0: 0xc6000104  lwc1        $f0, 0x104($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 260), 0x1bd0a0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD0B8u;
            goto label_1bd0b8;
        }
    }
    ctx->pc = 0x1BD0A4u;
label_1bd0a4:
    {
        uint64_t bb_r1 = 0;
        // 0x1bd0a4: 0x3c013fc9  lui         $at, 0x3FC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16329 << 16)))));
        // 0x1bd0a8: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x1bd0ac: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1bd0b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1bd0b0u;
    {
        const bool branch_taken_0x1bd0b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD0B0u;
        // 0x1bd0b4: 0xc6000104  lwc1        $f0, 0x104($s0) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 260), 0x1bd0b4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd0b0) {
            ctx->pc = 0x1BD0C4u;
            goto label_1bd0c4;
        }
    }
    ctx->pc = 0x1BD0B8u;
label_1bd0b8:
    {
        uint64_t bb_r1 = 0;
        // 0x1bd0b8: 0x3c013fdf  lui         $at, 0x3FDF
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16351 << 16)))));
        // 0x1bd0bc: 0x342166f3  ori         $at, $at, 0x66F3
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26355));
        // 0x1bd0c0: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
label_1bd0c4:
    {
        float bb_f12 = ctx->f[12];
        // 0x1bd0c4: 0x0  nop
        // NOP
        // 0x1bd0c8: 0x460c0300  add.s       $f12, $f0, $f12
        bb_f12 = FPU_ADD_S(ctx->f[0], bb_f12);
        ctx->f[12] = bb_f12;
    }
label_1bd0cc:
    // 0x1bd0cc: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x1BD0D4u);
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x1bd0d4u)) {
        return;
    }
    ctx->pc = 0x1BD0D4u;
label_1bd0d4:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1bd0d4: 0xe6000640  swc1        $f0, 0x640($s0)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1600), bits, ctx->pc = 0x1BD0D4u); }
        // 0x1bd0d8: 0x8e020620  lw          $v0, 0x620($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1568), ctx->pc = 0x1BD0D8u));
    }
label_1bd0dc:
    // 0x1bd0dc: 0x34420001  ori         $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x1bd0e0: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1bd0e0u;
    {
        const bool branch_taken_0x1bd0e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BD0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD0E0u;
        // 0x1bd0e4: 0xae020620  sw          $v0, 0x620($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1568), GPR_U32(ctx, 2), 0x1bd0e4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd0e0) {
            ctx->pc = 0x1BD100u;
            goto label_1bd100;
        }
    }
    ctx->pc = 0x1BD0E8u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1bd0e8: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1bd0ec: 0xa20002f7  sb          $zero, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BD0ECu);
        // 0x1bd0f0: 0xa20202f5  sb          $v0, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BD0F0u);
        // 0x1bd0f4: 0xa20002f4  sb          $zero, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 756), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BD0F4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1bd0f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1bd0f8u;
    {
        const bool branch_taken_0x1bd0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD0F8u;
        // 0x1bd0fc: 0xa20002f6  sb          $zero, 0x2F6($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x1bd0fcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd0f8) {
            ctx->pc = 0x1BD108u;
            goto label_1bd108;
        }
    }
    ctx->pc = 0x1BD100u;
label_1bd100:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x1bd100: 0xc6000640  lwc1        $f0, 0x640($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1600), ctx->pc = 0x1BD100u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1bd104: 0xe6000104  swc1        $f0, 0x104($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 260), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1BD104u); }
        ctx->f[0] = bb_f0;
    }
label_1bd108:
    // 0x1bd108: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1bd108u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1bd108u));
label_1bd10c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1bd10c: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1BD10Cu));
        // 0x1bd110: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1BD110u));
    }
    // 0x1bd114: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1bd118: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1bd11c: 0x0  nop
    // NOP
    ctx->pc = 0x1bd120u;
}