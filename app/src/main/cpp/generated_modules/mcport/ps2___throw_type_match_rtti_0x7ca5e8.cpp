#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "mcport_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_mcport
{
// Function: __throw_type_match_rtti
// Address: 0x7ca5e8 - 0x7caab0
void ps2___throw_type_match_rtti_0x7ca5e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___throw_type_match_rtti_0x7ca5e8");
#endif

    if (__builtin_expect(ctx->pc != 0x7ca5e8u, 0)) {
        switch (ctx->pc) {
            case 0x7ca624u: goto label_7ca624;
            case 0x7ca668u: goto label_7ca668;
            case 0x7ca6acu: goto label_7ca6ac;
            case 0x7ca6ecu: goto label_7ca6ec;
            case 0x7ca730u: goto label_7ca730;
            case 0x7ca774u: goto label_7ca774;
            case 0x7ca7b8u: goto label_7ca7b8;
            case 0x7ca7c8u: goto label_7ca7c8;
            case 0x7ca7d4u: goto label_7ca7d4;
            case 0x7ca80cu: goto label_7ca80c;
            case 0x7ca84cu: goto label_7ca84c;
            case 0x7ca880u: goto label_7ca880;
            case 0x7ca8c0u: goto label_7ca8c0;
            case 0x7ca904u: goto label_7ca904;
            case 0x7ca928u: goto label_7ca928;
            case 0x7ca958u: goto label_7ca958;
            case 0x7ca98cu: goto label_7ca98c;
            case 0x7ca9dcu: goto label_7ca9dc;
            case 0x7caa18u: goto label_7caa18;
            case 0x7caa70u: goto label_7caa70;
            default: break;
        }
    }


    ctx->pc = 0x7ca5e8u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7ca5e8: 0x27bdff50  addiu       $sp, $sp, -0xB0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967120)))));
        // 0x7ca5ec: 0xffb10020  sd          $s1, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CA5ECu);
        // 0x7ca5f0: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CA5F0u);
        // 0x7ca5f4: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7ca5f8: 0xffb60070  sd          $s6, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bb_r22, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CA5F8u);
        // 0x7ca5fc: 0xa0802d  daddu       $s0, $a1, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7ca600: 0xffbf00a0  sd          $ra, 0xA0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CA600u);
        // 0x7ca604: 0xc0b02d  daddu       $s6, $a2, $zero
        static_cast<void>(bb_r22 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7ca608: 0xffbe0090  sd          $fp, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_U64(ctx, 30), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CA608u);
        // 0x7ca60c: 0xffb70080  sd          $s7, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_U64(ctx, 23), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CA60Cu);
        // 0x7ca610: 0xffb50060  sd          $s5, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CA610u);
        // 0x7ca614: 0xffb40050  sd          $s4, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CA614u);
        // 0x7ca618: 0xffb30040  sd          $s3, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CA618u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7ca61c: 0xc1f25f2  jal         func_7C97C8
    SET_GPR_U32(ctx, 31, 0x7CA624u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA61Cu;
    // 0x7ca620: 0xffb20030  sd          $s2, 0x30($sp) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18), 0x7ca620u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___eq__C9type_infoRC9type_info_0x7c97c8, 0x7C97C8u, 0x7CA624u)) {
        return;
    }
    ctx->pc = 0x7CA624u;
label_7ca624:
    // 0x7ca624: 0x14400116  bnez        $v0, . + 4 + (0x116 << 2)
    {
        const bool branch_taken_0x7ca624 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7ca628: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ca624) {
            ctx->pc = 0x7CAA80u;
            goto label_7caa80;
        }
    }
    // 0x7ca62c: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7ca62cu;
    {
        const bool branch_taken_0x7ca62c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CA630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA62Cu;
        // 0x7ca630: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0), 0x7ca630u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca62c) {
            ctx->pc = 0x7CA63Cu;
            goto label_7ca63c;
        }
    }
    ctx->pc = 0x7CA634u;
    // 0x7ca634: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x7ca634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7ca638: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ca634) {
            ctx->pc = 0x7CA66Cu;
            goto label_7ca66c;
        }
    }
    ctx->pc = 0x7CA63Cu;
label_7ca63c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7ca63c: 0x8e020004  lw          $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x7CA63Cu)))));
        // 0x7ca640: 0x3c05007d  lui         $a1, 0x7D
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ca644: 0x3c08007d  lui         $t0, 0x7D
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ca648: 0x24a59c48  addiu       $a1, $a1, -0x63B8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294941768)))));
        // 0x7ca64c: 0x84470000  lh          $a3, 0x0($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7CA64Cu)))));
        // 0x7ca650: 0x25089e28  addiu       $t0, $t0, -0x61D8
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294942248)))));
        // 0x7ca654: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7CA654u));
        // 0x7ca658: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7ca65c: 0x2073821  addu        $a3, $s0, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r7))))));
        // 0x7ca660: 0xc1f2af2  jal         func_7CABC8
        SET_GPR_U32(ctx, 31, 0x7CA668u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x7ca664: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x7cabc8, 0x7CABC8u, 0x7CA668u)) {
        return;
    }
label_7ca668:
    // 0x7ca668: 0x40502d  daddu       $t2, $v0, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7ca66c:
    // 0x7ca66c: 0x5540007b  bnel        $t2, $zero, . + 4 + (0x7B << 2)
    ctx->pc = 0x7ca66cu;
    {
        const bool branch_taken_0x7ca66c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ca66c) {
            ctx->pc = 0x7CA670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CA66Cu;
            // 0x7ca670: 0x8d430004  lw          $v1, 0x4($t2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 10), 4), 0x7ca670u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CA85Cu;
            goto label_7ca85c;
        }
    }
    // 0x7ca674: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7ca674u;
    {
        const bool branch_taken_0x7ca674 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ca674) {
            ctx->pc = 0x7CA678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CA674u;
            // 0x7ca678: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x7ca678u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CA684u;
            goto label_7ca684;
        }
    }
    ctx->pc = 0x7CA67Cu;
    // 0x7ca67c: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x7ca67c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7ca680: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ca67c) {
            ctx->pc = 0x7CA6B0u;
            goto label_7ca6b0;
        }
    }
    ctx->pc = 0x7CA684u;
label_7ca684:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7ca684: 0x3c05007d  lui         $a1, 0x7D
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ca688: 0x3c08007d  lui         $t0, 0x7D
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ca68c: 0x200482d  daddu       $t1, $s0, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ca690: 0x84470000  lh          $a3, 0x0($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7CA690u)))));
        // 0x7ca694: 0x24a5b2d0  addiu       $a1, $a1, -0x4D30
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294947536)))));
        // 0x7ca698: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7CA698u));
        // 0x7ca69c: 0x25089e28  addiu       $t0, $t0, -0x61D8
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294942248)))));
        // 0x7ca6a0: 0x2073821  addu        $a3, $s0, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r7))))));
        // 0x7ca6a4: 0xc1f2af2  jal         func_7CABC8
        SET_GPR_U32(ctx, 31, 0x7CA6ACu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x7ca6a8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x7cabc8, 0x7CABC8u, 0x7CA6ACu)) {
        return;
    }
label_7ca6ac:
    // 0x7ca6ac: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7ca6b0:
    // 0x7ca6b0: 0x120000f3  beqz        $s0, . + 4 + (0xF3 << 2)
    ctx->pc = 0x7ca6b0u;
    {
        const bool branch_taken_0x7ca6b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA6B0u;
        // 0x7ca6b4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7ca6b4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca6b0) {
            ctx->pc = 0x7CAA80u;
            goto label_7caa80;
        }
    }
    ctx->pc = 0x7CA6B8u;
    // 0x7ca6b8: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x7ca6b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x7ca6bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ca6b8) {
            ctx->pc = 0x7CA6ECu;
            goto label_7ca6ec;
        }
    }
    ctx->pc = 0x7CA6C0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7ca6c0: 0x8e220004  lw          $v0, 0x4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), ctx->pc = 0x7CA6C0u)))));
        // 0x7ca6c4: 0x3c05007d  lui         $a1, 0x7D
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ca6c8: 0x3c08007d  lui         $t0, 0x7D
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ca6cc: 0x24a5b2d0  addiu       $a1, $a1, -0x4D30
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294947536)))));
        // 0x7ca6d0: 0x84470000  lh          $a3, 0x0($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7CA6D0u)))));
        // 0x7ca6d4: 0x25089e28  addiu       $t0, $t0, -0x61D8
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294942248)))));
        // 0x7ca6d8: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7CA6D8u));
        // 0x7ca6dc: 0x220482d  daddu       $t1, $s1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ca6e0: 0x2273821  addu        $a3, $s1, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r7))))));
        // 0x7ca6e4: 0xc1f2af2  jal         func_7CABC8
        SET_GPR_U32(ctx, 31, 0x7CA6ECu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x7ca6e8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x7cabc8, 0x7CABC8u, 0x7CA6ECu)) {
        return;
    }
label_7ca6ec:
    // 0x7ca6ec: 0x504000e4  beql        $v0, $zero, . + 4 + (0xE4 << 2)
    ctx->pc = 0x7ca6ecu;
    {
        const bool branch_taken_0x7ca6ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ca6ec) {
            ctx->pc = 0x7CA6F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CA6ECu;
            // 0x7ca6f0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7ca6f0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CAA80u;
            goto label_7caa80;
        }
    }
    ctx->pc = 0x7CA6F4u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7ca6f4: 0x8e100008  lw          $s0, 0x8($s0)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x7CA6F4u)))));
        // 0x7ca6f8: 0x8c510008  lw          $s1, 0x8($v0)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 8), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x7CA6F8u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x7ca6fc: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x7ca6fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x7ca700: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ca6fc) {
            ctx->pc = 0x7CA730u;
            goto label_7ca730;
        }
    }
    ctx->pc = 0x7CA704u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7ca704: 0x8e020004  lw          $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x7CA704u)))));
        // 0x7ca708: 0x3c05007d  lui         $a1, 0x7D
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ca70c: 0x3c08007d  lui         $t0, 0x7D
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ca710: 0x24a5b260  addiu       $a1, $a1, -0x4DA0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294947424)))));
        // 0x7ca714: 0x84470000  lh          $a3, 0x0($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7CA714u)))));
        // 0x7ca718: 0x25089e28  addiu       $t0, $t0, -0x61D8
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294942248)))));
        // 0x7ca71c: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7CA71Cu));
        // 0x7ca720: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7ca724: 0x2073821  addu        $a3, $s0, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r7))))));
        // 0x7ca728: 0xc1f2af2  jal         func_7CABC8
        SET_GPR_U32(ctx, 31, 0x7CA730u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x7ca72c: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x7cabc8, 0x7CABC8u, 0x7CA730u)) {
        return;
    }
    ctx->pc = 0x7CA730u;
label_7ca730:
    // 0x7ca730: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7ca730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7ca734: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ca730) {
            ctx->pc = 0x7CA740u;
            goto label_7ca740;
        }
    }
    ctx->pc = 0x7CA738u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7ca738: 0x8c500008  lw          $s0, 0x8($v0)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->pc = 0x7CA738u));
        // 0x7ca73c: 0x8c53000c  lw          $s3, 0xC($v0)
        SET_GPR_S32(ctx, 19, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), ctx->pc = 0x7CA73Cu));
    }
label_7ca740:
    // 0x7ca740: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x7ca740 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x7ca744: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ca740) {
            ctx->pc = 0x7CA774u;
            goto label_7ca774;
        }
    }
    ctx->pc = 0x7CA748u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7ca748: 0x8e220004  lw          $v0, 0x4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), ctx->pc = 0x7CA748u)))));
        // 0x7ca74c: 0x3c05007d  lui         $a1, 0x7D
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ca750: 0x3c08007d  lui         $t0, 0x7D
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ca754: 0x24a5b260  addiu       $a1, $a1, -0x4DA0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294947424)))));
        // 0x7ca758: 0x84470000  lh          $a3, 0x0($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7CA758u)))));
        // 0x7ca75c: 0x25089e28  addiu       $t0, $t0, -0x61D8
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294942248)))));
        // 0x7ca760: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7CA760u));
        // 0x7ca764: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7ca768: 0x2273821  addu        $a3, $s1, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r7))))));
        // 0x7ca76c: 0xc1f2af2  jal         func_7CABC8
        SET_GPR_U32(ctx, 31, 0x7CA774u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x7ca770: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x7cabc8, 0x7CABC8u, 0x7CA774u)) {
        return;
    }
    ctx->pc = 0x7CA774u;
label_7ca774:
    // 0x7ca774: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7ca774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7ca778: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ca774) {
            ctx->pc = 0x7CA784u;
            goto label_7ca784;
        }
    }
    ctx->pc = 0x7CA77Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7ca77c: 0x8c510008  lw          $s1, 0x8($v0)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->pc = 0x7CA77Cu));
        // 0x7ca780: 0x8c52000c  lw          $s2, 0xC($v0)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), ctx->pc = 0x7CA780u));
    }
label_7ca784:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r20 = 0;
        // 0x7ca784: 0x32620001  andi        $v0, $s3, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1));
        // 0x7ca788: 0x32540001  andi        $s4, $s2, 0x1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1));
        // 0x7ca78c: 0x282102a  slt         $v0, $s4, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r20) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x7ca790: 0x144000bb  bnez        $v0, . + 4 + (0xBB << 2)
    ctx->pc = 0x7ca790u;
    {
        const bool branch_taken_0x7ca790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CA794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA790u;
        // 0x7ca794: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7ca794u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca790) {
            ctx->pc = 0x7CAA80u;
            goto label_7caa80;
        }
    }
    ctx->pc = 0x7CA798u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x7ca798: 0x32630002  andi        $v1, $s3, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2));
        // 0x7ca79c: 0x32420002  andi        $v0, $s2, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2));
        // 0x7ca7a0: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7ca7a4: 0x144000b6  bnez        $v0, . + 4 + (0xB6 << 2)
    ctx->pc = 0x7ca7a4u;
    {
        const bool branch_taken_0x7ca7a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CA7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA7A4u;
        // 0x7ca7a8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7ca7a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca7a4) {
            ctx->pc = 0x7CAA80u;
            goto label_7caa80;
        }
    }
    // 0x7ca7ac: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca7b0: 0xc1f25f2  jal         func_7C97C8
    SET_GPR_U32(ctx, 31, 0x7CA7B8u);
    // 0x7ca7b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___eq__C9type_infoRC9type_info_0x7c97c8, 0x7C97C8u, 0x7CA7B8u)) {
        return;
    }
label_7ca7b8:
    // 0x7ca7b8: 0x544000b0  bnel        $v0, $zero, . + 4 + (0xB0 << 2)
    ctx->pc = 0x7ca7b8u;
    {
        const bool branch_taken_0x7ca7b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ca7b8) {
            ctx->pc = 0x7CA7BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CA7B8u;
            // 0x7ca7bc: 0xafb60000  sw          $s6, 0x0($sp) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22), 0x7ca7bcu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CAA7Cu;
            goto label_7caa7c;
        }
    }
    // 0x7ca7c0: 0xc1f2b1e  jal         func_7CAC78
    SET_GPR_U32(ctx, 31, 0x7CA7C8u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___tfv_0x7cac78, 0x7CAC78u, 0x7CA7C8u)) {
        return;
    }
label_7ca7c8:
    // 0x7ca7c8: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca7cc: 0xc1f25f2  jal         func_7C97C8
    SET_GPR_U32(ctx, 31, 0x7CA7D4u);
    // 0x7ca7d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___eq__C9type_infoRC9type_info_0x7c97c8, 0x7C97C8u, 0x7CA7D4u)) {
        return;
    }
    ctx->pc = 0x7CA7D4u;
label_7ca7d4:
    // 0x7ca7d4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x7ca7d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ca7d4) {
            ctx->pc = 0x7CA814u;
            goto label_7ca814;
        }
    }
    ctx->pc = 0x7CA7DCu;
    // 0x7ca7dc: 0x120000a6  beqz        $s0, . + 4 + (0xA6 << 2)
    {
        const bool branch_taken_0x7ca7dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x7ca7e0: 0x3c08007d  lui         $t0, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)125 << 16));
        if (branch_taken_0x7ca7dc) {
            ctx->pc = 0x7CAA78u;
            goto label_7caa78;
        }
    }
    ctx->pc = 0x7CA7E4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7ca7e4: 0x8e020004  lw          $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x7CA7E4u)))));
        // 0x7ca7e8: 0x3c05007d  lui         $a1, 0x7D
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ca7ec: 0x24a5b180  addiu       $a1, $a1, -0x4E80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294947200)))));
        // 0x7ca7f0: 0x84470000  lh          $a3, 0x0($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x7CA7F0u)))));
        // 0x7ca7f4: 0x25089e28  addiu       $t0, $t0, -0x61D8
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294942248)))));
        // 0x7ca7f8: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7CA7F8u));
        // 0x7ca7fc: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7ca800: 0x2073821  addu        $a3, $s0, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r7))))));
        // 0x7ca804: 0xc1f2af2  jal         func_7CABC8
        SET_GPR_U32(ctx, 31, 0x7CA80Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x7ca808: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x7cabc8, 0x7CABC8u, 0x7CA80Cu)) {
        return;
    }
label_7ca80c:
    // 0x7ca80c: 0x5040009b  beql        $v0, $zero, . + 4 + (0x9B << 2)
    ctx->pc = 0x7ca80cu;
    {
        const bool branch_taken_0x7ca80c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ca80c) {
            ctx->pc = 0x7CA810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CA80Cu;
            // 0x7ca810: 0xafb60000  sw          $s6, 0x0($sp) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22), 0x7ca810u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CAA7Cu;
            goto label_7caa7c;
        }
    }
label_7ca814:
    // 0x7ca814: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7ca814u;
    {
        const bool branch_taken_0x7ca814 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ca814) {
            ctx->pc = 0x7CA818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CA814u;
            // 0x7ca818: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x7ca818u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CA824u;
            goto label_7ca824;
        }
    }
    ctx->pc = 0x7CA81Cu;
    // 0x7ca81c: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x7ca81c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7ca820: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ca81c) {
            ctx->pc = 0x7CA850u;
            goto label_7ca850;
        }
    }
    ctx->pc = 0x7CA824u;
label_7ca824:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x7ca824: 0x3c05007d  lui         $a1, 0x7D
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ca828: 0x3c08007d  lui         $t0, 0x7D
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ca82c: 0x24a59c48  addiu       $a1, $a1, -0x63B8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294941768)))));
        // 0x7ca830: 0x84470000  lh          $a3, 0x0($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7CA830u)))));
        // 0x7ca834: 0x25089e28  addiu       $t0, $t0, -0x61D8
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294942248)))));
        // 0x7ca838: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7CA838u));
        // 0x7ca83c: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7ca840: 0x2073821  addu        $a3, $s0, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r7))))));
        // 0x7ca844: 0xc1f2af2  jal         func_7CABC8
        SET_GPR_U32(ctx, 31, 0x7CA84Cu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x7ca848: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x7cabc8, 0x7CABC8u, 0x7CA84Cu)) {
        return;
    }
label_7ca84c:
    // 0x7ca84c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x7ca84cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7ca850:
    // 0x7ca850: 0x1140000d  beqz        $t2, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x7ca850 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ca850) {
            ctx->pc = 0x7CA888u;
            goto label_7ca888;
        }
    }
    // 0x7ca858: 0x8d430004  lw          $v1, 0x4($t2)
    ctx->pc = 0x7ca858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 10), 4), 0x7ca858u));
label_7ca85c:
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x7ca85c: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ca860: 0x2c0382d  daddu       $a3, $s6, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ca864: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7ca868: 0x84640010  lh          $a0, 0x10($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), ctx->pc = 0x7CA868u));
        // 0x7ca86c: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ca870: 0x8c620014  lw          $v0, 0x14($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 20), ctx->pc = 0x7CA870u));
        // 0x7ca874: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x7ca878: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7CA880u);
        // 0x7ca87c: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x7CA878u, 0x7CA880u, "JALR")) {
            return;
        }
    }
label_7ca880:
    // 0x7ca880: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x7ca880u;
    {
        const bool branch_taken_0x7ca880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA880u;
        // 0x7ca884: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x7ca884u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca880) {
            ctx->pc = 0x7CAA7Cu;
            goto label_7caa7c;
        }
    }
label_7ca888:
    // 0x7ca888: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7ca888u;
    {
        const bool branch_taken_0x7ca888 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ca888) {
            ctx->pc = 0x7CA88Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CA888u;
            // 0x7ca88c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x7ca88cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CA898u;
            goto label_7ca898;
        }
    }
    ctx->pc = 0x7CA890u;
    // 0x7ca890: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x7ca890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7ca894: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ca890) {
            ctx->pc = 0x7CA8C4u;
            goto label_7ca8c4;
        }
    }
    ctx->pc = 0x7CA898u;
label_7ca898:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7ca898: 0x3c05007d  lui         $a1, 0x7D
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ca89c: 0x3c08007d  lui         $t0, 0x7D
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ca8a0: 0x200482d  daddu       $t1, $s0, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ca8a4: 0x84470000  lh          $a3, 0x0($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7CA8A4u)))));
        // 0x7ca8a8: 0x24a5b2d0  addiu       $a1, $a1, -0x4D30
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294947536)))));
        // 0x7ca8ac: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7CA8ACu));
        // 0x7ca8b0: 0x25089e28  addiu       $t0, $t0, -0x61D8
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294942248)))));
        // 0x7ca8b4: 0x2073821  addu        $a3, $s0, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r7))))));
        // 0x7ca8b8: 0xc1f2af2  jal         func_7CABC8
        SET_GPR_U32(ctx, 31, 0x7CA8C0u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x7ca8bc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x7cabc8, 0x7CABC8u, 0x7CA8C0u)) {
        return;
    }
label_7ca8c0:
    // 0x7ca8c0: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7ca8c4:
    // 0x7ca8c4: 0x1200006e  beqz        $s0, . + 4 + (0x6E << 2)
    ctx->pc = 0x7ca8c4u;
    {
        const bool branch_taken_0x7ca8c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA8C4u;
        // 0x7ca8c8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7ca8c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca8c4) {
            ctx->pc = 0x7CAA80u;
            goto label_7caa80;
        }
    }
    // 0x7ca8cc: 0x56200003  bnel        $s1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7ca8ccu;
    {
        const bool branch_taken_0x7ca8cc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ca8cc) {
            ctx->pc = 0x7CA8D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CA8CCu;
            // 0x7ca8d0: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x7ca8d0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CA8DCu;
            goto label_7ca8dc;
        }
    }
    ctx->pc = 0x7CA8D4u;
    // 0x7ca8d4: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x7ca8d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7ca8d8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ca8d4) {
            ctx->pc = 0x7CA908u;
            goto label_7ca908;
        }
    }
    ctx->pc = 0x7CA8DCu;
label_7ca8dc:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7ca8dc: 0x3c05007d  lui         $a1, 0x7D
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ca8e0: 0x3c08007d  lui         $t0, 0x7D
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ca8e4: 0x220482d  daddu       $t1, $s1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ca8e8: 0x84470000  lh          $a3, 0x0($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7CA8E8u)))));
        // 0x7ca8ec: 0x24a5b2d0  addiu       $a1, $a1, -0x4D30
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294947536)))));
        // 0x7ca8f0: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x7CA8F0u));
        // 0x7ca8f4: 0x25089e28  addiu       $t0, $t0, -0x61D8
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294942248)))));
        // 0x7ca8f8: 0x2273821  addu        $a3, $s1, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r7))))));
        // 0x7ca8fc: 0xc1f2af2  jal         func_7CABC8
        SET_GPR_U32(ctx, 31, 0x7CA904u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x7ca900: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x7cabc8, 0x7CABC8u, 0x7CA904u)) {
        return;
    }
label_7ca904:
    // 0x7ca904: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7ca904u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7ca908:
    // 0x7ca908: 0x1220005c  beqz        $s1, . + 4 + (0x5C << 2)
    {
        const bool branch_taken_0x7ca908 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x7ca90c: 0x3c1e007d  lui         $fp, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)125 << 16));
        if (branch_taken_0x7ca908) {
            ctx->pc = 0x7CAA7Cu;
            goto label_7caa7c;
        }
    }
    ctx->pc = 0x7CA910u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7ca910: 0x8e310008  lw          $s1, 0x8($s1)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), ctx->pc = 0x7CA910u)))));
        // 0x7ca914: 0x8e100008  lw          $s0, 0x8($s0)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x7CA914u)))));
        // 0x7ca918: 0x3c15007d  lui         $s5, 0x7D
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)125 << 16));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x7ca91c: 0x10000024  b           . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x7ca91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7ca920: 0x3c17007d  lui         $s7, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)125 << 16));
        if (branch_taken_0x7ca91c) {
            ctx->pc = 0x7CA9B0u;
            goto label_7ca9b0;
        }
    }
    // 0x7ca924: 0x0  nop
    // NOP
label_7ca928:
    // 0x7ca928: 0x56200003  bnel        $s1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7ca928u;
    {
        const bool branch_taken_0x7ca928 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ca928) {
            ctx->pc = 0x7CA92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CA928u;
            // 0x7ca92c: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x7ca92cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CA938u;
            goto label_7ca938;
        }
    }
    ctx->pc = 0x7CA930u;
    // 0x7ca930: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x7ca930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7ca934: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ca930) {
            ctx->pc = 0x7CA95Cu;
            goto label_7ca95c;
        }
    }
    ctx->pc = 0x7CA938u;
label_7ca938:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7ca938: 0x220482d  daddu       $t1, $s1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ca93c: 0x26e5b2d0  addiu       $a1, $s7, -0x4D30
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294947536));
        // 0x7ca940: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7ca944: 0x84470000  lh          $a3, 0x0($v0)
        SET_GPR_S32(ctx, 7, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x7CA944u));
        // 0x7ca948: 0x26a89e28  addiu       $t0, $s5, -0x61D8
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 4294942248));
        // 0x7ca94c: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->pc = 0x7CA94Cu));
        // 0x7ca950: 0xc1f2af2  jal         func_7CABC8
        SET_GPR_U32(ctx, 31, 0x7CA958u);
    }
    // 0x7ca954: 0x2273821  addu        $a3, $s1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x7cabc8, 0x7CABC8u, 0x7CA958u)) {
        return;
    }
label_7ca958:
    // 0x7ca958: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7ca95c:
    // 0x7ca95c: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x7ca95cu;
    {
        const bool branch_taken_0x7ca95c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ca95c) {
            ctx->pc = 0x7CA960u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CA95Cu;
            // 0x7ca960: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x7ca960u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CA96Cu;
            goto label_7ca96c;
        }
    }
    ctx->pc = 0x7CA964u;
    // 0x7ca964: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x7ca964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7ca968: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ca964) {
            ctx->pc = 0x7CA990u;
            goto label_7ca990;
        }
    }
    ctx->pc = 0x7CA96Cu;
label_7ca96c:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7ca96c: 0x200482d  daddu       $t1, $s0, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ca970: 0x26e5b2d0  addiu       $a1, $s7, -0x4D30
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294947536));
        // 0x7ca974: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7ca978: 0x84470000  lh          $a3, 0x0($v0)
        SET_GPR_S32(ctx, 7, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x7CA978u));
        // 0x7ca97c: 0x26a89e28  addiu       $t0, $s5, -0x61D8
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 4294942248));
        // 0x7ca980: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->pc = 0x7CA980u));
        // 0x7ca984: 0xc1f2af2  jal         func_7CABC8
        SET_GPR_U32(ctx, 31, 0x7CA98Cu);
    }
    // 0x7ca988: 0x2073821  addu        $a3, $s0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x7cabc8, 0x7CABC8u, 0x7CA98Cu)) {
        return;
    }
label_7ca98c:
    // 0x7ca98c: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7ca990:
    // 0x7ca990: 0x1220003b  beqz        $s1, . + 4 + (0x3B << 2)
    ctx->pc = 0x7ca990u;
    {
        const bool branch_taken_0x7ca990 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA990u;
        // 0x7ca994: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7ca994u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca990) {
            ctx->pc = 0x7CAA80u;
            goto label_7caa80;
        }
    }
    ctx->pc = 0x7CA998u;
    // 0x7ca998: 0x12000038  beqz        $s0, . + 4 + (0x38 << 2)
    {
        const bool branch_taken_0x7ca998 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x7ca99c: 0x3a420001  xori        $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
        if (branch_taken_0x7ca998) {
            ctx->pc = 0x7CAA7Cu;
            goto label_7caa7c;
        }
    }
    ctx->pc = 0x7CA9A0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7ca9a0: 0x8e310008  lw          $s1, 0x8($s1)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), ctx->pc = 0x7CA9A0u)))));
        // 0x7ca9a4: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        // 0x7ca9a8: 0x8e100008  lw          $s0, 0x8($s0)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x7CA9A8u)))));
        // 0x7ca9ac: 0x2a00b  movn        $s4, $zero, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
label_7ca9b0:
    // 0x7ca9b0: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x7ca9b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x7ca9b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ca9b0) {
            ctx->pc = 0x7CA9DCu;
            goto label_7ca9dc;
        }
    }
    ctx->pc = 0x7CA9B8u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7ca9b8: 0x8e020004  lw          $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x7CA9B8u)))));
        // 0x7ca9bc: 0x27c5b260  addiu       $a1, $fp, -0x4DA0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294947424));
        // 0x7ca9c0: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7ca9c4: 0x26a89e28  addiu       $t0, $s5, -0x61D8
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 4294942248));
        // 0x7ca9c8: 0x84470000  lh          $a3, 0x0($v0)
        SET_GPR_S32(ctx, 7, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7CA9C8u));
        // 0x7ca9cc: 0x200482d  daddu       $t1, $s0, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ca9d0: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7CA9D0u));
        // 0x7ca9d4: 0xc1f2af2  jal         func_7CABC8
        SET_GPR_U32(ctx, 31, 0x7CA9DCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7ca9d8: 0x2073821  addu        $a3, $s0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x7cabc8, 0x7CABC8u, 0x7CA9DCu)) {
        return;
    }
    ctx->pc = 0x7CA9DCu;
label_7ca9dc:
    // 0x7ca9dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7ca9dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7ca9e0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ca9dc) {
            ctx->pc = 0x7CA9ECu;
            goto label_7ca9ec;
        }
    }
    ctx->pc = 0x7CA9E4u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7ca9e4: 0x8c500008  lw          $s0, 0x8($v0)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->pc = 0x7CA9E4u));
        // 0x7ca9e8: 0x8c53000c  lw          $s3, 0xC($v0)
        SET_GPR_S32(ctx, 19, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), ctx->pc = 0x7CA9E8u));
    }
label_7ca9ec:
    // 0x7ca9ec: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x7ca9ec = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x7ca9f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7ca9ec) {
            ctx->pc = 0x7CAA18u;
            goto label_7caa18;
        }
    }
    ctx->pc = 0x7CA9F4u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x7ca9f4: 0x8e220004  lw          $v0, 0x4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), ctx->pc = 0x7CA9F4u)))));
        // 0x7ca9f8: 0x27c5b260  addiu       $a1, $fp, -0x4DA0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294947424));
        // 0x7ca9fc: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7caa00: 0x26a89e28  addiu       $t0, $s5, -0x61D8
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 4294942248));
        // 0x7caa04: 0x84470000  lh          $a3, 0x0($v0)
        SET_GPR_S32(ctx, 7, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7CAA04u));
        // 0x7caa08: 0x220482d  daddu       $t1, $s1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7caa0c: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7CAA0Cu));
        // 0x7caa10: 0xc1f2af2  jal         func_7CABC8
        SET_GPR_U32(ctx, 31, 0x7CAA18u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7caa14: 0x2273821  addu        $a3, $s1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x7cabc8, 0x7CABC8u, 0x7CAA18u)) {
        return;
    }
    ctx->pc = 0x7CAA18u;
label_7caa18:
    // 0x7caa18: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7caa18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7caa1c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7caa18) {
            ctx->pc = 0x7CAA28u;
            goto label_7caa28;
        }
    }
    ctx->pc = 0x7CAA20u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7caa20: 0x8c510008  lw          $s1, 0x8($v0)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->pc = 0x7CAA20u));
        // 0x7caa24: 0x8c52000c  lw          $s2, 0xC($v0)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), ctx->pc = 0x7CAA24u));
    }
label_7caa28:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x7caa28: 0x32660001  andi        $a2, $s3, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1));
        // 0x7caa2c: 0x32450001  andi        $a1, $s2, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1));
        // 0x7caa30: 0xa6102a  slt         $v0, $a1, $a2
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)static_cast<int64_t>(bb_r6)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x7caa34: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x7caa34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7caa38: 0x32640002  andi        $a0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
        if (branch_taken_0x7caa34) {
            ctx->pc = 0x7CAA7Cu;
            goto label_7caa7c;
        }
    }
    ctx->pc = 0x7CAA3Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x7caa3c: 0x32430002  andi        $v1, $s2, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2));
        // 0x7caa40: 0x64102a  slt         $v0, $v1, $a0
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7caa44: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7caa44u;
    {
        const bool branch_taken_0x7caa44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CAA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAA44u;
        // 0x7caa48: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7caa48u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7caa44) {
            ctx->pc = 0x7CAA80u;
            goto label_7caa80;
        }
    }
    ctx->pc = 0x7CAA4Cu;
    // 0x7caa4c: 0x56800006  bnel        $s4, $zero, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x7caa4c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x7caa4c) {
            // 0x7caa50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x7CAA68u;
            goto label_7caa68;
        }
    }
    // 0x7caa54: 0xc5102a  slt         $v0, $a2, $a1
    ctx->pc = 0x7caa54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7caa58: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x7caa58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7caa5c: 0x83102a  slt         $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        if (branch_taken_0x7caa58) {
            ctx->pc = 0x7CAA7Cu;
            goto label_7caa7c;
        }
    }
    ctx->pc = 0x7CAA60u;
    // 0x7caa60: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x7caa60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7caa64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7caa60) {
            ctx->pc = 0x7CAA7Cu;
            goto label_7caa7c;
        }
    }
label_7caa68:
    // 0x7caa68: 0xc1f25f2  jal         func_7C97C8
    SET_GPR_U32(ctx, 31, 0x7CAA70u);
    // 0x7caa6c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___eq__C9type_infoRC9type_info_0x7c97c8, 0x7C97C8u, 0x7CAA70u)) {
        return;
    }
    ctx->pc = 0x7CAA70u;
label_7caa70:
    // 0x7caa70: 0x1040ffad  beqz        $v0, . + 4 + (-0x53 << 2)
    {
        const bool branch_taken_0x7caa70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7caa70) {
            ctx->pc = 0x7CA928u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7ca928;
        }
    }
label_7caa78:
    // 0x7caa78: 0xafb60000  sw          $s6, 0x0($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22), 0x7caa78u);
label_7caa7c:
    // 0x7caa7c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7caa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7caa7cu));
label_7caa80:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7caa80: 0xdfbf00a0  ld          $ra, 0xA0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x7CAA80u));
        // 0x7caa84: 0xdfbe0090  ld          $fp, 0x90($sp)
        SET_GPR_U64(ctx, 30, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x7CAA84u));
        // 0x7caa88: 0xdfb70080  ld          $s7, 0x80($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x7CAA88u));
        // 0x7caa8c: 0xdfb60070  ld          $s6, 0x70($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x7CAA8Cu));
        // 0x7caa90: 0xdfb50060  ld          $s5, 0x60($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x7CAA90u));
        // 0x7caa94: 0xdfb40050  ld          $s4, 0x50($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x7CAA94u));
        // 0x7caa98: 0xdfb30040  ld          $s3, 0x40($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x7CAA98u));
        // 0x7caa9c: 0xdfb20030  ld          $s2, 0x30($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7CAA9Cu));
        // 0x7caaa0: 0xdfb10020  ld          $s1, 0x20($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7CAAA0u));
        // 0x7caaa4: 0xdfb00010  ld          $s0, 0x10($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7CAAA4u));
    }
    // 0x7caaa8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7caaac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CAAA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CAAB0u;
}
} // namespace gh_mcport
