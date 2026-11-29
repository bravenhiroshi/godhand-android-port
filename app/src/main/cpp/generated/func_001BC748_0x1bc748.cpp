#include "godhand/frame_patches.h"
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

// Function: func_001BC748
// Address: 0x1bc748 - 0x1bcb18
void func_001BC748_0x1bc748(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001BC748_0x1bc748");
#endif

    if (__builtin_expect(ctx->pc != 0x1bc748u, 0)) {
        switch (ctx->pc) {
            case 0x1bc860u: goto label_1bc860;
            case 0x1bc8a8u: goto label_1bc8a8;
            case 0x1bc8d0u: goto label_1bc8d0;
            case 0x1bc8d8u: goto label_1bc8d8;
            case 0x1bc8e0u: goto label_1bc8e0;
            case 0x1bc8f8u: goto label_1bc8f8;
            case 0x1bc9c0u: goto label_1bc9c0;
            case 0x1bc9ccu: goto label_1bc9cc;
            case 0x1bc9dcu: goto label_1bc9dc;
            case 0x1bca5cu: goto label_1bca5c;
            case 0x1bca6cu: goto label_1bca6c;
            case 0x1bca78u: goto label_1bca78;
            case 0x1bca88u: goto label_1bca88;
            case 0x1bca94u: goto label_1bca94;
            case 0x1bcac0u: goto label_1bcac0;
            default: break;
        }
    }


    // 0x1bc748: 0x27bdfed0  addiu       $sp, $sp, -0x130
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x1bc74c: 0x7fb00110  sq          $s0, 0x110($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16), 0x1bc74cu);
    // 0x1bc750: 0x7fb200f0  sq          $s2, 0xF0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18), 0x1bc750u);
    // 0x1bc754: 0x24100001  addiu       $s0, $zero, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc758: 0x7fb10100  sq          $s1, 0x100($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17), 0x1bc758u);
    // 0x1bc75c: 0x80902d  daddu       $s2, $a0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc760: 0x7fb300e0  sq          $s3, 0xE0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19), 0x1bc760u);
    // 0x1bc764: 0x7fb400d0  sq          $s4, 0xD0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20), 0x1bc764u);
    // 0x1bc768: 0x7fb500c0  sq          $s5, 0xC0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21), 0x1bc768u);
    // 0x1bc76c: 0x7fb600b0  sq          $s6, 0xB0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22), 0x1bc76cu);
    // 0x1bc770: 0x7fb700a0  sq          $s7, 0xA0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23), 0x1bc770u);
    // 0x1bc774: 0xffbf0090  sd          $ra, 0x90($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31), 0x1bc774u);
    // 0x1bc778: 0xe7b50128  swc1        $f21, 0x128($sp)
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 296), bits, 0x1bc778u); }
    // 0x1bc77c: 0xe7b40120  swc1        $f20, 0x120($sp)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 288), bits, 0x1bc77cu); }
    // 0x1bc780: 0x924302f5  lbu         $v1, 0x2F5($s2)
    ctx->pc = 0x1bc780u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 757), 0x1bc780u));
    // 0x1bc784: 0x10700062  beq         $v1, $s0, . + 4 + (0x62 << 2)
    {
        const bool branch_taken_0x1bc784 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        // 0x1bc788: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x1bc784) {
            ctx->pc = 0x1BC910u;
            goto label_1bc910;
        }
    }
    ctx->pc = 0x1BC78Cu;
    // 0x1bc78c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1bc78c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bc790: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1bc78c) {
            ctx->pc = 0x1BC7A4u;
            goto label_1bc7a4;
        }
    }
    ctx->pc = 0x1BC794u;
    // 0x1bc794: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x1bc794 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bc794) {
            ctx->pc = 0x1BC7BCu;
            goto label_1bc7bc;
        }
    }
    // 0x1bc79c: 0x1000007b  b           . + 4 + (0x7B << 2)
    ctx->pc = 0x1BC79Cu;
    {
        const bool branch_taken_0x1bc79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC79Cu;
        // 0x1bc7a0: 0x82420624  lb          $v0, 0x624($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 1572), 0x1bc7a0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc79c) {
            ctx->pc = 0x1BC98Cu;
            goto label_1bc98c;
        }
    }
    ctx->pc = 0x1BC7A4u;
label_1bc7a4:
    // 0x1bc7a4: 0x10620064  beq         $v1, $v0, . + 4 + (0x64 << 2)
    {
        const bool branch_taken_0x1bc7a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1bc7a8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1bc7a4) {
            ctx->pc = 0x1BC938u;
            goto label_1bc938;
        }
    }
    // 0x1bc7ac: 0x50620073  beql        $v1, $v0, . + 4 + (0x73 << 2)
    ctx->pc = 0x1BC7ACu;
    {
        const bool branch_taken_0x1bc7ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bc7ac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BC7ACu;
            // 0x1bc7b0: 0xa24302f4  sb          $v1, 0x2F4($s2) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 18), 756), (uint8_t)GPR_U32(ctx, 3), 0x1bc7b0u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BC97Cu;
            goto label_1bc97c;
        }
    }
    // 0x1bc7b4: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x1BC7B4u;
    {
        const bool branch_taken_0x1bc7b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC7B4u;
        // 0x1bc7b8: 0x82420624  lb          $v0, 0x624($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 1572), 0x1bc7b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc7b4) {
            ctx->pc = 0x1BC98Cu;
            goto label_1bc98c;
        }
    }
label_1bc7bc:
    // 0x1bc7bc: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1bc7c0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bc7c4: 0x0  nop
    // NOP
    // 0x1bc7c8: 0xe7a00000  swc1        $f0, 0x0($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), bits, 0x1bc7c8u); }
    // 0x1bc7cc: 0xe7a00004  swc1        $f0, 0x4($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x1bc7ccu); }
    // 0x1bc7d0: 0xe7a00008  swc1        $f0, 0x8($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x1bc7d0u); }
    // 0x1bc7d4: 0xe7a0000c  swc1        $f0, 0xC($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 12), bits, 0x1bc7d4u); }
    // 0x1bc7d8: 0xfba00010  sqc2        $vf0, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[0]), 0x1bc7d8u);
    // 0x1bc7dc: 0xfba00020  sqc2        $vf0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[0]), 0x1bc7dcu);
    // 0x1bc7e0: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1bc7e4: 0xe7a00030  swc1        $f0, 0x30($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x1bc7e4u); }
    // 0x1bc7e8: 0xe440000c  swc1        $f0, 0xC($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 12), bits, 0x1bc7e8u); }
    // 0x1bc7ec: 0x2404ffff  addiu       $a0, $zero, -0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bc7f0: 0xe4400004  swc1        $f0, 0x4($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 4), bits, 0x1bc7f0u); }
    // 0x1bc7f4: 0x240300ff  addiu       $v1, $zero, 0xFF
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1bc7f8: 0xe4400008  swc1        $f0, 0x8($v0)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 2), 8), bits, 0x1bc7f8u); }
    // 0x1bc7fc: 0xe7a00040  swc1        $f0, 0x40($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), bits, 0x1bc7fcu); }
    // 0x1bc800: 0xa3a4004c  sb          $a0, 0x4C($sp)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 76), (uint8_t)GPR_U32(ctx, 4), 0x1bc800u);
    // 0x1bc804: 0xa3a3004f  sb          $v1, 0x4F($sp)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 79), (uint8_t)GPR_U32(ctx, 3), 0x1bc804u);
    // 0x1bc808: 0xafa00044  sw          $zero, 0x44($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0), 0x1bc808u);
    // 0x1bc80c: 0xafa00048  sw          $zero, 0x48($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0), 0x1bc80cu);
    // 0x1bc810: 0xa3a0004d  sb          $zero, 0x4D($sp)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 77), (uint8_t)GPR_U32(ctx, 0), 0x1bc810u);
    // 0x1bc814: 0xa3a0004e  sb          $zero, 0x4E($sp)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 78), (uint8_t)GPR_U32(ctx, 0), 0x1bc814u);
    // 0x1bc818: 0xafa00050  sw          $zero, 0x50($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0), 0x1bc818u);
    // 0x1bc81c: 0xfba00060  sqc2        $vf0, 0x60($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[0]), 0x1bc81cu);
    // 0x1bc820: 0x9e4205b8  lwu         $v0, 0x5B8($s2)
    SET_GPR_ZE32(ctx, 2, READ32_PC(ADD32(GPR_U32(ctx, 18), 1464), 0x1bc820u));
    // 0x1bc824: 0xa7a00070  sh          $zero, 0x70($sp)
    WRITE16_PC(ADD32(GPR_U32(ctx, 29), 112), (uint16_t)GPR_U32(ctx, 0), 0x1bc824u);
    // 0x1bc828: 0x2117b  dsra        $v0, $v0, 5
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> 5);
    // 0x1bc82c: 0xa7a00072  sh          $zero, 0x72($sp)
    WRITE16_PC(ADD32(GPR_U32(ctx, 29), 114), (uint16_t)GPR_U32(ctx, 0), 0x1bc82cu);
    // 0x1bc830: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1bc834: 0xa3a00074  sb          $zero, 0x74($sp)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 116), (uint8_t)GPR_U32(ctx, 0), 0x1bc834u);
    // 0x1bc838: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC838u;
    {
        const bool branch_taken_0x1bc838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC838u;
        // 0x1bc83c: 0xafa00078  sw          $zero, 0x78($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0), 0x1bc83cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc838) {
            ctx->pc = 0x1BC848u;
            goto label_1bc848;
        }
    }
    // 0x1bc840: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bc844: 0xafa20048  sw          $v0, 0x48($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 2), 0x1bc844u);
label_1bc848:
    // 0x1bc848: 0xfba00080  sqc2        $vf0, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[0]), 0x1bc848u);
    // 0x1bc84c: 0x8e430214  lw          $v1, 0x214($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 532), 0x1bc84cu));
    // 0x1bc850: 0x84640080  lh          $a0, 0x80($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 128), 0x1bc850u));
    // 0x1bc854: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x1bc854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 132), 0x1bc854u));
    // 0x1bc858: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BC860u);
        // 0x1bc85c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1BC858u, 0x1BC860u, "JALR")) {
            return;
        }
    }
label_1bc860:
    // 0x1bc860: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc864: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x1bc864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1bc868: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1bc868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1bc868) {
            ctx->pc = 0x1BC888u;
            goto label_1bc888;
        }
    }
    // 0x1bc870: 0xc4600000  lwc1        $f0, 0x0($v1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x1bc870u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bc874: 0xe7a00080  swc1        $f0, 0x80($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 128), bits, 0x1bc874u); }
    // 0x1bc878: 0xc4610004  lwc1        $f1, 0x4($v1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x1bc878u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bc87c: 0xe7a10084  swc1        $f1, 0x84($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 132), bits, 0x1bc87cu); }
    // 0x1bc880: 0xc4600008  lwc1        $f0, 0x8($v1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 8), 0x1bc880u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bc884: 0xe7a00088  swc1        $f0, 0x88($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 136), bits, 0x1bc884u); }
label_1bc888:
    // 0x1bc888: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x1bc88c: 0x3a0382d  daddu       $a3, $sp, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc890: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc894: 0x2405001a  addiu       $a1, $zero, 0x1A
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1bc898: 0x240302d  daddu       $a2, $s2, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc89c: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1bc8a0: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x1BC8A8u);
    // 0x1bc8a4: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x1bc8a8u)) {
        return;
    }
label_1bc8a8:
    // 0x1bc8a8: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x1bc8ac: 0x24050002  addiu       $a1, $zero, 0x2
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bc8b0: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc8b4: 0x582d  daddu       $t3, $zero, $zero
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc8b8: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc8bc: 0x240382d  daddu       $a3, $s2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc8c0: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc8c4: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bc8c8: 0xc0b2e92  jal         func_2CBA48
    SET_GPR_U32(ctx, 31, 0x1BC8D0u);
    // 0x1bc8cc: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1bc8d0u)) {
        return;
    }
label_1bc8d0:
    // 0x1bc8d0: 0xc06f35c  jal         func_1BCD70
    SET_GPR_U32(ctx, 31, 0x1BC8D8u);
    // 0x1bc8d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001BCD70_0x1bcd70, 0x1bcd70u, 0x1bc8d8u)) {
        return;
    }
label_1bc8d8:
    // 0x1bc8d8: 0xc06de42  jal         func_1B7908
    SET_GPR_U32(ctx, 31, 0x1BC8E0u);
    // 0x1bc8dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField5B0Bit2ClearBit8_1B7908_0x1b7908, 0x1b7908u, 0x1bc8e0u)) {
        return;
    }
label_1bc8e0:
    // 0x1bc8e0: 0x8e450644  lw          $a1, 0x644($s2)
    ctx->pc = 0x1bc8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1604), 0x1bc8e0u));
    // 0x1bc8e4: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1bc8e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x1bc8e8: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        if (branch_taken_0x1bc8e4) {
            ctx->pc = 0x1BC900u;
            goto label_1bc900;
        }
    }
    // 0x1bc8ec: 0x3c04005d  lui         $a0, 0x5D
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)93 << 16));
    // 0x1bc8f0: 0xc04bb16  jal         func_12EC58
    SET_GPR_U32(ctx, 31, 0x1BC8F8u);
    // 0x1bc8f4: 0x2484ae50  addiu       $a0, $a0, -0x51B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946384));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012EC58_0x12ec58, 0x12ec58u, 0x1bc8f8u)) {
        return;
    }
label_1bc8f8:
    // 0x1bc8f8: 0xae400644  sw          $zero, 0x644($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 1604), GPR_U32(ctx, 0), 0x1bc8f8u);
    // 0x1bc8fc: 0x2402001e  addiu       $v0, $zero, 0x1E
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_1bc900:
    // 0x1bc900: 0xa25002f5  sb          $s0, 0x2F5($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 16), 0x1bc900u);
    // 0x1bc904: 0xa642062c  sh          $v0, 0x62C($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1580), (uint16_t)GPR_U32(ctx, 2), 0x1bc904u);
    // 0x1bc908: 0xa24002f6  sb          $zero, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 0), 0x1bc908u);
    // 0x1bc90c: 0xa24002f7  sb          $zero, 0x2F7($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 0), 0x1bc90cu);
label_1bc910:
    // 0x1bc910: 0x9642062c  lhu         $v0, 0x62C($s2)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 18), 1580), 0x1bc910u));
    // 0x1bc914: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1bc914u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x1bc918: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1bc91c: 0x1c60001a  bgtz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x1BC91Cu;
    {
        const bool branch_taken_0x1bc91c = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x1BC920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC91Cu;
        // 0x1bc920: 0xa642062c  sh          $v0, 0x62C($s2) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1580), (uint16_t)GPR_U32(ctx, 2), 0x1bc920u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc91c) {
            ctx->pc = 0x1BC988u;
            goto label_1bc988;
        }
    }
    // 0x1bc924: 0x2402000f  addiu       $v0, $zero, 0xF
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1bc928: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bc92c: 0xa642062c  sh          $v0, 0x62C($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1580), (uint16_t)GPR_U32(ctx, 2), 0x1bc92cu);
    // 0x1bc930: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1BC930u;
    {
        const bool branch_taken_0x1bc930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC930u;
        // 0x1bc934: 0xa24302f5  sb          $v1, 0x2F5($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 3), 0x1bc934u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc930) {
            ctx->pc = 0x1BC980u;
            goto label_1bc980;
        }
    }
label_1bc938:
    // 0x1bc938: 0x9642062c  lhu         $v0, 0x62C($s2)
    ctx->pc = 0x1bc938u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_om_cd_s2_62c_2");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 1580)));
    }
    // 0x1bc93c: 0x3c014170  lui         $at, 0x4170
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x1bc940: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1bc944: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1bc948: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1bc94c: 0xa642062c  sh          $v0, 0x62C($s2)
    WRITE16_PC(ADD32(GPR_U32(ctx, 18), 1580), (uint16_t)GPR_U32(ctx, 2), 0x1bc94cu);
    // 0x1bc950: 0x31c03  sra         $v1, $v1, 16
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x1bc954: 0x44830000  mtc1        $v1, $f0
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1bc958: 0x0  nop
    // NOP
    // 0x1bc95c: 0x46800020  cvt.s.w     $f0, $f0
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1bc960: 0x46010003  div.s       $f0, $f0, $f1
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x1bc964: 0x1c600008  bgtz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BC964u;
    {
        const bool branch_taken_0x1bc964 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x1BC968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC964u;
        // 0x1bc968: 0xe640024c  swc1        $f0, 0x24C($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 18), 588), bits, 0x1bc968u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc964) {
            ctx->pc = 0x1BC988u;
            goto label_1bc988;
        }
    }
    // 0x1bc96c: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bc970: 0xa24002f6  sb          $zero, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 0), 0x1bc970u);
    // 0x1bc974: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1BC974u;
    {
        const bool branch_taken_0x1bc974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC974u;
        // 0x1bc978: 0xa24202f5  sb          $v0, 0x2F5($s2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 2), 0x1bc978u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc974) {
            ctx->pc = 0x1BC984u;
            goto label_1bc984;
        }
    }
label_1bc97c:
    // 0x1bc97c: 0xa24002f5  sb          $zero, 0x2F5($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 757), (uint8_t)GPR_U32(ctx, 0), 0x1bc97cu);
label_1bc980:
    // 0x1bc980: 0xa24002f6  sb          $zero, 0x2F6($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 758), (uint8_t)GPR_U32(ctx, 0), 0x1bc980u);
label_1bc984:
    // 0x1bc984: 0xa24002f7  sb          $zero, 0x2F7($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 759), (uint8_t)GPR_U32(ctx, 0), 0x1bc984u);
label_1bc988:
    // 0x1bc988: 0x82420624  lb          $v0, 0x624($s2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 1572), 0x1bc988u));
label_1bc98c:
    // 0x1bc98c: 0x24130001  addiu       $s3, $zero, 0x1
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bc990: 0x262102a  slt         $v0, $s3, $v0
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bc994: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x1BC994u;
    {
        const bool branch_taken_0x1bc994 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BC998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BC994u;
        // 0x1bc998: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 272), 0x1bc998u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bc994) {
            ctx->pc = 0x1BCAE4u;
            goto label_1bcae4;
        }
    }
    // 0x1bc99c: 0x924202b4  lbu         $v0, 0x2B4($s2)
    ctx->pc = 0x1bc99cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x1bc99cu));
    // 0x1bc9a0: 0x10530050  beq         $v0, $s3, . + 4 + (0x50 << 2)
    {
        const bool branch_taken_0x1bc9a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        // 0x1bc9a4: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1bc9a0) {
            ctx->pc = 0x1BCAE4u;
            goto label_1bcae4;
        }
    }
    // 0x1bc9a8: 0x3c01c47a  lui         $at, 0xC47A
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50298 << 16));
    // 0x1bc9ac: 0x4481a800  mtc1        $at, $f21
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x1bc9b0: 0x3c160058  lui         $s6, 0x58
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)88 << 16));
    // 0x1bc9b4: 0x27b40010  addiu       $s4, $sp, 0x10
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1bc9b8: 0x24150060  addiu       $s5, $zero, 0x60
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1bc9bc: 0x8e420628  lw          $v0, 0x628($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1576), 0x1bc9bcu));
label_1bc9c0:
    // 0x1bc9c0: 0x2a28821  addu        $s1, $s5, $v0
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x1bc9c4: 0xc05ce40  jal         func_173900
    SET_GPR_U32(ctx, 31, 0x1BC9CCu);
    // 0x1bc9c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetField_54_173900_0x173900, 0x173900u, 0x1bc9ccu)) {
        return;
    }
label_1bc9cc:
    // 0x1bc9cc: 0x5457003d  bnel        $v0, $s7, . + 4 + (0x3D << 2)
    ctx->pc = 0x1BC9CCu;
    {
        const bool branch_taken_0x1bc9cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x1bc9cc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BC9CCu;
            // 0x1bc9d0: 0x82420624  lb          $v0, 0x624($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 1572), 0x1bc9d0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BCAC4u;
            goto label_1bcac4;
        }
    }
    // 0x1bc9d4: 0xc0a4bd4  jal         func_292F50
    SET_GPR_U32(ctx, 31, 0x1BC9DCu);
    // 0x1bc9d8: 0x26c464f0  addiu       $a0, $s6, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_GetSpeedRate_0x292f50, 0x292f50u, 0x1bc9dcu)) {
        return;
    }
label_1bc9dc:
    // 0x1bc9dc: 0x46000506  mov.s       $f20, $f0
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x1bc9e0: 0x26220020  addiu       $v0, $s1, 0x20
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
    // 0x1bc9e4: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1bc9e4u));
    // 0x1bc9e8: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x1bc9e8u);
    // 0x1bc9ec: 0xdba40010  lqc2        $vf4, 0x10($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1bc9ecu));
    // 0x1bc9f0: 0x4408a000  mfc1        $t0, $f20
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1bc9f4: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x1bc9f8: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1bc9fc: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x1bc9fcu);
    // 0x1bca00: 0xda840000  lqc2        $vf4, 0x0($s4)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 20), 0), 0x1bca00u));
    // 0x1bca04: 0xfba40000  sqc2        $vf4, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x1bca04u);
    // 0x1bca08: 0xda240000  lqc2        $vf4, 0x0($s1)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 17), 0), 0x1bca08u));
    // 0x1bca0c: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1bca0cu));
    // 0x1bca10: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1bca14: 0xfa240000  sqc2        $vf4, 0x0($s1)
    WRITE128_PC(ADD32(GPR_U32(ctx, 17), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x1bca14u);
    // 0x1bca18: 0x26220030  addiu       $v0, $s1, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x1bca1c: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x1bca1cu));
    // 0x1bca20: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x1bca20u);
    // 0x1bca24: 0xdba40010  lqc2        $vf4, 0x10($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1bca24u));
    // 0x1bca28: 0x4408a000  mfc1        $t0, $f20
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x1bca2c: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x1bca30: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1bca34: 0xfba40010  sqc2        $vf4, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x1bca34u);
    // 0x1bca38: 0xda840000  lqc2        $vf4, 0x0($s4)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 20), 0), 0x1bca38u));
    // 0x1bca3c: 0xfba40000  sqc2        $vf4, 0x0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x1bca3cu);
    // 0x1bca40: 0x26300010  addiu       $s0, $s1, 0x10
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x1bca44: 0xda240010  lqc2        $vf4, 0x10($s1)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 17), 16), 0x1bca44u));
    // 0x1bca48: 0xdba50000  lqc2        $vf5, 0x0($sp)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1bca48u));
    // 0x1bca4c: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x1bca50: 0xfa240010  sqc2        $vf4, 0x10($s1)
    WRITE128_PC(ADD32(GPR_U32(ctx, 17), 16), _mm_castps_si128(ctx->vu0_vf[4]), 0x1bca50u);
    // 0x1bca54: 0xc07df68  jal         func_1F7DA0
    SET_GPR_U32(ctx, 31, 0x1BCA5Cu);
    // 0x1bca58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_vec_0x1f7da0, 0x1f7da0u, 0x1bca5cu)) {
        return;
    }
label_1bca5c:
    // 0x1bca5c: 0x27a40020  addiu       $a0, $sp, 0x20
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1bca60: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bca64: 0xc051dca  jal         func_147728
    SET_GPR_U32(ctx, 31, 0x1BCA6Cu);
    // 0x1bca68: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitRotVec_0x147728, 0x147728u, 0x1bca6cu)) {
        return;
    }
label_1bca6c:
    // 0x1bca6c: 0x27a40020  addiu       $a0, $sp, 0x20
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1bca70: 0xc051f10  jal         func_147C40
    SET_GPR_U32(ctx, 31, 0x1BCA78u);
    // 0x1bca74: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CopyVec3ToField30_147C40_0x147c40, 0x147c40u, 0x1bca78u)) {
        return;
    }
label_1bca78:
    // 0x1bca78: 0x27a40020  addiu       $a0, $sp, 0x20
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1bca7c: 0x26260040  addiu       $a2, $s1, 0x40
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    // 0x1bca80: 0xc051efe  jal         func_147BF8
    SET_GPR_U32(ctx, 31, 0x1BCA88u);
    // 0x1bca84: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMulScaleVec_0x147bf8, 0x147bf8u, 0x1bca88u)) {
        return;
    }
label_1bca88:
    // 0x1bca88: 0x8e240050  lw          $a0, 0x50($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 80), 0x1bca88u));
    // 0x1bca8c: 0xc051d4a  jal         func_147528
    SET_GPR_U32(ctx, 31, 0x1BCA94u);
    // 0x1bca90: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxCopy_0x147528, 0x147528u, 0x1bca94u)) {
        return;
    }
label_1bca94:
    // 0x1bca94: 0xc6200058  lwc1        $f0, 0x58($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 88), 0x1bca94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1bca98: 0xc6210024  lwc1        $f1, 0x24($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 36), 0x1bca98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1bca9c: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x1bcaa0: 0x46000840  add.s       $f1, $f1, $f0
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x1bcaa4: 0x46150834  c.lt.s      $f1, $f21
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1bcaa8: 0x0  nop
    // NOP
    // 0x1bcaac: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x1BCAACu;
    {
        const bool branch_taken_0x1bcaac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1BCAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BCAACu;
        // 0x1bcab0: 0xe6210024  swc1        $f1, 0x24($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 36), bits, 0x1bcab0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bcaac) {
            ctx->pc = 0x1BCAC0u;
            goto label_1bcac0;
        }
    }
    // 0x1bcab4: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bcab8: 0xc05bd90  jal         func_16F640
    SET_GPR_U32(ctx, 31, 0x1BCAC0u);
    // 0x1bcabc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Byte_54_0x16f640, 0x16f640u, 0x1bcac0u)) {
        return;
    }
label_1bcac0:
    // 0x1bcac0: 0x82420624  lb          $v0, 0x624($s2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 1572), 0x1bcac0u));
label_1bcac4:
    // 0x1bcac4: 0x26730001  addiu       $s3, $s3, 0x1
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1bcac8: 0x262102a  slt         $v0, $s3, $v0
    ctx->pc = 0x1bcac8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1bcacc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1bcacc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bcad0: 0x26b50060  addiu       $s5, $s5, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 96));
        if (branch_taken_0x1bcacc) {
            ctx->pc = 0x1BCAE0u;
            goto label_1bcae0;
        }
    }
    // 0x1bcad4: 0x924202b4  lbu         $v0, 0x2B4($s2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 18), 692), 0x1bcad4u));
    // 0x1bcad8: 0x5453ffb9  bnel        $v0, $s3, . + 4 + (-0x47 << 2)
    ctx->pc = 0x1BCAD8u;
    {
        const bool branch_taken_0x1bcad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x1bcad8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BCAD8u;
            // 0x1bcadc: 0x8e420628  lw          $v0, 0x628($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1576), 0x1bcadcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BC9C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1bc9c0;
        }
    }
label_1bcae0:
    // 0x1bcae0: 0x7bb00110  lq          $s0, 0x110($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 272), 0x1bcae0u));
label_1bcae4:
    // 0x1bcae4: 0x7bb10100  lq          $s1, 0x100($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 256), 0x1bcae4u));
    // 0x1bcae8: 0x7bb200f0  lq          $s2, 0xF0($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 240), 0x1bcae8u));
    // 0x1bcaec: 0x7bb300e0  lq          $s3, 0xE0($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 224), 0x1bcaecu));
    // 0x1bcaf0: 0x7bb400d0  lq          $s4, 0xD0($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x1bcaf0u));
    // 0x1bcaf4: 0x7bb500c0  lq          $s5, 0xC0($sp)
    SET_GPR_VEC(ctx, 21, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x1bcaf4u));
    // 0x1bcaf8: 0x7bb600b0  lq          $s6, 0xB0($sp)
    SET_GPR_VEC(ctx, 22, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x1bcaf8u));
    // 0x1bcafc: 0x7bb700a0  lq          $s7, 0xA0($sp)
    SET_GPR_VEC(ctx, 23, READ128_PC(ADD32(GPR_U32(ctx, 29), 160), 0x1bcafcu));
    // 0x1bcb00: 0xdfbf0090  ld          $ra, 0x90($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 144), 0x1bcb00u));
    // 0x1bcb04: 0xc7b50128  lwc1        $f21, 0x128($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 296), 0x1bcb04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1bcb08: 0xc7b40120  lwc1        $f20, 0x120($sp)
    ctx->pc = 0x1bcb08u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 288), 0x1bcb08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1bcb0c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1bcb10: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BCB0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1bcb14: 0x0  nop
    // NOP
    ctx->pc = 0x1bcb18u;
}