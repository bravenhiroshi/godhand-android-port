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

// Function: func_0020F3C0
// Address: 0x20f3c0 - 0x20fbb8
void func_0020F3C0_0x20f3c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0020F3C0_0x20f3c0");
#endif

    if (__builtin_expect(ctx->pc != 0x20f3c0u, 0)) {
        switch (ctx->pc) {
            case 0x20f3fcu: goto label_20f3fc;
            case 0x20f434u: goto label_20f434;
            case 0x20f4a0u: goto label_20f4a0;
            case 0x20f5a0u: goto label_20f5a0;
            case 0x20f640u: goto label_20f640;
            case 0x20f67cu: goto label_20f67c;
            case 0x20f6e4u: goto label_20f6e4;
            case 0x20f718u: goto label_20f718;
            case 0x20f824u: goto label_20f824;
            case 0x20f834u: goto label_20f834;
            case 0x20f848u: goto label_20f848;
            case 0x20f8e8u: goto label_20f8e8;
            case 0x20f93cu: goto label_20f93c;
            case 0x20fa44u: goto label_20fa44;
            case 0x20fa50u: goto label_20fa50;
            case 0x20faf8u: goto label_20faf8;
            case 0x20fb38u: goto label_20fb38;
            case 0x20fb48u: goto label_20fb48;
            case 0x20fb68u: goto label_20fb68;
            case 0x20fb78u: goto label_20fb78;
            case 0x20fb88u: goto label_20fb88;
            default: break;
        }
    }


    // 0x20f3c0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x20f3c4: 0x7fb00110  sq          $s0, 0x110($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16), 0x20f3c4u);
    // 0x20f3c8: 0x7fb10100  sq          $s1, 0x100($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17), 0x20f3c8u);
    // 0x20f3cc: 0x3c100058  lui         $s0, 0x58
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
    // 0x20f3d0: 0x80882d  daddu       $s1, $a0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f3d4: 0x7fb200f0  sq          $s2, 0xF0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18), 0x20f3d4u);
    // 0x20f3d8: 0x7fb300e0  sq          $s3, 0xE0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19), 0x20f3d8u);
    // 0x20f3dc: 0x260464f0  addiu       $a0, $s0, 0x64F0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 25840));
    // 0x20f3e0: 0x7fb400d0  sq          $s4, 0xD0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20), 0x20f3e0u);
    // 0x20f3e4: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f3e8: 0x7fb500c0  sq          $s5, 0xC0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21), 0x20f3e8u);
    // 0x20f3ec: 0x7fb600b0  sq          $s6, 0xB0($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22), 0x20f3ecu);
    // 0x20f3f0: 0xffbf00a0  sd          $ra, 0xA0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31), 0x20f3f0u);
    // 0x20f3f4: 0xc0a45fe  jal         func_2917F8
    SET_GPR_U32(ctx, 31, 0x20F3FCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F3F4u;
    // 0x20f3f8: 0xe7b40120  swc1        $f20, 0x120($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 288), bits, 0x20f3f8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_countEmNearerPlayer_0x2917f8, 0x2917f8u, 0x20f3fcu)) {
        return;
    }
label_20f3fc:
    // 0x20f3fc: 0x8e230564  lw          $v1, 0x564($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1380), 0x20f3fcu));
    // 0x20f400: 0xae2216d8  sw          $v0, 0x16D8($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5848), GPR_U32(ctx, 2), 0x20f400u);
    // 0x20f404: 0x2463fdfb  addiu       $v1, $v1, -0x205
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294966779));
    // 0x20f408: 0x2c62007a  sltiu       $v0, $v1, 0x7A
    ctx->pc = 0x20f408u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)122) ? 1 : 0);
    // 0x20f40c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x20f40c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x20f410: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x20f40c) {
            ctx->pc = 0x20F42Cu;
            goto label_20f42c;
        }
    }
    // 0x20f414: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20f418: 0x24422d60  addiu       $v0, $v0, 0x2D60
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11616));
    // 0x20f41c: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20f420: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x20f420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x20f420u));
    // 0x20f424: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x20F42Cu: goto label_20f42c;
            case 0x20F44Cu: goto label_20f44c;
            case 0x20F468u: goto label_20f468;
            case 0x20F480u: goto label_20f480;
            case 0x20F48Cu: goto label_20f48c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F424u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_20f42c:
    // 0x20f42c: 0xc0a47f0  jal         func_291FC0
    SET_GPR_U32(ctx, 31, 0x20F434u);
    // 0x20f430: 0x260464f0  addiu       $a0, $s0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_DarkWorldCk_0x291fc0, 0x291fc0u, 0x20f434u)) {
        return;
    }
    ctx->pc = 0x20F434u;
label_20f434:
    // 0x20f434: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x20f434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f434) {
            // 0x20f438: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
            ctx->pc = 0x20F494u;
            goto label_20f494;
        }
    }
    // 0x20f43c: 0x8e2216d8  lw          $v0, 0x16D8($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5848), 0x20f43cu));
    // 0x20f440: 0x24420003  addiu       $v0, $v0, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x20f444: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x20F444u;
    {
        const bool branch_taken_0x20f444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F444u;
        // 0x20f448: 0xae2216d8  sw          $v0, 0x16D8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5848), GPR_U32(ctx, 2), 0x20f448u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f444) {
            ctx->pc = 0x20F490u;
            goto label_20f490;
        }
    }
label_20f44c:
    // 0x20f44c: 0x8e2216d8  lw          $v0, 0x16D8($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5848), 0x20f44cu));
    // 0x20f450: 0x2442fffe  addiu       $v0, $v0, -0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x20f454: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x20f454u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x20f458: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x20f458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x20f45c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x20f458) {
            ctx->pc = 0x20F490u;
            goto label_20f490;
        }
    }
    // 0x20f460: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x20F460u;
    {
        const bool branch_taken_0x20f460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F460u;
        // 0x20f464: 0xae2216d8  sw          $v0, 0x16D8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5848), GPR_U32(ctx, 2), 0x20f464u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f460) {
            ctx->pc = 0x20F490u;
            goto label_20f490;
        }
    }
label_20f468:
    // 0x20f468: 0x8e2316d8  lw          $v1, 0x16D8($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5848), 0x20f468u));
    // 0x20f46c: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x20f46cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x20f470: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x20f470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x20f474: 0x24620006  addiu       $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
        if (branch_taken_0x20f470) {
            ctx->pc = 0x20F490u;
            goto label_20f490;
        }
    }
    // 0x20f478: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x20F478u;
    {
        const bool branch_taken_0x20f478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F478u;
        // 0x20f47c: 0xae2216d8  sw          $v0, 0x16D8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5848), GPR_U32(ctx, 2), 0x20f47cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f478) {
            ctx->pc = 0x20F490u;
            goto label_20f490;
        }
    }
label_20f480:
    // 0x20f480: 0x24020006  addiu       $v0, $zero, 0x6
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x20f484: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20F484u;
    {
        const bool branch_taken_0x20f484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F484u;
        // 0x20f488: 0xae2216d8  sw          $v0, 0x16D8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5848), GPR_U32(ctx, 2), 0x20f488u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f484) {
            ctx->pc = 0x20F490u;
            goto label_20f490;
        }
    }
label_20f48c:
    // 0x20f48c: 0xae2016d8  sw          $zero, 0x16D8($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5848), GPR_U32(ctx, 0), 0x20f48cu);
label_20f490:
    // 0x20f490: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
label_20f494:
    // 0x20f494: 0x80802d  daddu       $s0, $a0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f498: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x20F4A0u);
    // 0x20f49c: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x20f4a0u)) {
        return;
    }
label_20f4a0:
    // 0x20f4a0: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f4a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20f4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f4a8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x20f4a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x20f4ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x20f4a8) {
            ctx->pc = 0x20F4C0u;
            goto label_20f4c0;
        }
    }
    // 0x20f4b0: 0x5062000f  beql        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x20F4B0u;
    {
        const bool branch_taken_0x20f4b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f4b0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F4B0u;
            // 0x20f4b4: 0xc6201760  lwc1        $f0, 0x1760($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5984), 0x20f4b4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F4F0u;
            goto label_20f4f0;
        }
    }
    // 0x20f4b8: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x20F4B8u;
    {
        const bool branch_taken_0x20f4b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F4B8u;
        // 0x20f4bc: 0xae20175c  sw          $zero, 0x175C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5980), GPR_U32(ctx, 0), 0x20f4bcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f4b8) {
            ctx->pc = 0x20F54Cu;
            goto label_20f54c;
        }
    }
label_20f4c0:
    // 0x20f4c0: 0xc6201760  lwc1        $f0, 0x1760($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5984), 0x20f4c0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20f4c4: 0x44801800  mtc1        $zero, $f3
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x20f4c8: 0x0  nop
    // NOP
    // 0x20f4cc: 0x46001834  c.lt.s      $f3, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20f4d0: 0x0  nop
    // NOP
    // 0x20f4d4: 0x4503001d  bc1tl       . + 4 + (0x1D << 2)
    ctx->pc = 0x20F4D4u;
    {
        const bool branch_taken_0x20f4d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x20f4d4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F4D4u;
            // 0x20f4d8: 0xae2016d8  sw          $zero, 0x16D8($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5848), GPR_U32(ctx, 0), 0x20f4d8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F54Cu;
            goto label_20f54c;
        }
    }
    // 0x20f4dc: 0x8e2216d8  lw          $v0, 0x16D8($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5848), 0x20f4dcu));
    // 0x20f4e0: 0x5043000e  beql        $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x20F4E0u;
    {
        const bool branch_taken_0x20f4e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x20f4e0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F4E0u;
            // 0x20f4e4: 0xc620175c  lwc1        $f0, 0x175C($s1) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5980), 0x20f4e4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F51Cu;
            goto label_20f51c;
        }
    }
    // 0x20f4e8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x20F4E8u;
    {
        const bool branch_taken_0x20f4e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F4E8u;
        // 0x20f4ec: 0xe623175c  swc1        $f3, 0x175C($s1) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5980), bits, 0x20f4ecu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f4e8) {
            ctx->pc = 0x20F54Cu;
            goto label_20f54c;
        }
    }
label_20f4f0:
    // 0x20f4f0: 0x44801800  mtc1        $zero, $f3
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x20f4f4: 0x0  nop
    // NOP
    // 0x20f4f8: 0x46001834  c.lt.s      $f3, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20f4fc: 0x0  nop
    // NOP
    // 0x20f500: 0x45020003  bc1fl       . + 4 + (0x3 << 2)
    ctx->pc = 0x20F500u;
    {
        const bool branch_taken_0x20f500 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x20f500) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F500u;
            // 0x20f504: 0x8e2216d8  lw          $v0, 0x16D8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5848), 0x20f504u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F510u;
            goto label_20f510;
        }
    }
    // 0x20f508: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x20F508u;
    {
        const bool branch_taken_0x20f508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F508u;
        // 0x20f50c: 0xae2016d8  sw          $zero, 0x16D8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5848), GPR_U32(ctx, 0), 0x20f50cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f508) {
            ctx->pc = 0x20F54Cu;
            goto label_20f54c;
        }
    }
label_20f510:
    // 0x20f510: 0x5443000e  bnel        $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x20F510u;
    {
        const bool branch_taken_0x20f510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x20f510) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F510u;
            // 0x20f514: 0xe623175c  swc1        $f3, 0x175C($s1) (Delay Slot)
            { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5980), bits, 0x20f514u); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F54Cu;
            goto label_20f54c;
        }
    }
    // 0x20f518: 0xc620175c  lwc1        $f0, 0x175C($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5980), 0x20f518u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_20f51c:
    // 0x20f51c: 0xc62105a8  lwc1        $f1, 0x5A8($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1448), 0x20f51cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20f520: 0x3c014316  lui         $at, 0x4316
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17174 << 16));
    // 0x20f524: 0x44811000  mtc1        $at, $f2
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x20f528: 0x46010000  add.s       $f0, $f0, $f1
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x20f52c: 0x46001034  c.lt.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20f530: 0x0  nop
    // NOP
    // 0x20f534: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x20F534u;
    {
        const bool branch_taken_0x20f534 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x20F538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F534u;
        // 0x20f538: 0xe620175c  swc1        $f0, 0x175C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5980), bits, 0x20f538u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f534) {
            ctx->pc = 0x20F54Cu;
            goto label_20f54c;
        }
    }
    // 0x20f53c: 0x3c0142b4  lui         $at, 0x42B4
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x20f540: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20f544: 0xe623175c  swc1        $f3, 0x175C($s1)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5980), bits, 0x20f544u); }
    // 0x20f548: 0xe6201760  swc1        $f0, 0x1760($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5984), bits, 0x20f548u); }
label_20f54c:
    // 0x20f54c: 0x8e2316d0  lw          $v1, 0x16D0($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5840), 0x20f54cu));
    // 0x20f550: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x20f550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x20f554: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x20f554 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f554) {
            // 0x20f558: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
            ctx->pc = 0x20F5CCu;
            goto label_20f5cc;
        }
    }
    // 0x20f55c: 0xc62016c0  lwc1        $f0, 0x16C0($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5824), 0x20f55cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20f560: 0x3c02ffdf  lui         $v0, 0xFFDF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65503 << 16));
    // 0x20f564: 0x44800800  mtc1        $zero, $f1
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20f568: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x20f56c: 0x621024  and         $v0, $v1, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x20f570: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20f574: 0x0  nop
    // NOP
    // 0x20f578: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x20F578u;
    {
        const bool branch_taken_0x20f578 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x20F57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F578u;
        // 0x20f57c: 0xae2216d0  sw          $v0, 0x16D0($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5840), GPR_U32(ctx, 2), 0x20f57cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f578) {
            ctx->pc = 0x20F598u;
            goto label_20f598;
        }
    }
    // 0x20f580: 0x262316a0  addiu       $v1, $s1, 0x16A0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 5792));
    // 0x20f584: 0x262216b0  addiu       $v0, $s1, 0x16B0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 5808));
    // 0x20f588: 0x50620137  beql        $v1, $v0, . + 4 + (0x137 << 2)
    ctx->pc = 0x20F588u;
    {
        const bool branch_taken_0x20f588 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f588) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F588u;
            // 0x20f58c: 0x922202f5  lbu         $v0, 0x2F5($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 757), 0x20f58cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20FA68u;
            goto label_20fa68;
        }
    }
    // 0x20f590: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x20F590u;
    {
        const bool branch_taken_0x20f590 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F590u;
        // 0x20f594: 0xc62016b0  lwc1        $f0, 0x16B0($s1) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5808), 0x20f594u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f590) {
            ctx->pc = 0x20F5B4u;
            goto label_20f5b4;
        }
    }
label_20f598:
    // 0x20f598: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x20F5A0u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x20f5a0u)) {
        return;
    }
label_20f5a0:
    // 0x20f5a0: 0x8c4200f0  lw          $v0, 0xF0($v0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x20f5a0u));
    // 0x20f5a4: 0x262316a0  addiu       $v1, $s1, 0x16A0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 5792));
    // 0x20f5a8: 0x5062012f  beql        $v1, $v0, . + 4 + (0x12F << 2)
    ctx->pc = 0x20F5A8u;
    {
        const bool branch_taken_0x20f5a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f5a8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F5A8u;
            // 0x20f5ac: 0x922202f5  lbu         $v0, 0x2F5($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 757), 0x20f5acu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20FA68u;
            goto label_20fa68;
        }
    }
    // 0x20f5b0: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x20f5b0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_20f5b4:
    // 0x20f5b4: 0xe62016a0  swc1        $f0, 0x16A0($s1)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5792), bits, 0x20f5b4u); }
    // 0x20f5b8: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x20f5b8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20f5bc: 0xe4610004  swc1        $f1, 0x4($v1)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 4), bits, 0x20f5bcu); }
    // 0x20f5c0: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x20f5c0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20f5c4: 0x10000127  b           . + 4 + (0x127 << 2)
    ctx->pc = 0x20F5C4u;
    {
        const bool branch_taken_0x20f5c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F5C4u;
        // 0x20f5c8: 0xe4600008  swc1        $f0, 0x8($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 3), 8), bits, 0x20f5c8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f5c4) {
            ctx->pc = 0x20FA64u;
            goto label_20fa64;
        }
    }
label_20f5cc:
    // 0x20f5cc: 0x8e2217d0  lw          $v0, 0x17D0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6096), 0x20f5ccu));
    // 0x20f5d0: 0x8c6476b0  lw          $a0, 0x76B0($v1)
    ctx->pc = 0x20f5d0u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_think_a0_v0");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 30384)));
    }
    // 0x20f5d4: 0x8e250564  lw          $a1, 0x564($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1380), 0x20f5d4u));
    // 0x20f5d8: 0x441026  xor         $v0, $v0, $a0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x20f5dc: 0x24a5fdf8  addiu       $a1, $a1, -0x208
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966776));
    // 0x20f5e0: 0x30420007  andi        $v0, $v0, 0x7
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x20f5e4: 0x2ca30077  sltiu       $v1, $a1, 0x77
    ctx->pc = 0x20f5e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)119) ? 1 : 0);
    // 0x20f5e8: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x20f5e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x20f5ec: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        if (branch_taken_0x20f5e8) {
            ctx->pc = 0x20F610u;
            goto label_20f610;
        }
    }
    // 0x20f5f0: 0x3c020043  lui         $v0, 0x43
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
    // 0x20f5f4: 0x51880  sll         $v1, $a1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x20f5f8: 0x24422f50  addiu       $v0, $v0, 0x2F50
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12112));
    // 0x20f5fc: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20f600: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x20f600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x20f600u));
    // 0x20f604: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x20F60Cu: goto label_20f60c;
            case 0x20F610u: goto label_20f610;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F604u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_20f60c:
    // 0x20f60c: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20f610:
    // 0x20f610: 0x8e2216d4  lw          $v0, 0x16D4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5844), 0x20f610u));
    // 0x20f614: 0x3c03ffff  lui         $v1, 0xFFFF
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x20f618: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
    // 0x20f61c: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f620: 0x431824  and         $v1, $v0, $v1
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x20f624: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x20f628: 0x82300b  movn        $a2, $a0, $v0
    ctx->pc = 0x20f628u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
    // 0x20f62c: 0x10c0010d  beqz        $a2, . + 4 + (0x10D << 2)
    ctx->pc = 0x20F62Cu;
    {
        const bool branch_taken_0x20f62c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F62Cu;
        // 0x20f630: 0xae2316d4  sw          $v1, 0x16D4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5844), GPR_U32(ctx, 3), 0x20f630u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f62c) {
            ctx->pc = 0x20FA64u;
            goto label_20fa64;
        }
    }
    // 0x20f634: 0x4480a000  mtc1        $zero, $f20
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x20f638: 0xc09bcca  jal         func_26F328
    SET_GPR_U32(ctx, 31, 0x20F640u);
    // 0x20f63c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026F328_0x26f328, 0x26f328u, 0x20f640u)) {
        return;
    }
label_20f640:
    // 0x20f640: 0xc62016c0  lwc1        $f0, 0x16C0($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 5824), 0x20f640u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20f644: 0x4600a034  c.lt.s      $f20, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20f648: 0x0  nop
    ctx->pc = 0x20f648u;
    // NOP
    // 0x20f64c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x20f64c = (!(ctx->fcr31 & 0x800000));
        // 0x20f650: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x20f64c) {
            ctx->pc = 0x20F66Cu;
            goto label_20f66c;
        }
    }
    // 0x20f654: 0x8e2316d4  lw          $v1, 0x16D4($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5844), 0x20f654u));
    // 0x20f658: 0x3c02f7ff  lui         $v0, 0xF7FF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63487 << 16));
    // 0x20f65c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x20f660: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x20f660u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x20f664: 0x100000f4  b           . + 4 + (0xF4 << 2)
    {
        const bool branch_taken_0x20f664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x20f668: 0x262516b0  addiu       $a1, $s1, 0x16B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 5808));
        if (branch_taken_0x20f664) {
            ctx->pc = 0x20FA38u;
            goto label_20fa38;
        }
    }
label_20f66c:
    // 0x20f66c: 0x27a20030  addiu       $v0, $sp, 0x30
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x20f670: 0xfba00030  sqc2        $vf0, 0x30($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[0]), 0x20f670u);
    // 0x20f674: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x20F67Cu);
    // 0x20f678: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x20f67cu)) {
        return;
    }
label_20f67c:
    // 0x20f67c: 0x8c4300f0  lw          $v1, 0xF0($v0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x20f67cu));
    // 0x20f680: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x20f680u));
    // 0x20f684: 0xc4610004  lwc1        $f1, 0x4($v1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x20f684u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20f688: 0xc4400004  lwc1        $f0, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x20f688u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20f68c: 0x46000881  sub.s       $f2, $f1, $f0
    ctx->f[2] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x20f690: 0x46141034  c.lt.s      $f2, $f20
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20f694: 0x0  nop
    ctx->pc = 0x20f694u;
    // NOP
    // 0x20f698: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    {
        const bool branch_taken_0x20f698 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x20f698) {
            // 0x20f69c: 0x46001087  neg.s       $f2, $f2 (Delay Slot)
            ctx->f[2] = FPU_NEG_S(ctx->f[2]);
            ctx->pc = 0x20F6A0u;
            goto label_20f6a0;
        }
    }
label_20f6a0:
    // 0x20f6a0: 0xc6210618  lwc1        $f1, 0x618($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1560), 0x20f6a0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20f6a4: 0x3c014110  lui         $at, 0x4110
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x20f6a8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20f6ac: 0x0  nop
    // NOP
    // 0x20f6b0: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20f6b4: 0x0  nop
    ctx->pc = 0x20f6b4u;
    // NOP
    // 0x20f6b8: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x20f6b8 = (!(ctx->fcr31 & 0x800000));
        // 0x20f6bc: 0x26049b70  addiu       $a0, $s0, -0x6490 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941552));
        if (branch_taken_0x20f6b8) {
            ctx->pc = 0x20F70Cu;
            goto label_20f70c;
        }
    }
    // 0x20f6c0: 0x3c013fc0  lui         $at, 0x3FC0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x20f6c4: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20f6c8: 0x0  nop
    // NOP
    // 0x20f6cc: 0x46001034  c.lt.s      $f2, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20f6d0: 0x0  nop
    // NOP
    // 0x20f6d4: 0x4502000e  bc1fl       . + 4 + (0xE << 2)
    ctx->pc = 0x20F6D4u;
    {
        const bool branch_taken_0x20f6d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x20f6d4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F6D4u;
            // 0x20f6d8: 0xafa00034  sw          $zero, 0x34($sp) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0), 0x20f6d8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F710u;
            goto label_20f710;
        }
    }
    // 0x20f6dc: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x20F6E4u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x20f6e4u)) {
        return;
    }
label_20f6e4:
    // 0x20f6e4: 0x8c4200f0  lw          $v0, 0xF0($v0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x20f6e4u));
    // 0x20f6e8: 0x528200ce  beql        $s4, $v0, . + 4 + (0xCE << 2)
    ctx->pc = 0x20F6E8u;
    {
        const bool branch_taken_0x20f6e8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        if (branch_taken_0x20f6e8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F6E8u;
            // 0x20f6ec: 0x8e2316d4  lw          $v1, 0x16D4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5844), 0x20f6ecu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20FA24u;
            goto label_20fa24;
        }
    }
    // 0x20f6f0: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x20f6f0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20f6f4: 0xe7a00030  swc1        $f0, 0x30($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x20f6f4u); }
    // 0x20f6f8: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x20f6f8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20f6fc: 0xe6810004  swc1        $f1, 0x4($s4)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 4), bits, 0x20f6fcu); }
    // 0x20f700: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x20f700u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20f704: 0x100000c6  b           . + 4 + (0xC6 << 2)
    ctx->pc = 0x20F704u;
    {
        const bool branch_taken_0x20f704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F704u;
        // 0x20f708: 0xe6800008  swc1        $f0, 0x8($s4) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 8), bits, 0x20f708u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f704) {
            ctx->pc = 0x20FA20u;
            goto label_20fa20;
        }
    }
label_20f70c:
    // 0x20f70c: 0xafa00034  sw          $zero, 0x34($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0), 0x20f70cu);
label_20f710:
    // 0x20f710: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x20F718u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20F710u;
    // 0x20f714: 0xafa00038  sw          $zero, 0x38($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0), 0x20f714u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x20f718u)) {
        return;
    }
label_20f718:
    // 0x20f718: 0x2443ffff  addiu       $v1, $v0, -0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x20f71c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x20f71cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x20f720: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x20f720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x20f724: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x20f720) {
            ctx->pc = 0x20F740u;
            goto label_20f740;
        }
    }
    // 0x20f728: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20f72c: 0x24423130  addiu       $v0, $v0, 0x3130
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12592));
    // 0x20f730: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20f734: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x20f734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x20f734u));
    // 0x20f738: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x20F740u: goto label_20f740;
            case 0x20F74Cu: goto label_20f74c;
            case 0x20F758u: goto label_20f758;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F738u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_20f740:
    // 0x20f740: 0x8e2417d0  lw          $a0, 0x17D0($s1)
    ctx->pc = 0x20f740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6096), 0x20f740u));
    // 0x20f744: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x20f744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x20f748: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x20f744) {
            ctx->pc = 0x20F760u;
            goto label_20f760;
        }
    }
label_20f74c:
    // 0x20f74c: 0x8e2417d0  lw          $a0, 0x17D0($s1)
    ctx->pc = 0x20f74cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6096), 0x20f74cu));
    // 0x20f750: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x20f750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x20f754: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x20f750) {
            ctx->pc = 0x20F760u;
            goto label_20f760;
        }
    }
label_20f758:
    // 0x20f758: 0x8e2417d0  lw          $a0, 0x17D0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 6096), 0x20f758u));
    // 0x20f75c: 0x24020007  addiu       $v0, $zero, 0x7
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_20f760:
    // 0x20f760: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x20F760u;
    {
        const bool branch_taken_0x20f760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20f760) {
            ctx->pc = 0x20F764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F760u;
            // 0x20f764: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20F768u;
            goto label_20f768;
        }
    }
    ctx->pc = 0x20F768u;
label_20f768:
    // 0x20f768: 0x82001b  divu        $zero, $a0, $v0
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x20f76c: 0x1810  mfhi        $v1
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x20f770: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x20f770u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x20f774: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x20f774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x20f778: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x20f774) {
            ctx->pc = 0x20F794u;
            goto label_20f794;
        }
    }
    // 0x20f77c: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x20f780: 0x24423150  addiu       $v0, $v0, 0x3150
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12624));
    // 0x20f784: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x20f788: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x20f788u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x20f788u));
    // 0x20f78c: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x20F794u: goto label_20f794;
            case 0x20F79Cu: goto label_20f79c;
            case 0x20F7ACu: goto label_20f7ac;
            case 0x20F7C4u: goto label_20f7c4;
            case 0x20F7D4u: goto label_20f7d4;
            case 0x20F7ECu: goto label_20f7ec;
            case 0x20F804u: goto label_20f804;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20F78Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_20f794:
    // 0x20f794: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x20F794u;
    {
        const bool branch_taken_0x20f794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F794u;
        // 0x20f798: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0), 0x20f798u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f794) {
            ctx->pc = 0x20F81Cu;
            goto label_20f81c;
        }
    }
label_20f79c:
    // 0x20f79c: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x20f7a0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20f7a4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x20F7A4u;
    {
        const bool branch_taken_0x20f7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F7A4u;
        // 0x20f7a8: 0xe7a00038  swc1        $f0, 0x38($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 56), bits, 0x20f7a8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f7a4) {
            ctx->pc = 0x20F7FCu;
            goto label_20f7fc;
        }
    }
label_20f7ac:
    // 0x20f7ac: 0x3c01bf80  lui         $at, 0xBF80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x20f7b0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20f7b4: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x20f7b8: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20f7bc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x20F7BCu;
    {
        const bool branch_taken_0x20f7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F7BCu;
        // 0x20f7c0: 0xe7a00030  swc1        $f0, 0x30($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x20f7c0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f7bc) {
            ctx->pc = 0x20F818u;
            goto label_20f818;
        }
    }
label_20f7c4:
    // 0x20f7c4: 0x3c013fc0  lui         $at, 0x3FC0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x20f7c8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20f7cc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x20F7CCu;
    {
        const bool branch_taken_0x20f7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F7CCu;
        // 0x20f7d0: 0xe7a00038  swc1        $f0, 0x38($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 56), bits, 0x20f7d0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f7cc) {
            ctx->pc = 0x20F7FCu;
            goto label_20f7fc;
        }
    }
label_20f7d4:
    // 0x20f7d4: 0x3c01bfc0  lui         $at, 0xBFC0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49088 << 16));
    // 0x20f7d8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20f7dc: 0x3c013fc0  lui         $at, 0x3FC0
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x20f7e0: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20f7e4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x20F7E4u;
    {
        const bool branch_taken_0x20f7e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F7E4u;
        // 0x20f7e8: 0xe7a00030  swc1        $f0, 0x30($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x20f7e8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f7e4) {
            ctx->pc = 0x20F818u;
            goto label_20f818;
        }
    }
label_20f7ec:
    // 0x20f7ec: 0x3c014000  lui         $at, 0x4000
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x20f7f0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20f7f4: 0x0  nop
    // NOP
    // 0x20f7f8: 0xe7a00038  swc1        $f0, 0x38($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 56), bits, 0x20f7f8u); }
label_20f7fc:
    // 0x20f7fc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x20F7FCu;
    {
        const bool branch_taken_0x20f7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20F800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F7FCu;
        // 0x20f800: 0xe7a00030  swc1        $f0, 0x30($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x20f800u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f7fc) {
            ctx->pc = 0x20F81Cu;
            goto label_20f81c;
        }
    }
label_20f804:
    // 0x20f804: 0x3c01c000  lui         $at, 0xC000
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x20f808: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20f80c: 0x3c014000  lui         $at, 0x4000
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x20f810: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20f814: 0xe7a00030  swc1        $f0, 0x30($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x20f814u); }
label_20f818:
    // 0x20f818: 0xe7a10038  swc1        $f1, 0x38($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 56), bits, 0x20f818u); }
label_20f81c:
    // 0x20f81c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x20F824u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x20f824u)) {
        return;
    }
label_20f824:
    // 0x20f824: 0x24450080  addiu       $a1, $v0, 0x80
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x20f828: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f82c: 0xc0c28ac  jal         func_30A2B0
    SET_GPR_U32(ctx, 31, 0x20F834u);
    // 0x20f830: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x20f834u)) {
        return;
    }
label_20f834:
    // 0x20f834: 0xfba00040  sqc2        $vf0, 0x40($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[0]), 0x20f834u);
    // 0x20f838: 0xfba00050  sqc2        $vf0, 0x50($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[0]), 0x20f838u);
    // 0x20f83c: 0xfba00060  sqc2        $vf0, 0x60($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[0]), 0x20f83cu);
    // 0x20f840: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x20F848u);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x20f848u)) {
        return;
    }
label_20f848:
    // 0x20f848: 0x8c4200f0  lw          $v0, 0xF0($v0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 240), 0x20f848u));
    // 0x20f84c: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x20f84cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x20f850: 0x12420007  beq         $s2, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x20f850 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        // 0x20f854: 0x27a50050  addiu       $a1, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        if (branch_taken_0x20f850) {
            ctx->pc = 0x20F870u;
            goto label_20f870;
        }
    }
    // 0x20f858: 0xc4400000  lwc1        $f0, 0x0($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x20f858u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20f85c: 0xe7a00040  swc1        $f0, 0x40($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), bits, 0x20f85cu); }
    // 0x20f860: 0xc4410004  lwc1        $f1, 0x4($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x20f860u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20f864: 0xe7a10044  swc1        $f1, 0x44($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 68), bits, 0x20f864u); }
    // 0x20f868: 0xc4400008  lwc1        $f0, 0x8($v0)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x20f868u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20f86c: 0xe7a00048  swc1        $f0, 0x48($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 72), bits, 0x20f86cu); }
label_20f870:
    // 0x20f870: 0x10b40006  beq         $a1, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x20F870u;
    {
        const bool branch_taken_0x20f870 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 20));
        ctx->pc = 0x20F874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F870u;
        // 0x20f874: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x20f874u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f870) {
            ctx->pc = 0x20F88Cu;
            goto label_20f88c;
        }
    }
    // 0x20f878: 0xc6810004  lwc1        $f1, 0x4($s4)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 4), 0x20f878u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20f87c: 0xc6820008  lwc1        $f2, 0x8($s4)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 20), 8), 0x20f87cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20f880: 0xe7a10054  swc1        $f1, 0x54($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 84), bits, 0x20f880u); }
    // 0x20f884: 0xe7a00050  swc1        $f0, 0x50($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 80), bits, 0x20f884u); }
    // 0x20f888: 0xe7a20058  swc1        $f2, 0x58($sp)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 88), bits, 0x20f888u); }
label_20f88c:
    // 0x20f88c: 0xc7a00044  lwc1        $f0, 0x44($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 68), 0x20f88cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20f890: 0x24100001  addiu       $s0, $zero, 0x1
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20f894: 0x3c013f00  lui         $at, 0x3F00
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x20f898: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x20f89c: 0x27b30060  addiu       $s3, $sp, 0x60
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x20f8a0: 0xc7a10054  lwc1        $f1, 0x54($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 84), 0x20f8a0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20f8a4: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f8a8: 0x46140000  add.s       $f0, $f0, $f20
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x20f8ac: 0xafa00000  sw          $zero, 0x0($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0), 0x20f8acu);
    // 0x20f8b0: 0x46140840  add.s       $f1, $f1, $f20
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x20f8b4: 0xafa00008  sw          $zero, 0x8($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x20f8b4u);
    // 0x20f8b8: 0xafa00010  sw          $zero, 0x10($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0), 0x20f8b8u);
    // 0x20f8bc: 0x260302d  daddu       $a2, $s3, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f8c0: 0xe7a00044  swc1        $f0, 0x44($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 68), bits, 0x20f8c0u); }
    // 0x20f8c4: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f8c8: 0xe7a10054  swc1        $f1, 0x54($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 84), bits, 0x20f8c8u); }
    // 0x20f8cc: 0x24080007  addiu       $t0, $zero, 0x7
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x20f8d0: 0xafa00018  sw          $zero, 0x18($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0), 0x20f8d0u);
    // 0x20f8d4: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f8d8: 0xafb00020  sw          $s0, 0x20($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16), 0x20f8d8u);
    // 0x20f8dc: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20f8e0: 0xc04c784  jal         func_131E10
    SET_GPR_U32(ctx, 31, 0x20F8E8u);
    // 0x20f8e4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ChkLine_0x131e10, 0x131e10u, 0x20f8e8u)) {
        return;
    }
label_20f8e8:
    // 0x20f8e8: 0x5450004e  bnel        $v0, $s0, . + 4 + (0x4E << 2)
    ctx->pc = 0x20F8E8u;
    {
        const bool branch_taken_0x20f8e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x20f8e8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20F8E8u;
            // 0x20f8ec: 0x8e2316d4  lw          $v1, 0x16D4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5844), 0x20f8ecu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20FA24u;
            goto label_20fa24;
        }
    }
    // 0x20f8f0: 0xfba00070  sqc2        $vf0, 0x70($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[0]), 0x20f8f0u);
    // 0x20f8f4: 0x27b00090  addiu       $s0, $sp, 0x90
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x20f8f8: 0x27b50080  addiu       $s5, $sp, 0x80
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x20f8fc: 0xfba00090  sqc2        $vf0, 0x90($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[0]), 0x20f8fcu);
    // 0x20f900: 0xda440000  lqc2        $vf4, 0x0($s2)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 18), 0), 0x20f900u));
    // 0x20f904: 0xda650000  lqc2        $vf5, 0x0($s3)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 19), 0), 0x20f904u));
    // 0x20f908: 0x4bc5212c  vsub.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x20f90c: 0xfba40090  sqc2        $vf4, 0x90($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[4]), 0x20f90cu);
    // 0x20f910: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 16), 0), 0x20f910u));
    // 0x20f914: 0xfba40080  sqc2        $vf4, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[4]), 0x20f914u);
    // 0x20f918: 0xc7a00080  lwc1        $f0, 0x80($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 128), 0x20f918u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20f91c: 0xc7a10084  lwc1        $f1, 0x84($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 132), 0x20f91cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20f920: 0xc7a20088  lwc1        $f2, 0x88($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 136), 0x20f920u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20f924: 0xe7a00070  swc1        $f0, 0x70($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 112), bits, 0x20f924u); }
    // 0x20f928: 0xe7a10074  swc1        $f1, 0x74($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 116), bits, 0x20f928u); }
    // 0x20f92c: 0xe7a20078  swc1        $f2, 0x78($sp)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 120), bits, 0x20f92cu); }
    // 0x20f930: 0xfba00090  sqc2        $vf0, 0x90($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[0]), 0x20f930u);
    // 0x20f934: 0xc04078a  jal         func_101E28
    SET_GPR_U32(ctx, 31, 0x20F93Cu);
    // 0x20f938: 0x27a40070  addiu       $a0, $sp, 0x70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_001F7DF8_00101E28_0x101e28, 0x101e28u, 0x20f93cu)) {
        return;
    }
label_20f93c:
    // 0x20f93c: 0x46000086  mov.s       $f2, $f0
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x20f940: 0x44800000  mtc1        $zero, $f0
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20f944: 0x0  nop
    // NOP
    // 0x20f948: 0x46020034  c.lt.s      $f0, $f2
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20f94c: 0x0  nop
    // NOP
    // 0x20f950: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x20F950u;
    {
        const bool branch_taken_0x20f950 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x20F954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F950u;
        // 0x20f954: 0xc7a40070  lwc1        $f4, 0x70($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 112), 0x20f954u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f950) {
            ctx->pc = 0x20F994u;
            goto label_20f994;
        }
    }
    // 0x20f958: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x20f95c: 0x44810800  mtc1        $at, $f1
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20f960: 0x0  nop
    // NOP
    // 0x20f964: 0x0  nop
    // NOP
    // 0x20f968: 0x46020843  div.s       $f1, $f1, $f2
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[2]);
    // 0x20f96c: 0xc7a30074  lwc1        $f3, 0x74($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 116), 0x20f96cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x20f970: 0xc7a20078  lwc1        $f2, 0x78($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 120), 0x20f970u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20f974: 0xc7a0007c  lwc1        $f0, 0x7C($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 124), 0x20f974u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20f978: 0xe7a0009c  swc1        $f0, 0x9C($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 156), bits, 0x20f978u); }
    // 0x20f97c: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x20f980: 0x46012102  mul.s       $f4, $f4, $f1
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[1]);
    // 0x20f984: 0x460118c2  mul.s       $f3, $f3, $f1
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x20f988: 0xe7a20098  swc1        $f2, 0x98($sp)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 152), bits, 0x20f988u); }
    // 0x20f98c: 0xe7a40090  swc1        $f4, 0x90($sp)
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 144), bits, 0x20f98cu); }
    // 0x20f990: 0xe7a30094  swc1        $f3, 0x94($sp)
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 148), bits, 0x20f990u); }
label_20f994:
    // 0x20f994: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 16), 0), 0x20f994u));
    // 0x20f998: 0xfba40080  sqc2        $vf4, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[4]), 0x20f998u);
    // 0x20f99c: 0xc7a00084  lwc1        $f0, 0x84($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 132), 0x20f99cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20f9a0: 0x27a20070  addiu       $v0, $sp, 0x70
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x20f9a4: 0xc7a20080  lwc1        $f2, 0x80($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 128), 0x20f9a4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20f9a8: 0xc7a10088  lwc1        $f1, 0x88($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 136), 0x20f9a8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20f9ac: 0xe7a00074  swc1        $f0, 0x74($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 116), bits, 0x20f9acu); }
    // 0x20f9b0: 0xe7a20070  swc1        $f2, 0x70($sp)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 112), bits, 0x20f9b0u); }
    // 0x20f9b4: 0xe7a10078  swc1        $f1, 0x78($sp)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 120), bits, 0x20f9b4u); }
    // 0x20f9b8: 0x3c013e99  lui         $at, 0x3E99
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x20f9bc: 0x3421999a  ori         $at, $at, 0x999A
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x20f9c0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20f9c4: 0xdba40070  lqc2        $vf4, 0x70($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x20f9c4u));
    // 0x20f9c8: 0x44080000  mfc1        $t0, $f0
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x20f9cc: 0x48a82800  qmtc2.ni    $t0, $vf5
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 8));
    // 0x20f9d0: 0x4bc52118  vmulx.xyz   $vf4, $vf4, $vf5x
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ps2VuBcast<0>(ctx->vu0_vf[5])); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x20f9d4: 0xfba40070  sqc2        $vf4, 0x70($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[4]), 0x20f9d4u);
    // 0x20f9d8: 0xda640000  lqc2        $vf4, 0x0($s3)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 19), 0), 0x20f9d8u));
    // 0x20f9dc: 0xfba40090  sqc2        $vf4, 0x90($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[4]), 0x20f9dcu);
    // 0x20f9e0: 0xdba40090  lqc2        $vf4, 0x90($sp)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 29), 144), 0x20f9e0u));
    // 0x20f9e4: 0xd8450000  lqc2        $vf5, 0x0($v0)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 2), 0), 0x20f9e4u));
    // 0x20f9e8: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x20f9ec: 0xfba40090  sqc2        $vf4, 0x90($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[4]), 0x20f9ecu);
    // 0x20f9f0: 0xda040000  lqc2        $vf4, 0x0($s0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 16), 0), 0x20f9f0u));
    // 0x20f9f4: 0xfba40080  sqc2        $vf4, 0x80($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[4]), 0x20f9f4u);
    // 0x20f9f8: 0x12950006  beq         $s4, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x20F9F8u;
    {
        const bool branch_taken_0x20f9f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 21));
        ctx->pc = 0x20F9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20F9F8u;
        // 0x20f9fc: 0xc7a00080  lwc1        $f0, 0x80($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 128), 0x20f9fcu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x20f9f8) {
            ctx->pc = 0x20FA14u;
            goto label_20fa14;
        }
    }
    // 0x20fa00: 0xc7a20084  lwc1        $f2, 0x84($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 132), 0x20fa00u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20fa04: 0xc7a10088  lwc1        $f1, 0x88($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 136), 0x20fa04u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20fa08: 0xe7a00030  swc1        $f0, 0x30($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x20fa08u); }
    // 0x20fa0c: 0xe6810008  swc1        $f1, 0x8($s4)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 8), bits, 0x20fa0cu); }
    // 0x20fa10: 0xe6820004  swc1        $f2, 0x4($s4)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 20), 4), bits, 0x20fa10u); }
label_20fa14:
    // 0x20fa14: 0xc7a00034  lwc1        $f0, 0x34($sp)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 52), 0x20fa14u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20fa18: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x20fa1c: 0xe7a00034  swc1        $f0, 0x34($sp)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 52), bits, 0x20fa1cu); }
label_20fa20:
    // 0x20fa20: 0x8e2316d4  lw          $v1, 0x16D4($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5844), 0x20fa20u));
label_20fa24:
    // 0x20fa24: 0x3c02f7ff  lui         $v0, 0xF7FF
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63487 << 16));
    // 0x20fa28: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x20fa2c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fa30: 0x621824  and         $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x20fa34: 0x27a50030  addiu       $a1, $sp, 0x30
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_20fa38:
    // 0x20fa38: 0xae2316d4  sw          $v1, 0x16D4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5844), GPR_U32(ctx, 3), 0x20fa38u);
    // 0x20fa3c: 0xc0a9d38  jal         func_2A74E0
    SET_GPR_U32(ctx, 31, 0x20FA44u);
    // 0x20fa40: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A74E0_0x2a74e0, 0x2a74e0u, 0x20fa44u)) {
        return;
    }
label_20fa44:
    // 0x20fa44: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fa48: 0xc0a9f28  jal         func_2A7CA0
    SET_GPR_U32(ctx, 31, 0x20FA50u);
    // 0x20fa4c: 0x262516a0  addiu       $a1, $s1, 0x16A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 5792));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A7CA0_0x2a7ca0, 0x2a7ca0u, 0x20fa50u)) {
        return;
    }
    ctx->pc = 0x20FA50u;
label_20fa50:
    // 0x20fa50: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x20fa50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x20fa54: 0x3c030800  lui         $v1, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
        if (branch_taken_0x20fa50) {
            ctx->pc = 0x20FA64u;
            goto label_20fa64;
        }
    }
    // 0x20fa58: 0x8e2216d4  lw          $v0, 0x16D4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5844), 0x20fa58u));
    // 0x20fa5c: 0x431025  or          $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x20fa60: 0xae2216d4  sw          $v0, 0x16D4($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 5844), GPR_U32(ctx, 2), 0x20fa60u);
label_20fa64:
    // 0x20fa64: 0x922202f5  lbu         $v0, 0x2F5($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 757), 0x20fa64u));
label_20fa68:
    // 0x20fa68: 0x2c4200ae  sltiu       $v0, $v0, 0xAE
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)174) ? 1 : 0);
    // 0x20fa6c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x20FA6Cu;
    {
        const bool branch_taken_0x20fa6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fa6c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20FA6Cu;
            // 0x20fa70: 0xa22002f5  sb          $zero, 0x2F5($s1) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 17), 757), (uint8_t)GPR_U32(ctx, 0), 0x20fa70u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20FA74u;
            goto label_20fa74;
        }
    }
label_20fa74:
    // 0x20fa74: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x20fa78: 0x922302f5  lbu         $v1, 0x2F5($s1)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 757), 0x20fa78u));
    // 0x20fa7c: 0x2446f1c8  addiu       $a2, $v0, -0xE38
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963656));
    // 0x20fa80: 0x40402d  daddu       $t0, $v0, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fa84: 0x310c0  sll         $v0, $v1, 3
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x20fa88: 0x462021  addu        $a0, $v0, $a2
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x20fa8c: 0x84850002  lh          $a1, 0x2($a0)
    ctx->pc = 0x20fa8cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 2), 0x20fa8cu));
    // 0x20fa90: 0x4a0000a  bltz        $a1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x20fa90 = (GPR_S64(ctx, 5) < 0);
        // 0x20fa94: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x20fa90) {
            ctx->pc = 0x20FABCu;
            goto label_20fabc;
        }
    }
    // 0x20fa98: 0x84820004  lh          $v0, 0x4($a0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 4), 0x20fa98u));
    // 0x20fa9c: 0x518c0  sll         $v1, $a1, 3
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x20faa0: 0x2221021  addu        $v0, $s1, $v0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x20faa4: 0x8c440000  lw          $a0, 0x0($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x20faa4u));
    // 0x20faa8: 0x641821  addu        $v1, $v1, $a0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x20faac: 0xdc76fff8  ld          $s6, -0x8($v1)
    SET_GPR_U64(ctx, 22, READ64_PC(ADD32(GPR_U32(ctx, 3), 4294967288), 0x20faacu));
    // 0x20fab0: 0x16303f  dsra32      $a2, $s6, 0
    ctx->pc = 0x20fab0u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 22) >> (32 + 0));
    // 0x20fab4: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x20fab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x20fab8: 0x2503f1c8  addiu       $v1, $t0, -0xE38 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294963656));
        if (branch_taken_0x20fab4) {
            ctx->pc = 0x20FAC8u;
            goto label_20fac8;
        }
    }
label_20fabc:
    // 0x20fabc: 0xc21021  addu        $v0, $a2, $v0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x20fac0: 0x8c460004  lw          $a2, 0x4($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x20fac0u));
    // 0x20fac4: 0x2503f1c8  addiu       $v1, $t0, -0xE38
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 4294963656));
label_20fac8:
    // 0x20fac8: 0x710c0  sll         $v0, $a3, 3
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x20facc: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x20fad0: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x20FAD0u;
    {
        const bool branch_taken_0x20fad0 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x20FAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FAD0u;
        // 0x20fad4: 0x84430000  lh          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 0), 0x20fad4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fad0) {
            ctx->pc = 0x20FAECu;
            goto label_20faec;
        }
    }
    // 0x20fad8: 0x32c2ffff  andi        $v0, $s6, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
    // 0x20fadc: 0x21400  sll         $v0, $v0, 16
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x20fae0: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x20fae0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x20fae4: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x20fae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x20fae8: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_enemy_step_hold");
        if (hook) hook(rdram, ctx, runtime);
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    } else {
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    }
        if (branch_taken_0x20fae4) {
            ctx->pc = 0x20FAF0u;
            goto label_20faf0;
        }
    }
label_20faec:
    // 0x20faec: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x20faecu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_enemy_step_hold");
        if (hook) hook(rdram, ctx, runtime);
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    } else {
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    }
label_20faf0:
    // 0x20faf0: 0xc0f809  jalr        $a2
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x20FAF8u);
        // 0x20faf4: 0x2222021  addu        $a0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x20FAF0u, 0x20FAF8u, "JALR")) {
            return;
        }
    }
label_20faf8:
    // 0x20faf8: 0x8e2316d0  lw          $v1, 0x16D0($s1)
    ctx->pc = 0x20faf8u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_hold_handler_end");
        if (hook) hook(rdram, ctx, runtime);
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5840)));
    } else {
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5840)));
    }
    // 0x20fafc: 0x3c020800  lui         $v0, 0x800
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
    // 0x20fb00: 0x34428000  ori         $v0, $v0, 0x8000
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x20fb04: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x20fb04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x20fb08: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x20fb08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x20fb08) {
            ctx->pc = 0x20FB40u;
            goto label_20fb40;
        }
    }
    // 0x20fb10: 0xc6210618  lwc1        $f1, 0x618($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 1560), 0x20fb10u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20fb14: 0x3c0143c8  lui         $at, 0x43C8
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17352 << 16));
    // 0x20fb18: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20fb1c: 0x0  nop
    // NOP
    // 0x20fb20: 0x46000834  c.lt.s      $f1, $f0
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x20fb24: 0x0  nop
    ctx->pc = 0x20fb24u;
    // NOP
    // 0x20fb28: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x20fb28 = (!(ctx->fcr31 & 0x800000));
        // 0x20fb2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x20fb28) {
            ctx->pc = 0x20FB78u;
            goto label_20fb78;
        }
    }
    // 0x20fb30: 0xc0aa1fa  jal         func_2A87E8
    SET_GPR_U32(ctx, 31, 0x20FB38u);
    // 0x20fb34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A87E8_0x2a87e8, 0x2a87e8u, 0x20fb38u)) {
        return;
    }
label_20fb38:
    // 0x20fb38: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x20FB38u;
    {
        const bool branch_taken_0x20fb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FB38u;
        // 0x20fb3c: 0xa2201866  sb          $zero, 0x1866($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 6246), (uint8_t)GPR_U32(ctx, 0), 0x20fb3cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fb38) {
            ctx->pc = 0x20FB7Cu;
            goto label_20fb7c;
        }
    }
label_20fb40:
    // 0x20fb40: 0xc09ba94  jal         func_26EA50
    SET_GPR_U32(ctx, 31, 0x20FB48u);
    // 0x20fb44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEm00_stepFadeIn_0x26ea50, 0x26ea50u, 0x20fb48u)) {
        return;
    }
label_20fb48:
    // 0x20fb48: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x20FB48u;
    {
        const bool branch_taken_0x20fb48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20fb48) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20FB48u;
            // 0x20fb4c: 0xa2201866  sb          $zero, 0x1866($s1) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 17), 6246), (uint8_t)GPR_U32(ctx, 0), 0x20fb4cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20FB7Cu;
            goto label_20fb7c;
        }
    }
    // 0x20fb50: 0x8e230564  lw          $v1, 0x564($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1380), 0x20fb50u));
    // 0x20fb54: 0x2402026a  addiu       $v0, $zero, 0x26A
    ctx->pc = 0x20fb54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 618));
    // 0x20fb58: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x20fb58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x20fb5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x20fb58) {
            ctx->pc = 0x20FB70u;
            goto label_20fb70;
        }
    }
    // 0x20fb60: 0xc09d91e  jal         func_276478
    SET_GPR_U32(ctx, 31, 0x20FB68u);
    // 0x20fb64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00276478_0x276478, 0x276478u, 0x20fb68u)) {
        return;
    }
label_20fb68:
    // 0x20fb68: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20FB68u;
    {
        const bool branch_taken_0x20fb68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20FB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20FB68u;
        // 0x20fb6c: 0xa2201866  sb          $zero, 0x1866($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 6246), (uint8_t)GPR_U32(ctx, 0), 0x20fb6cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20fb68) {
            ctx->pc = 0x20FB7Cu;
            goto label_20fb7c;
        }
    }
label_20fb70:
    // 0x20fb70: 0xc0aa1fa  jal         func_2A87E8
    SET_GPR_U32(ctx, 31, 0x20FB78u);
    // 0x20fb74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A87E8_0x2a87e8, 0x2a87e8u, 0x20fb78u)) {
        return;
    }
label_20fb78:
    // 0x20fb78: 0xa2201866  sb          $zero, 0x1866($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 6246), (uint8_t)GPR_U32(ctx, 0), 0x20fb78u);
label_20fb7c:
    // 0x20fb7c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20fb80: 0xc0a3b5e  jal         func_28ED78
    SET_GPR_U32(ctx, 31, 0x20FB88u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20FB80u;
    // 0x20fb84: 0xa2201867  sb          $zero, 0x1867($s1) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 6247), (uint8_t)GPR_U32(ctx, 0), 0x20fb84u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0028ED78_0x28ed78, 0x28ed78u, 0x20fb88u)) {
        return;
    }
label_20fb88:
    // 0x20fb88: 0x7bb00110  lq          $s0, 0x110($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 272), 0x20fb88u));
    // 0x20fb8c: 0x7bb10100  lq          $s1, 0x100($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 256), 0x20fb8cu));
    // 0x20fb90: 0x7bb200f0  lq          $s2, 0xF0($sp)
    SET_GPR_VEC(ctx, 18, READ128_PC(ADD32(GPR_U32(ctx, 29), 240), 0x20fb90u));
    // 0x20fb94: 0x7bb300e0  lq          $s3, 0xE0($sp)
    SET_GPR_VEC(ctx, 19, READ128_PC(ADD32(GPR_U32(ctx, 29), 224), 0x20fb94u));
    // 0x20fb98: 0x7bb400d0  lq          $s4, 0xD0($sp)
    SET_GPR_VEC(ctx, 20, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x20fb98u));
    // 0x20fb9c: 0x7bb500c0  lq          $s5, 0xC0($sp)
    SET_GPR_VEC(ctx, 21, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x20fb9cu));
    // 0x20fba0: 0x7bb600b0  lq          $s6, 0xB0($sp)
    SET_GPR_VEC(ctx, 22, READ128_PC(ADD32(GPR_U32(ctx, 29), 176), 0x20fba0u));
    // 0x20fba4: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 160), 0x20fba4u));
    // 0x20fba8: 0xc7b40120  lwc1        $f20, 0x120($sp)
    ctx->pc = 0x20fba8u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 288), 0x20fba8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x20fbac: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x20fbb0: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20FBACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x20fbb4: 0x0  nop
    // NOP
    ctx->pc = 0x20fbb8u;
}