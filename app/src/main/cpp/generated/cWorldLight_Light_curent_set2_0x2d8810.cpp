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

// Function: cWorldLight_Light_curent_set2
// Address: 0x2d8810 - 0x2d8a10
void cWorldLight_Light_curent_set2_0x2d8810(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cWorldLight_Light_curent_set2_0x2d8810");
#endif

    if (__builtin_expect(ctx->pc != 0x2d8810u, 0)) {
        switch (ctx->pc) {
            case 0x2d8870u: goto label_2d8870;
            case 0x2d889cu: goto label_2d889c;
            case 0x2d88dcu: goto label_2d88dc;
            case 0x2d8950u: goto label_2d8950;
            case 0x2d8980u: goto label_2d8980;
            case 0x2d89b4u: goto label_2d89b4;
            default: break;
        }
    }

    ctx->pc = 0x2d8810u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d8810: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x2d8814: 0x3c020062  lui         $v0, 0x62
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)98 << 16)))));
        // 0x2d8818: 0x2442a400  addiu       $v0, $v0, -0x5C00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294943744)))));
        // 0x2d881c: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D881Cu);
        // 0x2d8820: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D8820u);
        // 0x2d8824: 0x529c0  sll         $a1, $a1, 7
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 7)))));
        // 0x2d8828: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D8828u);
        // 0x2d882c: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x2d8830: 0x3c030060  lui         $v1, 0x60
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)96 << 16));
        // 0x2d8834: 0x8ca20074  lw          $v0, 0x74($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 116), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D8834u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2d8838: 0x1040003d  beqz        $v0, . + 4 + (0x3D << 2)
    {
        const bool branch_taken_0x2d8838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2d883c: 0x24684700  addiu       $t0, $v1, 0x4700 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 18176));
        if (branch_taken_0x2d8838) {
            ctx->pc = 0x2D8930u;
            goto label_2d8930;
        }
    }
    ctx->pc = 0x2D8840u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r11 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d8840: 0x582d  daddu       $t3, $zero, $zero
        static_cast<void>(bb_r11 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2d8844: 0xfba00010  sqc2        $vf0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x2D8844u);
        // 0x2d8848: 0xfba00020  sqc2        $vf0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x2D8848u);
        // 0x2d884c: 0xfba00030  sqc2        $vf0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x2D884Cu);
        // 0x2d8850: 0x8d020078  lw          $v0, 0x78($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 8), 120), Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x2D8850u)))));
        // 0x2d8854: 0x162102a  slt         $v0, $t3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r11) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
    }
    // 0x2d8858: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x2d8858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2d885c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d8858) {
            ctx->pc = 0x2D8918u;
            goto label_2d8918;
        }
    }
    ctx->pc = 0x2D8860u;
    {
        uint64_t bb_r13 = 0;
        // 0x2d8860: 0x240d0070  addiu       $t5, $zero, 0x70
        static_cast<void>(bb_r13 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 112)))));
        // 0x2d8864: 0x240f00ff  addiu       $t7, $zero, 0xFF
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        // 0x2d8868: 0x240e00ff  addiu       $t6, $zero, 0xFF
        SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        // 0x2d886c: 0xed1018  mult        $v0, $a3, $t5
        { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r13)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        Ps2SetGprScalar64(ctx, 13, static_cast<int64_t>(bb_r13));
    }
label_2d8870:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2d8870: 0x481821  addu        $v1, $v0, $t0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 8))))));
        // 0x2d8874: 0x94620080  lhu         $v0, 0x80($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 128), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2D8874u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2d8878: 0x104f0022  beq         $v0, $t7, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x2d8878 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 15));
        // 0x2d887c: 0x24ec0001  addiu       $t4, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        if (branch_taken_0x2d8878) {
            ctx->pc = 0x2D8904u;
            goto label_2d8904;
        }
    }
    // 0x2d8880: 0x94620082  lhu         $v0, 0x82($v1)
    ctx->pc = 0x2d8880u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 130), 0x2d8880u));
    // 0x2d8884: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x2d8884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2d8888: 0x246200e0  addiu       $v0, $v1, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 224));
        if (branch_taken_0x2d8884) {
            ctx->pc = 0x2D8904u;
            goto label_2d8904;
        }
    }
    ctx->pc = 0x2D888Cu;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d888c: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d8890: 0x24640080  addiu       $a0, $v1, 0x80
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 128));
        // 0x2d8894: 0x27a90060  addiu       $t1, $sp, 0x60
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96));
        // 0x2d8898: 0x256a0001  addiu       $t2, $t3, 0x1
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    }
label_2d889c:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x2d889c: 0x78830000  lq          $v1, 0x0($a0)
        SET_GPR_VEC(ctx, 3, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x2D889Cu));
        // 0x2d88a0: 0x78900010  lq          $s0, 0x10($a0)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), ctx->pc = 0x2D88A0u));
        // 0x2d88a4: 0x7cc30000  sq          $v1, 0x0($a2)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), GPR_VEC(ctx, 3), ctx->pc = 0x2D88A4u);
        // 0x2d88a8: 0x7cd00010  sq          $s0, 0x10($a2)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 16), GPR_VEC(ctx, 16), ctx->pc = 0x2D88A8u);
        // 0x2d88ac: 0x24840020  addiu       $a0, $a0, 0x20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 32)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2d88b0: 0x1482fffa  bne         $a0, $v0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x2d88b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        // 0x2d88b4: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        if (branch_taken_0x2d88b0) {
            ctx->pc = 0x2D889Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d889c;
        }
    }
    ctx->pc = 0x2D88B8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        const uint64_t bb_r13 = Ps2GetGprU64(ctx, 13);
        // 0x2d88b8: 0xed1818  mult        $v1, $a3, $t5
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r7)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r13)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x2d88bc: 0x16d3818  mult        $a3, $t3, $t5
        { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r13)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x2d88c0: 0x788b0000  lq          $t3, 0x0($a0)
        SET_GPR_VEC(ctx, 11, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2D88C0u));
        // 0x2d88c4: 0x7ccb0000  sq          $t3, 0x0($a2)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 11), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2D88C4u);
        // 0x2d88c8: 0x681021  addu        $v0, $v1, $t0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r8))))));
        // 0x2d88cc: 0x3a0202d  daddu       $a0, $sp, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2d88d0: 0xe81821  addu        $v1, $a3, $t0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r8))))));
        // 0x2d88d4: 0xa44e0080  sh          $t6, 0x80($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 128), (uint16_t)GPR_U32(ctx, 14), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x2D88D4u);
        // 0x2d88d8: 0x24620080  addiu       $v0, $v1, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 128)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_2d88dc:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2d88dc: 0x78830000  lq          $v1, 0x0($a0)
        SET_GPR_VEC(ctx, 3, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x2D88DCu));
        // 0x2d88e0: 0x78860010  lq          $a2, 0x10($a0)
        SET_GPR_VEC(ctx, 6, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), ctx->pc = 0x2D88E0u));
        // 0x2d88e4: 0x7c430000  sq          $v1, 0x0($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_VEC(ctx, 3), ctx->pc = 0x2D88E4u);
        // 0x2d88e8: 0x7c460010  sq          $a2, 0x10($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), GPR_VEC(ctx, 6), ctx->pc = 0x2D88E8u);
        // 0x2d88ec: 0x24840020  addiu       $a0, $a0, 0x20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 32)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2d88f0: 0x1489fffa  bne         $a0, $t1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x2d88f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 9));
        // 0x2d88f4: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        if (branch_taken_0x2d88f0) {
            ctx->pc = 0x2D88DCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d88dc;
        }
    }
    // 0x2d88f8: 0x78900000  lq          $s0, 0x0($a0)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 4), 0), 0x2d88f8u));
    // 0x2d88fc: 0x140582d  daddu       $t3, $t2, $zero
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d8900: 0x7c500000  sq          $s0, 0x0($v0)
    ctx->pc = 0x2d8900u;
    WRITE128_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_VEC(ctx, 16), 0x2d8900u);
label_2d8904:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r7 = 0;
        // 0x2d8904: 0x8d020078  lw          $v0, 0x78($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 8), 120), ctx->pc = 0x2D8904u)))));
        // 0x2d8908: 0x180382d  daddu       $a3, $t4, $zero
        static_cast<void>(bb_r7 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2d890c: 0xe2102a  slt         $v0, $a3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x2d8910: 0x1440ffd7  bnez        $v0, . + 4 + (-0x29 << 2)
    {
        const bool branch_taken_0x2d8910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2d8914: 0xed1018  mult        $v0, $a3, $t5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        if (branch_taken_0x2d8910) {
            ctx->pc = 0x2D8870u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d8870;
        }
    }
    ctx->pc = 0x2D8918u;
label_2d8918:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x2d8918: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x2d891c: 0x3c042000  lui         $a0, 0x2000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x2d8920: 0x8c437a84  lw          $v1, 0x7A84($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A84u)))));
        // 0x2d8924: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2d8928: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2d8928u;
    {
        const bool branch_taken_0x2d8928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d8928) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D8928u;
            // 0x2d892c: 0xad0b0078  sw          $t3, 0x78($t0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 8), 120), GPR_U32(ctx, 11), 0x2d892cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D8938u;
            goto label_2d8938;
        }
    }
    ctx->pc = 0x2D8930u;
label_2d8930:
    // 0x2d8930: 0x10000031  b           . + 4 + (0x31 << 2)
    {
        const bool branch_taken_0x2d8930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2d8934: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d8930) {
            ctx->pc = 0x2D89F8u;
            goto label_2d89f8;
        }
    }
label_2d8938:
    // 0x2d8938: 0x8ca20070  lw          $v0, 0x70($a1)
    ctx->pc = 0x2d8938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 112), 0x2d8938u));
    // 0x2d893c: 0x1840002d  blez        $v0, . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x2d893c = (GPR_S64(ctx, 2) <= 0);
        // 0x2d8940: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d893c) {
            ctx->pc = 0x2D89F4u;
            goto label_2d89f4;
        }
    }
    ctx->pc = 0x2D8944u;
    {
        uint64_t bb_r7 = 0;
        // 0x2d8944: 0x24070070  addiu       $a3, $zero, 0x70
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 112)))));
        // 0x2d8948: 0x240900ff  addiu       $t1, $zero, 0xFF
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        // 0x2d894c: 0xc72018  mult        $a0, $a2, $a3
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r7)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_2d8950:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2d8950: 0x8ca30074  lw          $v1, 0x74($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 116), ctx->pc = 0x2D8950u)))));
        // 0x2d8954: 0x832021  addu        $a0, $a0, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r3))))));
        // 0x2d8958: 0x94820000  lhu         $v0, 0x0($a0)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2D8958u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2d895c: 0x10490021  beq         $v0, $t1, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x2d895c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 9));
        // 0x2d8960: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        if (branch_taken_0x2d895c) {
            ctx->pc = 0x2D89E4u;
            goto label_2d89e4;
        }
    }
    // 0x2d8964: 0x8c820050  lw          $v0, 0x50($a0)
    ctx->pc = 0x2d8964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 80), 0x2d8964u));
    // 0x2d8968: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x2d8968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2d896c: 0x24830060  addiu       $v1, $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
        if (branch_taken_0x2d8968) {
            ctx->pc = 0x2D89A4u;
            goto label_2d89a4;
        }
    }
    ctx->pc = 0x2D8970u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        uint64_t bb_r10 = 0;
        // 0x2d8970: 0x8d020078  lw          $v0, 0x78($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 120), ctx->pc = 0x2D8970u)))));
        // 0x2d8974: 0x475018  mult        $t2, $v0, $a3
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x2d8978: 0x1481021  addu        $v0, $t2, $t0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r10), static_cast<uint32_t>(bb_r8))))));
        // 0x2d897c: 0x24420080  addiu       $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 128)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
label_2d8980:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2d8980: 0x788b0000  lq          $t3, 0x0($a0)
        SET_GPR_VEC(ctx, 11, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x2D8980u));
        // 0x2d8984: 0x788c0010  lq          $t4, 0x10($a0)
        SET_GPR_VEC(ctx, 12, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), ctx->pc = 0x2D8984u));
        // 0x2d8988: 0x7c4b0000  sq          $t3, 0x0($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_VEC(ctx, 11), ctx->pc = 0x2D8988u);
        // 0x2d898c: 0x7c4c0010  sq          $t4, 0x10($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), GPR_VEC(ctx, 12), ctx->pc = 0x2D898Cu);
        // 0x2d8990: 0x24840020  addiu       $a0, $a0, 0x20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 32)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2d8994: 0x1483fffa  bne         $a0, $v1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x2d8994 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        // 0x2d8998: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        if (branch_taken_0x2d8994) {
            ctx->pc = 0x2D8980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d8980;
        }
    }
    ctx->pc = 0x2D899Cu;
    // 0x2d899c: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x2d899c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d899c) {
            ctx->pc = 0x2D89D0u;
            goto label_2d89d0;
        }
    }
    ctx->pc = 0x2D89A4u;
label_2d89a4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        uint64_t bb_r10 = 0;
        // 0x2d89a4: 0x8d020078  lw          $v0, 0x78($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 120), ctx->pc = 0x2D89A4u)))));
        // 0x2d89a8: 0x475018  mult        $t2, $v0, $a3
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x2d89ac: 0x1481021  addu        $v0, $t2, $t0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r10), static_cast<uint32_t>(bb_r8))))));
        // 0x2d89b0: 0x24420080  addiu       $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 128)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
    }
label_2d89b4:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x2d89b4: 0x788b0000  lq          $t3, 0x0($a0)
        SET_GPR_VEC(ctx, 11, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x2D89B4u));
        // 0x2d89b8: 0x788c0010  lq          $t4, 0x10($a0)
        SET_GPR_VEC(ctx, 12, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), ctx->pc = 0x2D89B8u));
        // 0x2d89bc: 0x7c4b0000  sq          $t3, 0x0($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_VEC(ctx, 11), ctx->pc = 0x2D89BCu);
        // 0x2d89c0: 0x7c4c0010  sq          $t4, 0x10($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), GPR_VEC(ctx, 12), ctx->pc = 0x2D89C0u);
        // 0x2d89c4: 0x24840020  addiu       $a0, $a0, 0x20
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 32)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2d89c8: 0x1483fffa  bne         $a0, $v1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x2d89c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        // 0x2d89cc: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        if (branch_taken_0x2d89c8) {
            ctx->pc = 0x2D89B4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d89b4;
        }
    }
    ctx->pc = 0x2D89D0u;
label_2d89d0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x2d89d0: 0x78910000  lq          $s1, 0x0($a0)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x2D89D0u));
        // 0x2d89d4: 0x7c510000  sq          $s1, 0x0($v0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_VEC(ctx, 17), ctx->pc = 0x2D89D4u);
        // 0x2d89d8: 0x8d020078  lw          $v0, 0x78($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 120), ctx->pc = 0x2D89D8u)))));
        // 0x2d89dc: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x2d89e0: 0xad020078  sw          $v0, 0x78($t0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 120), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2D89E0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2d89e4:
    {
        uint64_t bb_r2 = 0;
        // 0x2d89e4: 0x8ca20070  lw          $v0, 0x70($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 112), ctx->pc = 0x2D89E4u)))));
        // 0x2d89e8: 0xc2102a  slt         $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 6) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2d89ec: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    {
        const bool branch_taken_0x2d89ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2d89f0: 0xc72018  mult        $a0, $a2, $a3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        if (branch_taken_0x2d89ec) {
            ctx->pc = 0x2D8950u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d8950;
        }
    }
label_2d89f4:
    // 0x2d89f4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x2d89f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2d89f8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d89f8: 0x7bb00090  lq          $s0, 0x90($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x2D89F8u));
        // 0x2d89fc: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x2D89FCu));
        // 0x2d8a00: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x2D8A00u));
    }
    // 0x2d8a04: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d8a08: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D8A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2d8a0c: 0x0  nop
    // NOP
    ctx->pc = 0x2d8a10u;
}