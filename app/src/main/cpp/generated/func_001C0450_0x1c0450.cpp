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

// Function: func_001C0450
// Address: 0x1c0450 - 0x1c0678
void func_001C0450_0x1c0450(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C0450_0x1c0450");
#endif

    if (__builtin_expect(ctx->pc != 0x1c0450u, 0)) {
        switch (ctx->pc) {
            case 0x1c0538u: goto label_1c0538;
            case 0x1c0550u: goto label_1c0550;
            case 0x1c056cu: goto label_1c056c;
            case 0x1c0618u: goto label_1c0618;
            case 0x1c0630u: goto label_1c0630;
            case 0x1c064cu: goto label_1c064c;
            default: break;
        }
    }

    ctx->pc = 0x1c0450u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1c0450: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x1c0454: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1c0458: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C0458u);
        // 0x1c045c: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C045Cu);
        // 0x1c0460: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1c0464: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C0464u);
        // 0x1c0468: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C0468u);
        // 0x1c046c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C046Cu);
        // 0x1c0470: 0x9e6205b0  lwu         $v0, 0x5B0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 1456), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C0470u))));
        // 0x1c0474: 0x2117b  dsra        $v0, $v0, 5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 5));
        // 0x1c0478: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1c047c: 0x10430078  beq         $v0, $v1, . + 4 + (0x78 << 2)
    ctx->pc = 0x1c047cu;
    {
        const bool branch_taken_0x1c047c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1C0480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C047Cu;
        // 0x1c0480: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x1c0480u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c047c) {
            ctx->pc = 0x1C0660u;
            goto label_1c0660;
        }
    }
    ctx->pc = 0x1C0484u;
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x1c0484: 0x8e630560  lw          $v1, 0x560($s3)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1376), ctx->pc = 0x1C0484u));
        // 0x1c0488: 0x8e62067c  lw          $v0, 0x67C($s3)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1660), ctx->pc = 0x1C0488u));
    }
    // 0x1c048c: 0x54620023  bnel        $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1c048cu;
    {
        const bool branch_taken_0x1c048c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c048c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C048Cu;
            // 0x1c0490: 0x8e630214  lw          $v1, 0x214($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 532), 0x1c0490u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C051Cu;
            goto label_1c051c;
        }
    }
    ctx->pc = 0x1C0494u;
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x1c0494: 0x92630676  lbu         $v1, 0x676($s3)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1654), ctx->pc = 0x1C0494u));
        // 0x1c0498: 0x92620677  lbu         $v0, 0x677($s3)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1655), ctx->pc = 0x1C0498u));
    }
    // 0x1c049c: 0x5462001f  bnel        $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1c049cu;
    {
        const bool branch_taken_0x1c049c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c049c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C049Cu;
            // 0x1c04a0: 0x8e630214  lw          $v1, 0x214($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 532), 0x1c04a0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C051Cu;
            goto label_1c051c;
        }
    }
    ctx->pc = 0x1C04A4u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1c04a4: 0x8e6200f0  lw          $v0, 0xF0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 240), ctx->pc = 0x1C04A4u)))));
        // 0x1c04a8: 0xc6610490  lwc1        $f1, 0x490($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1168), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1C04A8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1c04ac: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[1] = bb_f1; ctx->pc = 0x1C04ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1c04b0: 0x46000832  c.eq.s      $f1, $f0
        ctx->fcr31 = (FPU_C_EQ_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1c04b4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1c04b8: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x1c04b8 = (!(ctx->fcr31 & 0x800000));
        // 0x1c04bc: 0x26630490  addiu       $v1, $s3, 0x490 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 1168));
        if (branch_taken_0x1c04b8) {
            ctx->pc = 0x1C0508u;
            goto label_1c0508;
        }
    }
    ctx->pc = 0x1C04C0u;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1c04c0: 0xc4610004  lwc1        $f1, 0x4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 4), ctx->pc = 0x1C04C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1c04c4: 0xc4400004  lwc1        $f0, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 4), ctx->f[1] = bb_f1; ctx->pc = 0x1C04C4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1c04c8: 0x46000832  c.eq.s      $f1, $f0
        ctx->fcr31 = (FPU_C_EQ_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1c04cc: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1c04d0: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x1c04d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c04d0) {
            // 0x1c04d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x1C050Cu;
            goto label_1c050c;
        }
    }
    ctx->pc = 0x1C04D8u;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1c04d8: 0xc4610008  lwc1        $f1, 0x8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 8), ctx->pc = 0x1C04D8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1c04dc: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 8), ctx->f[1] = bb_f1; ctx->pc = 0x1C04DCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1c04e0: 0x46000832  c.eq.s      $f1, $f0
        ctx->fcr31 = (FPU_C_EQ_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1c04e4: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1c04e8: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1c04e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c04e8) {
            // 0x1c04ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x1C050Cu;
            goto label_1c050c;
        }
    }
    ctx->pc = 0x1C04F0u;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1c04f0: 0xc461000c  lwc1        $f1, 0xC($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 12), ctx->pc = 0x1C04F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1c04f4: 0xc440000c  lwc1        $f0, 0xC($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 12), ctx->f[1] = bb_f1; ctx->pc = 0x1C04F4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1c04f8: 0x46000832  c.eq.s      $f1, $f0
        ctx->fcr31 = (FPU_C_EQ_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1c04fc: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1c0500: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1c0500 = ((ctx->fcr31 & 0x800000));
        // 0x1c0504: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1c0500) {
            ctx->pc = 0x1C050Cu;
            goto label_1c050c;
        }
    }
label_1c0508:
    // 0x1c0508: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c050c:
    // 0x1c050c: 0x38420001  xori        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1c0510: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x1c0510u;
    {
        const bool branch_taken_0x1c0510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c0510) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0510u;
            // 0x1c0514: 0x92620676  lbu         $v0, 0x676($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 1654), 0x1c0514u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0574u;
            goto label_1c0574;
        }
    }
    // 0x1c0518: 0x8e630214  lw          $v1, 0x214($s3)
    ctx->pc = 0x1c0518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 532), 0x1c0518u));
label_1c051c:
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r16 = 0;
        // 0x1c051c: 0x3c100057  lui         $s0, 0x57
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1c0520: 0x26109b70  addiu       $s0, $s0, -0x6490
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294941552)))));
        // 0x1c0524: 0x96720662  lhu         $s2, 0x662($s3)
        SET_GPR_ZE32(ctx, 18, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 19), 1634), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x1C0524u));
        // 0x1c0528: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x1C0528u));
        // 0x1c052c: 0x8c620084  lw          $v0, 0x84($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x1C052Cu));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1c0530: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C0538u);
        // 0x1c0534: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C0530u, 0x1C0538u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C0538u;
label_1c0538:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1c0538: 0x8e630214  lw          $v1, 0x214($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 532), ctx->pc = 0x1C0538u)))));
        // 0x1c053c: 0x40882d  daddu       $s1, $v0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1c0540: 0x84640088  lh          $a0, 0x88($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 136), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C0540u));
        // 0x1c0544: 0x8c62008c  lw          $v0, 0x8C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 140), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C0544u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1c0548: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C0550u);
        // 0x1c054c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C0548u, 0x1C0550u, "JALR")) {
            return;
        }
    }
label_1c0550:
    // 0x1c0550: 0x8e680560  lw          $t0, 0x560($s3)
    SET_GPR_S32(ctx, 8, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 1376), 0x1c0550u));
    // 0x1c0554: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0558: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c055c: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0560: 0x40382d  daddu       $a3, $v0, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0564: 0xc07ec70  jal         func_1FB1C0
    SET_GPR_U32(ctx, 31, 0x1C056Cu);
    // 0x1c0568: 0x26690676  addiu       $t1, $s3, 0x676 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), 1654));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FB1C0_0x1fb1c0, 0x1fb1c0u, 0x1c056cu)) {
        return;
    }
label_1c056c:
    // 0x1c056c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1c056cu;
    {
        const bool branch_taken_0x1c056c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C056Cu;
        // 0x1c0570: 0x8e620560  lw          $v0, 0x560($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 1376), 0x1c0570u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c056c) {
            ctx->pc = 0x1C0650u;
            goto label_1c0650;
        }
    }
    ctx->pc = 0x1C0574u;
label_1c0574:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1c0574: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1c0578: 0x2107b  dsra        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 1));
        // 0x1c057c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1c0580: 0x54430033  bnel        $v0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x1c0580u;
    {
        const bool branch_taken_0x1c0580 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1c0580) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C0580u;
            // 0x1c0584: 0x8e620560  lw          $v0, 0x560($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 1376), 0x1c0584u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C0650u;
            goto label_1c0650;
        }
    }
    ctx->pc = 0x1C0588u;
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1c0588: 0xc66105d0  lwc1        $f1, 0x5D0($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1488), ctx->pc = 0x1C0588u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1c058c: 0x266305d0  addiu       $v1, $s3, 0x5D0
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 1488));
        // 0x1c0590: 0xc6600100  lwc1        $f0, 0x100($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 256), ctx->f[1] = bb_f1; ctx->pc = 0x1C0590u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1c0594: 0x46000832  c.eq.s      $f1, $f0
        ctx->fcr31 = (FPU_C_EQ_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1c0598: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1c059c: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x1c059c = (!(ctx->fcr31 & 0x800000));
        // 0x1c05a0: 0x26620100  addiu       $v0, $s3, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 256));
        if (branch_taken_0x1c059c) {
            ctx->pc = 0x1C05ECu;
            goto label_1c05ec;
        }
    }
    ctx->pc = 0x1C05A4u;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1c05a4: 0xc4610004  lwc1        $f1, 0x4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 4), ctx->pc = 0x1C05A4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1c05a8: 0xc4400004  lwc1        $f0, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 4), ctx->f[1] = bb_f1; ctx->pc = 0x1C05A8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1c05ac: 0x46000832  c.eq.s      $f1, $f0
        ctx->fcr31 = (FPU_C_EQ_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1c05b0: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1c05b4: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x1c05b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c05b4) {
            // 0x1c05b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x1C05F0u;
            goto label_1c05f0;
        }
    }
    ctx->pc = 0x1C05BCu;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1c05bc: 0xc4610008  lwc1        $f1, 0x8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 8), ctx->pc = 0x1C05BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1c05c0: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 8), ctx->f[1] = bb_f1; ctx->pc = 0x1C05C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1c05c4: 0x46000832  c.eq.s      $f1, $f0
        ctx->fcr31 = (FPU_C_EQ_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1c05c8: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1c05cc: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x1c05cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1c05cc) {
            // 0x1c05d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x1C05F0u;
            goto label_1c05f0;
        }
    }
    ctx->pc = 0x1C05D4u;
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1c05d4: 0xc461000c  lwc1        $f1, 0xC($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 12), ctx->pc = 0x1C05D4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1c05d8: 0xc440000c  lwc1        $f0, 0xC($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 12), ctx->f[1] = bb_f1; ctx->pc = 0x1C05D8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1c05dc: 0x46000832  c.eq.s      $f1, $f0
        ctx->fcr31 = (FPU_C_EQ_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1c05e0: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1c05e4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1c05e4 = ((ctx->fcr31 & 0x800000));
        // 0x1c05e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1c05e4) {
            ctx->pc = 0x1C05F0u;
            goto label_1c05f0;
        }
    }
label_1c05ec:
    // 0x1c05ec: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c05f0:
    // 0x1c05f0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1c05f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x1c05f4: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x1c05f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1c05f8: 0x3c100057  lui         $s0, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)87 << 16));
        if (branch_taken_0x1c05f4) {
            ctx->pc = 0x1C064Cu;
            goto label_1c064c;
        }
    }
    ctx->pc = 0x1C05FCu;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x1c05fc: 0x8e630214  lw          $v1, 0x214($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 532), ctx->pc = 0x1C05FCu)))));
        // 0x1c0600: 0x26109b70  addiu       $s0, $s0, -0x6490
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294941552)))));
        // 0x1c0604: 0x96720662  lhu         $s2, 0x662($s3)
        SET_GPR_ZE32(ctx, 18, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1634), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x1C0604u));
        // 0x1c0608: 0x84640080  lh          $a0, 0x80($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x1C0608u));
        // 0x1c060c: 0x8c620084  lw          $v0, 0x84($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 132), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x1C060Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1c0610: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C0618u);
        // 0x1c0614: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C0610u, 0x1C0618u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C0618u;
label_1c0618:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1c0618: 0x8e630214  lw          $v1, 0x214($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 532), ctx->pc = 0x1C0618u)))));
        // 0x1c061c: 0x40882d  daddu       $s1, $v0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1c0620: 0x84640088  lh          $a0, 0x88($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 136), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C0620u));
        // 0x1c0624: 0x8c62008c  lw          $v0, 0x8C($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 140), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C0624u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1c0628: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C0630u);
        // 0x1c062c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C0628u, 0x1C0630u, "JALR")) {
            return;
        }
    }
label_1c0630:
    // 0x1c0630: 0x8e680560  lw          $t0, 0x560($s3)
    SET_GPR_S32(ctx, 8, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 1376), 0x1c0630u));
    // 0x1c0634: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0638: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c063c: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0640: 0x40382d  daddu       $a3, $v0, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0644: 0xc07ec70  jal         func_1FB1C0
    SET_GPR_U32(ctx, 31, 0x1C064Cu);
    // 0x1c0648: 0x26690676  addiu       $t1, $s3, 0x676 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 19), 1654));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001FB1C0_0x1fb1c0, 0x1fb1c0u, 0x1c064cu)) {
        return;
    }
label_1c064c:
    // 0x1c064c: 0x8e620560  lw          $v0, 0x560($s3)
    ctx->pc = 0x1c064cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 1376), 0x1c064cu));
label_1c0650:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x1c0650: 0x92630676  lbu         $v1, 0x676($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1654), ctx->pc = 0x1C0650u))));
        // 0x1c0654: 0xae62067c  sw          $v0, 0x67C($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1660), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C0654u);
        // 0x1c0658: 0xa2630677  sb          $v1, 0x677($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1655), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C0658u);
        // 0x1c065c: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1C065Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1c0660:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1c0660: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1C0660u));
        // 0x1c0664: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1C0664u));
        // 0x1c0668: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1C0668u));
        // 0x1c066c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1C066Cu));
    }
    // 0x1c0670: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1c0674: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0678u;
}