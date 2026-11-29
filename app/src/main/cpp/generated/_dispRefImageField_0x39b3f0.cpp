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

// Function: _dispRefImageField
// Address: 0x39b3f0 - 0x39b810
void _dispRefImageField_0x39b3f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_dispRefImageField_0x39b3f0");
#endif

    if (__builtin_expect(ctx->pc != 0x39b3f0u, 0)) {
        switch (ctx->pc) {
            case 0x39b4c4u: goto label_39b4c4;
            case 0x39b750u: goto label_39b750;
            case 0x39b75cu: goto label_39b75c;
            case 0x39b7a0u: goto label_39b7a0;
            case 0x39b7b0u: goto label_39b7b0;
            default: break;
        }
    }

    ctx->pc = 0x39b3f0u;

    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x39b3f0: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966864)))));
        // 0x39b3f4: 0x24020002  addiu       $v0, $zero, 0x2
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x39b3f8: 0xffbe0190  sd          $fp, 0x190($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), bb_r30, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39B3F8u);
        // 0x39b3fc: 0xffb40150  sd          $s4, 0x150($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), bb_r20, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39B3FCu);
        // 0x39b400: 0xc0f02d  daddu       $fp, $a2, $zero
        static_cast<void>(bb_r30 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39b404: 0xffb20130  sd          $s2, 0x130($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39B404u);
        // 0x39b408: 0xa0a02d  daddu       $s4, $a1, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39b40c: 0xffbf01a0  sd          $ra, 0x1A0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 416), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39B40Cu);
        // 0x39b410: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39b414: 0xffb70180  sd          $s7, 0x180($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), GPR_U64(ctx, 23), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39B414u);
        // 0x39b418: 0xffb60170  sd          $s6, 0x170($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), GPR_U64(ctx, 22), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39B418u);
        // 0x39b41c: 0xffb50160  sd          $s5, 0x160($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39B41Cu);
        // 0x39b420: 0xffb30140  sd          $s3, 0x140($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39B420u);
        // 0x39b424: 0xffb10120  sd          $s1, 0x120($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39B424u);
        // 0x39b428: 0xffb00110  sd          $s0, 0x110($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39B428u);
        // 0x39b42c: 0x8e430184  lw          $v1, 0x184($s2)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 388), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x39B42Cu));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
    // 0x39b430: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x39b430u;
    {
        const bool branch_taken_0x39b430 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x39B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B430u;
        // 0x39b434: 0xafa00100  sw          $zero, 0x100($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 0), 0x39b434u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b430) {
            ctx->pc = 0x39B44Cu;
            goto label_39b44c;
        }
    }
    // 0x39b438: 0x24020040  addiu       $v0, $zero, 0x40
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x39b43c: 0x280a82d  daddu       $s5, $s4, $zero
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b440: 0x3c0b02d  daddu       $s6, $fp, $zero
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b444: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39b444u;
    {
        const bool branch_taken_0x39b444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B444u;
        // 0x39b448: 0xafa20100  sw          $v0, 0x100($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 2), 0x39b448u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b444) {
            ctx->pc = 0x39B454u;
            goto label_39b454;
        }
    }
label_39b44c:
    // 0x39b44c: 0x3c0a82d  daddu       $s5, $fp, $zero
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b450: 0x280b02d  daddu       $s6, $s4, $zero
    ctx->pc = 0x39b450u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_39b454:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = 0;
        // 0x39b454: 0x8e530868  lw          $s3, 0x868($s2)
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2152), ctx->pc = 0x39B454u)))));
        // 0x39b458: 0x8e49008c  lw          $t1, 0x8C($s2)
        SET_GPR_S32(ctx, 9, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 140), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x39B458u));
        // 0x39b45c: 0x26630018  addiu       $v1, $s3, 0x18
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 24)))));
        // 0x39b460: 0x26620020  addiu       $v0, $s3, 0x20
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 32));
        // 0x39b464: 0x26770010  addiu       $s7, $s3, 0x10
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 16));
        // 0x39b468: 0xafa30104  sw          $v1, 0x104($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 260), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x39B468u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x39b46c: 0x11200024  beqz        $t1, . + 4 + (0x24 << 2)
    ctx->pc = 0x39b46cu;
    {
        const bool branch_taken_0x39b46c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B46Cu;
        // 0x39b470: 0xafa20108  sw          $v0, 0x108($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2), 0x39b470u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b46c) {
            ctx->pc = 0x39B500u;
            goto label_39b500;
        }
    }
    // 0x39b474: 0xdea30018  ld          $v1, 0x18($s5)
    SET_GPR_U64(ctx, 3, READ64_PC(ADD32(GPR_U32(ctx, 21), 24), 0x39b474u));
    // 0x39b478: 0x4630025  bgezl       $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x39b478u;
    {
        const bool branch_taken_0x39b478 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x39b478) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39B478u;
            // 0x39b47c: 0xfee30000  sd          $v1, 0x0($s7) (Delay Slot)
            WRITE64_PC(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 3), 0x39b47cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x39B510u;
            goto label_39b510;
        }
    }
    // 0x39b480: 0x8e420098  lw          $v0, 0x98($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 152), 0x39b480u));
    // 0x39b484: 0x4420022  bltzl       $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x39b484u;
    {
        const bool branch_taken_0x39b484 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x39b484) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39B484u;
            // 0x39b488: 0xfee30000  sd          $v1, 0x0($s7) (Delay Slot)
            WRITE64_PC(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 3), 0x39b488u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x39B510u;
            goto label_39b510;
        }
    }
    ctx->pc = 0x39B48Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r16 = 0;
        uint64_t bb_r17 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x39b48c: 0xde4500a0  ld          $a1, 0xA0($s2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 160), ctx->pc = 0x39B48Cu)));
        // 0x39b490: 0x8e50009c  lw          $s0, 0x9C($s2)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 156), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x39B490u)))));
        // 0x39b494: 0x5283c  dsll32      $a1, $a1, 0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 0)));
        // 0x39b498: 0x5283f  dsra32      $a1, $a1, 0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(bb_r5) >> (32 + 0)));
        // 0x39b49c: 0xde440090  ld          $a0, 0x90($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 144), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x39B49Cu)));
        // 0x39b4a0: 0x30b10001  andi        $s1, $a1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(bb_r5 & (uint64_t)(uint16_t)1));
        // 0x39b4a4: 0x32100001  andi        $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 & (uint64_t)(uint16_t)1));
        // 0x39b4a8: 0x2308024  and         $s0, $s1, $s0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r17 & bb_r16));
        // 0x39b4ac: 0x30820001  andi        $v0, $a0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r4 & (uint64_t)(uint16_t)1));
        // 0x39b4b0: 0x2028024  and         $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 & bb_r2));
        // 0x39b4b4: 0x10803c  dsll32      $s0, $s0, 0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 << (32 + 0)));
        // 0x39b4b8: 0x10803f  dsra32      $s0, $s0, 0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(bb_r16) >> (32 + 0)));
        // 0x39b4bc: 0xc0c7784  jal         func_31DE10
        SET_GPR_U32(ctx, 31, 0x39B4C4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x39b4c0: 0xa0282d  daddu       $a1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___muldi3_0x31de10, 0x31de10u, 0x39b4c4u)) {
        return;
    }
    ctx->pc = 0x39B4C4u;
label_39b4c4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x39b4c4: 0x217f8  dsll        $v0, $v0, 31
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 31));
        // 0x39b4c8: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x39b4cc: 0x8e430098  lw          $v1, 0x98($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 152), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39B4CCu)))));
        // 0x39b4d0: 0x501021  addu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 16))))));
        // 0x39b4d4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x39b4d8: 0xfe630010  sd          $v1, 0x10($s3)
        WRITE64_PC_EX(ADD32(GPR_U32(ctx, 19), 16), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39B4D8u);
        // 0x39b4dc: 0xde420090  ld          $v0, 0x90($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 144), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39B4DCu)));
        // 0x39b4e0: 0x2228824  and         $s1, $s1, $v0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(bb_r17 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x39b4e4: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x39b4e4u;
    {
        const bool branch_taken_0x39b4e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B4E4u;
        // 0x39b4e8: 0x8e530868  lw          $s3, 0x868($s2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 2152), 0x39b4e8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b4e4) {
            ctx->pc = 0x39B50Cu;
            goto label_39b50c;
        }
    }
    ctx->pc = 0x39B4ECu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x39b4ec: 0x8e42009c  lw          $v0, 0x9C($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 156), ctx->pc = 0x39B4ECu)))));
        // 0x39b4f0: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x39b4f4: 0x8e49008c  lw          $t1, 0x8C($s2)
        SET_GPR_S32(ctx, 9, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 140), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39B4F4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39b4f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x39b4f8u;
    {
        const bool branch_taken_0x39b4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B4F8u;
        // 0x39b4fc: 0xae42009c  sw          $v0, 0x9C($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 156), GPR_U32(ctx, 2), 0x39b4fcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b4f8) {
            ctx->pc = 0x39B510u;
            goto label_39b510;
        }
    }
label_39b500:
    // 0x39b500: 0xdea30018  ld          $v1, 0x18($s5)
    SET_GPR_U64(ctx, 3, READ64_PC(ADD32(GPR_U32(ctx, 21), 24), 0x39b500u));
    // 0x39b504: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x39b504u;
    {
        const bool branch_taken_0x39b504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B504u;
        // 0x39b508: 0xfee30000  sd          $v1, 0x0($s7) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 23), 0), GPR_U64(ctx, 3), 0x39b508u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b504) {
            ctx->pc = 0x39B510u;
            goto label_39b510;
        }
    }
label_39b50c:
    // 0x39b50c: 0x8e49008c  lw          $t1, 0x8C($s2)
    SET_GPR_S32(ctx, 9, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 140), 0x39b50cu));
label_39b510:
    // 0x39b510: 0x8e430108  lw          $v1, 0x108($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 264), 0x39b510u));
    // 0x39b514: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x39b518: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x39b518u;
    {
        const bool branch_taken_0x39b518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x39b518) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39B518u;
            // 0x39b51c: 0x8ea60040  lw          $a2, 0x40($s5) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 64), 0x39b51cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39B540u;
            goto label_39b540;
        }
    }
    // 0x39b520: 0xde420100  ld          $v0, 0x100($s2)
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 18), 256), 0x39b520u));
    // 0x39b524: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x39b524u;
    {
        const bool branch_taken_0x39b524 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x39b524) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39B524u;
            // 0x39b528: 0x8ea60040  lw          $a2, 0x40($s5) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 64), 0x39b528u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39B540u;
            goto label_39b540;
        }
    }
    ctx->pc = 0x39B52Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x39b52c: 0xfee20000  sd          $v0, 0x0($s7)
        WRITE64_PC_EX(ADD32(GPR_U32(ctx, 23), 0), bb_r2, ctx->pc = 0x39B52Cu);
        // 0x39b530: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x39b534: 0xae400108  sw          $zero, 0x108($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 264), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39B534u);
        // 0x39b538: 0xfe420100  sd          $v0, 0x100($s2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 256), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39B538u);
        // 0x39b53c: 0x8ea60040  lw          $a2, 0x40($s5)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39B53Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_39b540:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39b540: 0x24080001  addiu       $t0, $zero, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x39b544: 0x8ea5003c  lw          $a1, 0x3C($s5)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 60), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x39B544u)))));
        // 0x39b548: 0x266a0028  addiu       $t2, $s3, 0x28
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 40));
        // 0x39b54c: 0x8ea40038  lw          $a0, 0x38($s5)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 56), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x39B54Cu)))));
        // 0x39b550: 0x63178  dsll        $a2, $a2, 5
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 5));
        // 0x39b554: 0x8ea30030  lw          $v1, 0x30($s5)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 48), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x39B554u)))));
        // 0x39b558: 0x529b8  dsll        $a1, $a1, 6
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 6));
        // 0x39b55c: 0x421f8  dsll        $a0, $a0, 7
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 7));
        // 0x39b560: 0x8ea20034  lw          $v0, 0x34($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 52), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x39B560u)))));
        // 0x39b564: 0x318f8  dsll        $v1, $v1, 3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 3));
        // 0x39b568: 0xc53025  or          $a2, $a2, $a1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r5));
        // 0x39b56c: 0x832025  or          $a0, $a0, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | bb_r3));
        // 0x39b570: 0xdea50020  ld          $a1, 0x20($s5)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x39B570u)));
        // 0x39b574: 0x8fa30104  lw          $v1, 0x104($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 260), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x39B574u)))));
        // 0x39b578: 0x21238  dsll        $v0, $v0, 8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 8));
        // 0x39b57c: 0x8ea7002c  lw          $a3, 0x2C($s5)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x39B57Cu)))));
        // 0x39b580: 0x266b0030  addiu       $t3, $s3, 0x30
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 48));
        // 0x39b584: 0xfc650000  sd          $a1, 0x0($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bb_r5, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x39B584u);
        // 0x39b588: 0x266c0038  addiu       $t4, $s3, 0x38
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 56));
        // 0x39b58c: 0x471025  or          $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r7));
        // 0x39b590: 0x8fa30108  lw          $v1, 0x108($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 264), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x39B590u)))));
        // 0x39b594: 0x461025  or          $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r6));
        // 0x39b598: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x39b59c: 0xfc620000  sd          $v0, 0x0($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x39B59Cu);
        // 0x39b5a0: 0x8e630010  lw          $v1, 0x10($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x39B5A0u)))));
        // 0x39b5a4: 0xfe4800a0  sd          $t0, 0xA0($s2)
        WRITE64_PC_EX(ADD32(GPR_U32(ctx, 18), 160), bb_r8, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x39B5A4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x39b5a8: 0x11200018  beqz        $t1, . + 4 + (0x18 << 2)
    ctx->pc = 0x39b5a8u;
    {
        const bool branch_taken_0x39b5a8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B5A8u;
        // 0x39b5ac: 0xae430098  sw          $v1, 0x98($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 152), GPR_U32(ctx, 3), 0x39b5acu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b5a8) {
            ctx->pc = 0x39B60Cu;
            goto label_39b60c;
        }
    }
    // 0x39b5b0: 0xdec20018  ld          $v0, 0x18($s6)
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 22), 24), 0x39b5b0u));
    // 0x39b5b4: 0x4430017  bgezl       $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x39b5b4u;
    {
        const bool branch_taken_0x39b5b4 = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x39b5b4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39B5B4u;
            // 0x39b5b8: 0xfd420000  sd          $v0, 0x0($t2) (Delay Slot)
            WRITE64_PC(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 2), 0x39b5b8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x39B614u;
            goto label_39b614;
        }
    }
    // 0x39b5bc: 0x4620015  bltzl       $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x39b5bcu;
    {
        const bool branch_taken_0x39b5bc = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x39b5bc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39B5BCu;
            // 0x39b5c0: 0xfd420000  sd          $v0, 0x0($t2) (Delay Slot)
            WRITE64_PC(ADD32(GPR_U32(ctx, 10), 0), GPR_U64(ctx, 2), 0x39b5c0u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x39B614u;
            goto label_39b614;
        }
    }
    ctx->pc = 0x39B5C4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x39b5c4: 0xde440090  ld          $a0, 0x90($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 144), ctx->pc = 0x39B5C4u)));
        // 0x39b5c8: 0x8e42009c  lw          $v0, 0x9C($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 156), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x39B5C8u)))));
        // 0x39b5cc: 0x30850001  andi        $a1, $a0, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r4 & (uint64_t)(uint16_t)1));
        // 0x39b5d0: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        // 0x39b5d4: 0x427f8  dsll        $a0, $a0, 31
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 31));
        // 0x39b5d8: 0x4203f  dsra32      $a0, $a0, 0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(bb_r4) >> (32 + 0)));
        // 0x39b5dc: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r5));
        // 0x39b5e0: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x39b5e4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x39b5e8: 0xfe630028  sd          $v1, 0x28($s3)
        WRITE64_PC_EX(ADD32(GPR_U32(ctx, 19), 40), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x39B5E8u);
        // 0x39b5ec: 0xde420090  ld          $v0, 0x90($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 144), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x39B5ECu)));
        // 0x39b5f0: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x39b5f4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x39b5f4u;
    {
        const bool branch_taken_0x39b5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B5F4u;
        // 0x39b5f8: 0x8e530868  lw          $s3, 0x868($s2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 2152), 0x39b5f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b5f4) {
            ctx->pc = 0x39B614u;
            goto label_39b614;
        }
    }
    ctx->pc = 0x39B5FCu;
    {
        uint64_t bb_r2 = 0;
        // 0x39b5fc: 0x8e42009c  lw          $v0, 0x9C($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 156), ctx->pc = 0x39B5FCu)))));
        // 0x39b600: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39b604: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39b604u;
    {
        const bool branch_taken_0x39b604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B604u;
        // 0x39b608: 0xae42009c  sw          $v0, 0x9C($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 156), GPR_U32(ctx, 2), 0x39b608u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b604) {
            ctx->pc = 0x39B614u;
            goto label_39b614;
        }
    }
    ctx->pc = 0x39B60Cu;
label_39b60c:
    {
        uint64_t bb_r2 = 0;
        // 0x39b60c: 0xdec20018  ld          $v0, 0x18($s6)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 22), 24), ctx->pc = 0x39B60Cu)));
        // 0x39b610: 0xfd420000  sd          $v0, 0x0($t2)
        WRITE64_PC_EX(ADD32(GPR_U32(ctx, 10), 0), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39B610u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_39b614:
    // 0x39b614: 0x8e430108  lw          $v1, 0x108($s2)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 264), 0x39b614u));
    // 0x39b618: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x39b61c: 0x54620009  bnel        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x39b61cu;
    {
        const bool branch_taken_0x39b61c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x39b61c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39B61Cu;
            // 0x39b620: 0x8ec60040  lw          $a2, 0x40($s6) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 64), 0x39b620u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39B644u;
            goto label_39b644;
        }
    }
    // 0x39b624: 0xde420100  ld          $v0, 0x100($s2)
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 18), 256), 0x39b624u));
    // 0x39b628: 0x4420006  bltzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x39b628u;
    {
        const bool branch_taken_0x39b628 = (GPR_S64(ctx, 2) < 0);
        if (branch_taken_0x39b628) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39B628u;
            // 0x39b62c: 0x8ec60040  lw          $a2, 0x40($s6) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 64), 0x39b62cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39B644u;
            goto label_39b644;
        }
    }
    ctx->pc = 0x39B630u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x39b630: 0xfd420000  sd          $v0, 0x0($t2)
        WRITE64_PC_EX(ADD32(GPR_U32(ctx, 10), 0), bb_r2, ctx->pc = 0x39B630u);
        // 0x39b634: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x39b638: 0xae400108  sw          $zero, 0x108($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 264), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39B638u);
        // 0x39b63c: 0xfe420100  sd          $v0, 0x100($s2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 256), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39B63Cu);
        // 0x39b640: 0x8ec60040  lw          $a2, 0x40($s6)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 22), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39B640u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_39b644:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x39b644: 0x24090001  addiu       $t1, $zero, 0x1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x39b648: 0x8ec5003c  lw          $a1, 0x3C($s6)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 60), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B648u)))));
        // 0x39b64c: 0x8ec20034  lw          $v0, 0x34($s6)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 52), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B64Cu)))));
        // 0x39b650: 0x63178  dsll        $a2, $a2, 5
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << 5));
        // 0x39b654: 0x8ec7002c  lw          $a3, 0x2C($s6)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B654u)))));
        // 0x39b658: 0x529b8  dsll        $a1, $a1, 6
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << 6));
        // 0x39b65c: 0x8ec40038  lw          $a0, 0x38($s6)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B65Cu)))));
        // 0x39b660: 0xc53025  or          $a2, $a2, $a1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r5));
        // 0x39b664: 0x8ec30030  lw          $v1, 0x30($s6)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B664u)))));
        // 0x39b668: 0x21238  dsll        $v0, $v0, 8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 8));
        // 0x39b66c: 0xdec50020  ld          $a1, 0x20($s6)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B66Cu)));
        // 0x39b670: 0x471025  or          $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r7));
        // 0x39b674: 0x318f8  dsll        $v1, $v1, 3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << 3));
        // 0x39b678: 0x421f8  dsll        $a0, $a0, 7
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 7));
        // 0x39b67c: 0x8fa80100  lw          $t0, 0x100($sp)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 256), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B67Cu)))));
        // 0x39b680: 0x832025  or          $a0, $a0, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | bb_r3));
        // 0x39b684: 0x461025  or          $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r6));
        // 0x39b688: 0xfd650000  sd          $a1, 0x0($t3)
        WRITE64_PC_EX(ADD32(GPR_U32(ctx, 11), 0), bb_r5, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B688u);
        // 0x39b68c: 0x441025  or          $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r4));
        // 0x39b690: 0x8e4500f4  lw          $a1, 0xF4($s2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 244), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B690u)))));
        // 0x39b694: 0xfd820000  sd          $v0, 0x0($t4)
        WRITE64_PC_EX(ADD32(GPR_U32(ctx, 12), 0), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B694u);
        // 0x39b698: 0x8e630028  lw          $v1, 0x28($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 40), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B698u)))));
        // 0x39b69c: 0xfe4900a0  sd          $t1, 0xA0($s2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 160), bb_r9, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B69Cu);
        // 0x39b6a0: 0xae430098  sw          $v1, 0x98($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 152), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B6A0u);
        // 0x39b6a4: 0xde620020  ld          $v0, 0x20($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B6A4u)));
        // 0x39b6a8: 0x8ea4005c  lw          $a0, 0x5C($s5)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 92), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B6A8u)))));
        // 0x39b6ac: 0x481025  or          $v0, $v0, $t0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r8));
        // 0x39b6b0: 0xde630038  ld          $v1, 0x38($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B6B0u)));
        // 0x39b6b4: 0xae4400e0  sw          $a0, 0xE0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 224), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B6B4u);
        // 0x39b6b8: 0xfe620020  sd          $v0, 0x20($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 32), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B6B8u);
        // 0x39b6bc: 0x681825  or          $v1, $v1, $t0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r8));
        // 0x39b6c0: 0x8ea40060  lw          $a0, 0x60($s5)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B6C0u)))));
        // 0x39b6c4: 0xfe630038  sd          $v1, 0x38($s3)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 56), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B6C4u);
        // 0x39b6c8: 0xae4400e4  sw          $a0, 0xE4($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 228), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B6C8u);
        // 0x39b6cc: 0x8ea20044  lw          $v0, 0x44($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 68), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B6CCu)))));
        // 0x39b6d0: 0xae4200c8  sw          $v0, 0xC8($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 200), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B6D0u);
        // 0x39b6d4: 0x8ec30048  lw          $v1, 0x48($s6)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 72), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B6D4u)))));
        // 0x39b6d8: 0xae4300cc  sw          $v1, 0xCC($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 204), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B6D8u);
        // 0x39b6dc: 0x8ea20050  lw          $v0, 0x50($s5)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 80), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B6DCu)))));
        // 0x39b6e0: 0xae4200d4  sw          $v0, 0xD4($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 212), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B6E0u);
        // 0x39b6e4: 0x8ec30054  lw          $v1, 0x54($s6)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 84), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x39B6E4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x39b6e8: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x39b6e8u;
    {
        const bool branch_taken_0x39b6e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B6E8u;
        // 0x39b6ec: 0xae4300d8  sw          $v1, 0xD8($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 216), GPR_U32(ctx, 3), 0x39b6ecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b6e8) {
            ctx->pc = 0x39B714u;
            goto label_39b714;
        }
    }
    ctx->pc = 0x39B6F0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x39b6f0: 0x8e4200f0  lw          $v0, 0xF0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 240), ctx->pc = 0x39B6F0u)))));
        // 0x39b6f4: 0x8e830004  lw          $v1, 0x4($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39B6F4u)))));
        // 0x39b6f8: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x39b6fc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x39b6fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x39b700: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39b6fc) {
            ctx->pc = 0x39B72Cu;
            goto label_39b72c;
        }
    }
    ctx->pc = 0x39B704u;
    {
        uint64_t bb_r2 = 0;
        // 0x39b704: 0x8e820008  lw          $v0, 0x8($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 8), ctx->pc = 0x39B704u)))));
        // 0x39b708: 0xa2102a  slt         $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39b70c: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x39b70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x39b710: 0x38500001  xori        $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
        if (branch_taken_0x39b70c) {
            ctx->pc = 0x39B72Cu;
            goto label_39b72c;
        }
    }
    ctx->pc = 0x39B714u;
label_39b714:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x39b714: 0x8e83000c  lw          $v1, 0xC($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 12), ctx->pc = 0x39B714u)))));
        // 0x39b718: 0x8e840010  lw          $a0, 0x10($s4)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x39B718u)))));
        // 0x39b71c: 0x8e4200f8  lw          $v0, 0xF8($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 248), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x39B71Cu)))));
        // 0x39b720: 0x641818  mult        $v1, $v1, $a0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x39b724: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        // 0x39b728: 0x38500001  xori        $s0, $v0, 0x1
        SET_GPR_U64(ctx, 16, bb_r2 ^ (uint64_t)(uint16_t)1);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_39b72c:
    // 0x39b72c: 0x5600000e  bnel        $s0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x39b72cu;
    {
        const bool branch_taken_0x39b72c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x39b72c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39B72Cu;
            // 0x39b730: 0x8e830028  lw          $v1, 0x28($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 40), 0x39b730u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39B768u;
            goto label_39b768;
        }
    }
    ctx->pc = 0x39B734u;
    {
        uint64_t bb_r6 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x39b734: 0x3c060046  lui         $a2, 0x46
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x39b738: 0x8e870004  lw          $a3, 0x4($s4)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x39B738u));
        // 0x39b73c: 0x8e880008  lw          $t0, 0x8($s4)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 8), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x39B73Cu));
        // 0x39b740: 0x24c6e5a8  addiu       $a2, $a2, -0x1A58
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294960552)))));
        // 0x39b744: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x39b748: 0xc0ec7b8  jal         func_3B1EE0
        SET_GPR_U32(ctx, 31, 0x39B750u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x39b74c: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    if (!runtime->callDirectStatic(rdram, ctx, &sceSnprintf_0x3b1ee0, 0x3b1ee0u, 0x39b750u)) {
        return;
    }
label_39b750:
    // 0x39b750: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39b754: 0xc0e70e4  jal         func_39C390
    SET_GPR_U32(ctx, 31, 0x39B75Cu);
    // 0x39b758: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x39C390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39C390u, 0x39B754u, 0x39B75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_39b75c:
    // 0x39b75c: 0x12000021  beqz        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x39b75cu;
    {
        const bool branch_taken_0x39b75c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B75Cu;
        // 0x39b760: 0xdfbf01a0  ld          $ra, 0x1A0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 416), 0x39b760u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b75c) {
            ctx->pc = 0x39B7E4u;
            goto label_39b7e4;
        }
    }
    // 0x39b764: 0x8e830028  lw          $v1, 0x28($s4)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 40), 0x39b764u));
label_39b768:
    // 0x39b768: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x39b76c: 0x1462001d  bne         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x39b76cu;
    {
        const bool branch_taken_0x39b76c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x39B770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B76Cu;
        // 0x39b770: 0xdfbf01a0  ld          $ra, 0x1A0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 416), 0x39b770u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b76c) {
            ctx->pc = 0x39B7E4u;
            goto label_39b7e4;
        }
    }
    // 0x39b774: 0x8fc20028  lw          $v0, 0x28($fp)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 30), 40), 0x39b774u));
    // 0x39b778: 0x5443001b  bnel        $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x39b778u;
    {
        const bool branch_taken_0x39b778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x39b778) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39B778u;
            // 0x39b77c: 0xdfbe0190  ld          $fp, 0x190($sp) (Delay Slot)
            SET_GPR_U64(ctx, 30, READ64_PC(ADD32(GPR_U32(ctx, 29), 400), 0x39b77cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x39B7E8u;
            goto label_39b7e8;
        }
    }
    ctx->pc = 0x39B780u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x39b780: 0x8e820010  lw          $v0, 0x10($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 16), ctx->pc = 0x39B780u)))));
        // 0x39b784: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x39b788: 0xae820010  sw          $v0, 0x10($s4)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 16), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39B788u);
        // 0x39b78c: 0x8e4300c4  lw          $v1, 0xC4($s2)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 196), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39B78Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39b790: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x39b790 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x39b794: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x39b790) {
            ctx->pc = 0x39B7A8u;
            goto label_39b7a8;
        }
    }
    // 0x39b798: 0xc0e6ec8  jal         func_39BB20
    SET_GPR_U32(ctx, 31, 0x39B7A0u);
    // 0x39b79c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceMpegCscStoreRefImage_0x39bb20, 0x39bb20u, 0x39b7a0u)) {
        return;
    }
label_39b7a0:
    // 0x39b7a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x39b7a0u;
    {
        const bool branch_taken_0x39b7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39B7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39B7A0u;
        // 0x39b7a4: 0x8e820010  lw          $v0, 0x10($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 16), 0x39b7a4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39b7a0) {
            ctx->pc = 0x39B7B4u;
            goto label_39b7b4;
        }
    }
label_39b7a8:
    // 0x39b7a8: 0xc0e6ba8  jal         func_39AEA0
    SET_GPR_U32(ctx, 31, 0x39B7B0u);
    // 0x39b7ac: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &_cpr8_0x39aea0, 0x39aea0u, 0x39b7b0u)) {
        return;
    }
label_39b7b0:
    // 0x39b7b0: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x39b7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 16), 0x39b7b0u));
label_39b7b4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x39b7b4: 0x24040002  addiu       $a0, $zero, 0x2
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x39b7b8: 0x21043  sra         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 1)))));
        // 0x39b7bc: 0xae820010  sw          $v0, 0x10($s4)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 20), 16), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39B7BCu);
        // 0x39b7c0: 0x8e430008  lw          $v1, 0x8($s2)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39B7C0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x39b7c4: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x39b7c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        // 0x39b7c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x39b7c4) {
            ctx->pc = 0x39B7DCu;
            goto label_39b7dc;
        }
    }
    ctx->pc = 0x39B7CCu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x39b7cc: 0x8e420128  lw          $v0, 0x128($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 296), ctx->pc = 0x39B7CCu)))));
        // 0x39b7d0: 0xae440008  sw          $a0, 0x8($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), GPR_U32(ctx, 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39B7D0u);
        // 0x39b7d4: 0xae4200c0  sw          $v0, 0xC0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 192), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x39B7D4u);
        // 0x39b7d8: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_39b7dc:
    // 0x39b7dc: 0xae420834  sw          $v0, 0x834($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 2100), GPR_U32(ctx, 2), 0x39b7dcu);
    // 0x39b7e0: 0xdfbf01a0  ld          $ra, 0x1A0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 416), 0x39b7e0u));
label_39b7e4:
    // 0x39b7e4: 0xdfbe0190  ld          $fp, 0x190($sp)
    ctx->pc = 0x39b7e4u;
    SET_GPR_U64(ctx, 30, READ64_PC(ADD32(GPR_U32(ctx, 29), 400), 0x39b7e4u));
label_39b7e8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39b7e8: 0xdfb70180  ld          $s7, 0x180($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), ctx->pc = 0x39B7E8u));
        // 0x39b7ec: 0xdfb60170  ld          $s6, 0x170($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), ctx->pc = 0x39B7ECu));
        // 0x39b7f0: 0xdfb50160  ld          $s5, 0x160($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 352), ctx->pc = 0x39B7F0u));
        // 0x39b7f4: 0xdfb40150  ld          $s4, 0x150($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), ctx->pc = 0x39B7F4u));
        // 0x39b7f8: 0xdfb30140  ld          $s3, 0x140($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), ctx->pc = 0x39B7F8u));
        // 0x39b7fc: 0xdfb20130  ld          $s2, 0x130($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), ctx->pc = 0x39B7FCu));
        // 0x39b800: 0xdfb10120  ld          $s1, 0x120($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x39B800u));
        // 0x39b804: 0xdfb00110  ld          $s0, 0x110($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x39B804u));
    }
    // 0x39b808: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x39b80c: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39B808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39B810u;
}