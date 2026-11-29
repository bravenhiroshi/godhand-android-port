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

// Function: func_0031D3D0
// Address: 0x31d3d0 - 0x31d658
void func_0031D3D0_0x31d3d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0031D3D0_0x31d3d0");
#endif

    if (__builtin_expect(ctx->pc != 0x31d3d0u, 0)) {
        switch (ctx->pc) {
            case 0x31d414u: goto label_31d414;
            case 0x31d450u: goto label_31d450;
            case 0x31d46cu: goto label_31d46c;
            case 0x31d484u: goto label_31d484;
            case 0x31d4a4u: goto label_31d4a4;
            case 0x31d4b4u: goto label_31d4b4;
            case 0x31d4fcu: goto label_31d4fc;
            case 0x31d5d8u: goto label_31d5d8;
            case 0x31d5e0u: goto label_31d5e0;
            case 0x31d5f4u: goto label_31d5f4;
            case 0x31d5fcu: goto label_31d5fc;
            case 0x31d61cu: goto label_31d61c;
            case 0x31d628u: goto label_31d628;
            default: break;
        }
    }

    ctx->pc = 0x31d3d0u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x31d3d0: 0x27bdff30  addiu       $sp, $sp, -0xD0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967088)))));
        // 0x31d3d4: 0x7fb30090  sq          $s3, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31D3D4u);
        // 0x31d3d8: 0x7fb40080  sq          $s4, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31D3D8u);
        // 0x31d3dc: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x31d3e0: 0x7fb100b0  sq          $s1, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31D3E0u);
        // 0x31d3e4: 0xa0a02d  daddu       $s4, $a1, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31d3e8: 0x7fb70050  sq          $s7, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31D3E8u);
        // 0x31d3ec: 0x30f100ff  andi        $s1, $a3, 0xFF
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        // 0x31d3f0: 0x7fb000c0  sq          $s0, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31D3F0u);
        // 0x31d3f4: 0xc0b82d  daddu       $s7, $a2, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31d3f8: 0x7fb200a0  sq          $s2, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31D3F8u);
        // 0x31d3fc: 0x202d  daddu       $a0, $zero, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x31d400: 0x7fb50070  sq          $s5, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31D400u);
        // 0x31d404: 0x7fb60060  sq          $s6, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31D404u);
        // 0x31d408: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31D408u);
        // 0x31d40c: 0xc0c3ea6  jal         func_30FA98
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x31D414u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x31d410: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &CreateObj_0x30fa98, 0x30fa98u, 0x31d414u)) {
        return;
    }
label_31d414:
    // 0x31d414: 0x40182d  daddu       $v1, $v0, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d418: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31d418u;
    {
        const bool branch_taken_0x31d418 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x31d418) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31D418u;
            // 0x31d41c: 0x8c620214  lw          $v0, 0x214($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 532), 0x31d41cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31D428u;
            goto label_31d428;
        }
    }
    ctx->pc = 0x31D420u;
    // 0x31d420: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x31d420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31d424: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31d420) {
            ctx->pc = 0x31D454u;
            goto label_31d454;
        }
    }
    ctx->pc = 0x31D428u;
label_31d428:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x31d428: 0x3c050032  lui         $a1, 0x32
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50 << 16)))));
        // 0x31d42c: 0x3c080015  lui         $t0, 0x15
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)21 << 16)))));
        // 0x31d430: 0x24a59fc8  addiu       $a1, $a1, -0x6038
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294942664)))));
        // 0x31d434: 0x84470000  lh          $a3, 0x0($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x31D434u)))));
        // 0x31d438: 0x2508e8d8  addiu       $t0, $t0, -0x1728
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294961368)))));
        // 0x31d43c: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x31D43Cu));
        // 0x31d440: 0x60482d  daddu       $t1, $v1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x31d444: 0x673821  addu        $a3, $v1, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r7))))));
        // 0x31d448: 0xc0c7eba  jal         func_31FAE8
        SET_GPR_U32(ctx, 31, 0x31D450u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x31d44c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x31fae8, 0x31fae8u, 0x31d450u)) {
        return;
    }
label_31d450:
    // 0x31d450: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31d454:
    // 0x31d454: 0xafb40000  sw          $s4, 0x0($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20), 0x31d454u);
    // 0x31d458: 0x3c100200  lui         $s0, 0x200
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)512 << 16));
    // 0x31d45c: 0x11800a  movz        $s0, $zero, $s1
    ctx->pc = 0x31d45cu;
    if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x31d460: 0x36101000  ori         $s0, $s0, 0x1000
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)4096);
    // 0x31d464: 0xc0524c4  jal         func_149310
    SET_GPR_U32(ctx, 31, 0x31D46Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D464u;
    // 0x31d468: 0x92760043  lbu         $s6, 0x43($s3) (Delay Slot)
    SET_GPR_ZE32(ctx, 22, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 19), 67), 0x31d468u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &GetActiveState_149310_0x149310, 0x149310u, 0x31d46cu)) {
        return;
    }
    ctx->pc = 0x31D46Cu;
label_31d46c:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31d46c: 0x27b50010  addiu       $s5, $sp, 0x10
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        // 0x31d470: 0x3c030100  lui         $v1, 0x100
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)256 << 16)))));
        // 0x31d474: 0x2038025  or          $s0, $s0, $v1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 | bb_r3));
        // 0x31d478: 0x40882d  daddu       $s1, $v0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31d47c: 0xc07e290  jal         func_1F8A40
        SET_GPR_U32(ctx, 31, 0x31D484u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x31d480: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cBoundingBox_0x1f8a40, 0x1f8a40u, 0x31d484u)) {
        return;
    }
label_31d484:
    // 0x31d484: 0x502d  daddu       $t2, $zero, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d488: 0x200382d  daddu       $a3, $s0, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d48c: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d490: 0x280282d  daddu       $a1, $s4, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d494: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d498: 0x24080001  addiu       $t0, $zero, 0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31d49c: 0xc052108  jal         func_148420
    SET_GPR_U32(ctx, 31, 0x31D4A4u);
    // 0x31d4a0: 0x2a0482d  daddu       $t1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00148420_0x148420, 0x148420u, 0x31d4a4u)) {
        return;
    }
label_31d4a4:
    // 0x31d4a4: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d4a8: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d4ac: 0xc052d90  jal         func_14B640
    SET_GPR_U32(ctx, 31, 0x31D4B4u);
    // 0x31d4b0: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_addMesh_0x14b640, 0x14b640u, 0x31d4b4u)) {
        return;
    }
    ctx->pc = 0x31D4B4u;
label_31d4b4:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x31d4b4: 0xae330414  sw          $s3, 0x414($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1044), static_cast<uint32_t>(bb_r19), ctx->pc = 0x31D4B4u);
        // 0x31d4b8: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x31d4bc: 0xae530320  sw          $s3, 0x320($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 800), static_cast<uint32_t>(bb_r19), ctx->pc = 0x31D4BCu);
        // 0x31d4c0: 0x8c627a9c  lw          $v0, 0x7A9C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x747A9Cu));
    }
    // 0x31d4c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x31d4c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31d4c8: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        if (branch_taken_0x31d4c4) {
            ctx->pc = 0x31D4DCu;
            goto label_31d4dc;
        }
    }
    ctx->pc = 0x31D4CCu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x31d4cc: 0x8e430250  lw          $v1, 0x250($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 592), ctx->pc = 0x31D4CCu)))));
        // 0x31d4d0: 0x34420080  ori         $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)128));
        // 0x31d4d4: 0x621825  or          $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r2));
        // 0x31d4d8: 0xae430250  sw          $v1, 0x250($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 592), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31D4D8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_31d4dc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x31d4dc: 0x8e420320  lw          $v0, 0x320($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 800), ctx->pc = 0x31D4DCu)))));
        // 0x31d4e0: 0x3c040040  lui         $a0, 0x40
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64 << 16)))));
        // 0x31d4e4: 0x8c430034  lw          $v1, 0x34($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x31D4E4u)))));
        // 0x31d4e8: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x31d4ec: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x31d4ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x31d4f0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31d4ec) {
            ctx->pc = 0x31D4FCu;
            goto label_31d4fc;
        }
    }
    // 0x31d4f4: 0xc0c74ae  jal         func_31D2B8
    SET_GPR_U32(ctx, 31, 0x31D4FCu);
    // 0x31d4f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D2B8_0x31d2b8, 0x31d2b8u, 0x31d4fcu)) {
        return;
    }
    ctx->pc = 0x31D4FCu;
label_31d4fc:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x31d4fc: 0x8e420250  lw          $v0, 0x250($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 592), ctx->pc = 0x31D4FCu)))));
        // 0x31d500: 0x27a50030  addiu       $a1, $sp, 0x30
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x31d504: 0xae5702f8  sw          $s7, 0x2F8($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 760), GPR_U32(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31D504u);
        // 0x31d508: 0x26430110  addiu       $v1, $s2, 0x110
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r18), 272));
        // 0x31d50c: 0x34420400  ori         $v0, $v0, 0x400
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1024));
        // 0x31d510: 0xa25602fd  sb          $s6, 0x2FD($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 765), (uint8_t)GPR_U32(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31D510u);
        // 0x31d514: 0xae420250  sw          $v0, 0x250($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 592), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31D514u);
        // 0x31d518: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x31d51c: 0x44811800  mtc1        $at, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
        // 0x31d520: 0xc6600010  lwc1        $f0, 0x10($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31D520u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x31d524: 0xc6610014  lwc1        $f1, 0x14($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 20), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x31D524u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x31d528: 0xc6620018  lwc1        $f2, 0x18($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 24), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x31D528u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x31d52c: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x31D52Cu); }
        // 0x31d530: 0xe7a10034  swc1        $f1, 0x34($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x31D530u); }
        // 0x31d534: 0xe7a20038  swc1        $f2, 0x38($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x31D534u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x31d538: 0x10650007  beq         $v1, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x31d538u;
    {
        const bool branch_taken_0x31d538 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x31D53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D538u;
        // 0x31d53c: 0xe4a3000c  swc1        $f3, 0xC($a1) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 5), 12), bits, 0x31d53cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d538) {
            ctx->pc = 0x31D558u;
            goto label_31d558;
        }
    }
    ctx->pc = 0x31D540u;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x31d540: 0xc7a00030  lwc1        $f0, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x31D540u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x31d544: 0xe6400110  swc1        $f0, 0x110($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 272), bits, ctx->f[0] = bb_f0; ctx->pc = 0x31D544u); }
        // 0x31d548: 0xc7a10034  lwc1        $f1, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->f[0] = bb_f0; ctx->pc = 0x31D548u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x31d54c: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x31D54Cu); }
        // 0x31d550: 0xc7a00038  lwc1        $f0, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x31D550u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x31d554: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x31D554u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_31d558:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x31d558: 0xc660001c  lwc1        $f0, 0x1C($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 28), ctx->pc = 0x31D558u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x31d55c: 0x26440100  addiu       $a0, $s2, 0x100
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 256));
        // 0x31d560: 0xc6610020  lwc1        $f1, 0x20($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 32), ctx->f[0] = bb_f0; ctx->pc = 0x31D560u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x31d564: 0xc6620024  lwc1        $f2, 0x24($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 36), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x31D564u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x31d568: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x31D568u); }
        // 0x31d56c: 0xe7a10034  swc1        $f1, 0x34($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x31D56Cu); }
        // 0x31d570: 0xe7a20038  swc1        $f2, 0x38($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x31D570u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x31d574: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x31d574u;
    {
        const bool branch_taken_0x31d574 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x31D578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D574u;
        // 0x31d578: 0xe4a3000c  swc1        $f3, 0xC($a1) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 5), 12), bits, 0x31d578u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d574) {
            ctx->pc = 0x31D594u;
            goto label_31d594;
        }
    }
    ctx->pc = 0x31D57Cu;
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x31d57c: 0xc7a00030  lwc1        $f0, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x31D57Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x31d580: 0xe6400100  swc1        $f0, 0x100($s2)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 256), bits, ctx->f[0] = bb_f0; ctx->pc = 0x31D580u); }
        // 0x31d584: 0xc7a10034  lwc1        $f1, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->f[0] = bb_f0; ctx->pc = 0x31D584u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x31d588: 0xe4810004  swc1        $f1, 0x4($a0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x31D588u); }
        // 0x31d58c: 0xc7a00038  lwc1        $f0, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x31D58Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x31d590: 0xe4800008  swc1        $f0, 0x8($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x31D590u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_31d594:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x31d594: 0xc6600030  lwc1        $f0, 0x30($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 48), ctx->pc = 0x31D594u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x31d598: 0xc6610028  lwc1        $f1, 0x28($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 40), ctx->f[0] = bb_f0; ctx->pc = 0x31D598u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x31d59c: 0xc662002c  lwc1        $f2, 0x2C($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 44), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x31D59Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x31d5a0: 0xe7a10030  swc1        $f1, 0x30($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x31D5A0u); }
        // 0x31d5a4: 0xe7a20034  swc1        $f2, 0x34($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x31D5A4u); }
        // 0x31d5a8: 0xe7a00038  swc1        $f0, 0x38($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x31D5A8u); }
        // 0x31d5ac: 0xe4a3000c  swc1        $f3, 0xC($a1)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 5), 12), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x31D5ACu); }
        // 0x31d5b0: 0x8e4200f0  lw          $v0, 0xF0($s2)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 240), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x31D5B0u));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x31d5b4: 0x10450006  beq         $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x31d5b4u;
    {
        const bool branch_taken_0x31d5b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x31D5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D5B4u;
        // 0x31d5b8: 0xc7a00030  lwc1        $f0, 0x30($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x31d5b8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x31d5b4) {
            ctx->pc = 0x31D5D0u;
            goto label_31d5d0;
        }
    }
    ctx->pc = 0x31D5BCu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x31d5bc: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, ctx->pc = 0x31D5BCu); }
        // 0x31d5c0: 0xc7a10034  lwc1        $f1, 0x34($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), ctx->pc = 0x31D5C0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x31d5c4: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x31D5C4u); }
        // 0x31d5c8: 0xc7a00038  lwc1        $f0, 0x38($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->f[1] = bb_f1; ctx->pc = 0x31D5C8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x31d5cc: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x31D5CCu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_31d5d0:
    // 0x31d5d0: 0xc07df68  jal         func_1F7DA0
    SET_GPR_U32(ctx, 31, 0x31D5D8u);
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_vec_0x1f7da0, 0x1f7da0u, 0x31d5d8u)) {
        return;
    }
label_31d5d8:
    // 0x31d5d8: 0xc0530ca  jal         func_14C328
    SET_GPR_U32(ctx, 31, 0x31D5E0u);
    // 0x31d5dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0014C328_0x14c328, 0x14c328u, 0x31d5e0u)) {
        return;
    }
    ctx->pc = 0x31D5E0u;
label_31d5e0:
    {
        uint64_t bb_r3 = 0;
        // 0x31d5e0: 0x8e430214  lw          $v1, 0x214($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 532), ctx->pc = 0x31D5E0u)))));
        // 0x31d5e4: 0x84640040  lh          $a0, 0x40($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 64), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31D5E4u));
        // 0x31d5e8: 0x8c620044  lw          $v0, 0x44($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31D5E8u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31d5ec: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31D5F4u);
        // 0x31d5f0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x31D5ECu, 0x31D5F4u, "JALR")) {
            return;
        }
    }
label_31d5f4:
    // 0x31d5f4: 0xc0527ae  jal         func_149EB8
    SET_GPR_U32(ctx, 31, 0x31D5FCu);
    // 0x31d5f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcParts_0x149eb8, 0x149eb8u, 0x31d5fcu)) {
        return;
    }
    ctx->pc = 0x31D5FCu;
label_31d5fc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x31d5fc: 0x8e420350  lw          $v0, 0x350($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 848), ctx->pc = 0x31D5FCu)))));
        // 0x31d600: 0x3c032000  lui         $v1, 0x2000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x31d604: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31d608: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x31d608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31d60c: 0x3c040075  lui         $a0, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
        if (branch_taken_0x31d608) {
            ctx->pc = 0x31D61Cu;
            goto label_31d61c;
        }
    }
    // 0x31d610: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d614: 0xc0c4a74  jal         func_3129D0
    SET_GPR_U32(ctx, 31, 0x31D61Cu);
    // 0x31d618: 0x24844c50  addiu       $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19536));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003129D0_0x3129d0, 0x3129d0u, 0x31d61cu)) {
        return;
    }
label_31d61c:
    // 0x31d61c: 0x2a0202d  daddu       $a0, $s5, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d620: 0xc07e298  jal         func_1F8A60
    SET_GPR_U32(ctx, 31, 0x31D628u);
    // 0x31d624: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F8A60_0x1f8a60, 0x1f8a60u, 0x31d628u)) {
        return;
    }
    ctx->pc = 0x31D628u;
label_31d628:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31d628: 0x7bb000c0  lq          $s0, 0xC0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x31D628u));
        // 0x31d62c: 0x7bb100b0  lq          $s1, 0xB0($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x31D62Cu));
        // 0x31d630: 0x7bb200a0  lq          $s2, 0xA0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x31D630u));
        // 0x31d634: 0x7bb30090  lq          $s3, 0x90($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x31D634u));
        // 0x31d638: 0x7bb40080  lq          $s4, 0x80($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x31D638u));
        // 0x31d63c: 0x7bb50070  lq          $s5, 0x70($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x31D63Cu));
        // 0x31d640: 0x7bb60060  lq          $s6, 0x60($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x31D640u));
        // 0x31d644: 0x7bb70050  lq          $s7, 0x50($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x31D644u));
        // 0x31d648: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x31D648u));
    }
    // 0x31d64c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x31d650: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D64Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x31d654: 0x0  nop
    // NOP
    ctx->pc = 0x31d658u;
}