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

// Function: sceLseek
// Address: 0x3b4628 - 0x3b4868
void sceLseek_0x3b4628(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sceLseek_0x3b4628");
#endif

    if (__builtin_expect(ctx->pc != 0x3b4628u, 0)) {
        switch (ctx->pc) {
            case 0x3b4660u: goto label_3b4660;
            case 0x3b466cu: goto label_3b466c;
            case 0x3b4698u: goto label_3b4698;
            case 0x3b46e4u: goto label_3b46e4;
            case 0x3b470cu: goto label_3b470c;
            case 0x3b474cu: goto label_3b474c;
            case 0x3b4788u: goto label_3b4788;
            case 0x3b47ccu: goto label_3b47cc;
            case 0x3b47dcu: goto label_3b47dc;
            case 0x3b47e4u: goto label_3b47e4;
            case 0x3b47f8u: goto label_3b47f8;
            case 0x3b4808u: goto label_3b4808;
            case 0x3b4820u: goto label_3b4820;
            case 0x3b4830u: goto label_3b4830;
            case 0x3b4838u: goto label_3b4838;
            default: break;
        }
    }

    ctx->pc = 0x3b4628u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b4628: 0x27bdff40  addiu       $sp, $sp, -0xC0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967104)))));
        // 0x3b462c: 0xffb50090  sd          $s5, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), bb_r21, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B462Cu);
        // 0x3b4630: 0xffb30070  sd          $s3, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bb_r19, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B4630u);
        // 0x3b4634: 0xc0a82d  daddu       $s5, $a2, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b4638: 0xffb40080  sd          $s4, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bb_r20, Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B4638u);
        // 0x3b463c: 0xa0982d  daddu       $s3, $a1, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3b4640: 0xffb10050  sd          $s1, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r17, Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B4640u);
        // 0x3b4644: 0x3c140078  lui         $s4, 0x78
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x3b4648: 0xffb00040  sd          $s0, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B4648u);
        // 0x3b464c: 0x2691ffc0  addiu       $s1, $s4, -0x40
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 4294967232)))));
        // 0x3b4650: 0xffbf00b0  sd          $ra, 0xB0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B4650u);
        // 0x3b4654: 0xffb600a0  sd          $s6, 0xA0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_U64(ctx, 22), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B4654u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3b4658: 0xc0ece92  jal         func_3B3A48
    SET_GPR_U32(ctx, 31, 0x3B4660u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4658u;
    // 0x3b465c: 0xffb20060  sd          $s2, 0x60($sp) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 18), 0x3b465cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &get_iob_0x3b3a48, 0x3b3a48u, 0x3b4660u)) {
        return;
    }
label_3b4660:
    // 0x3b4660: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b4664: 0xc0ecfb2  jal         func_3B3EC8
    SET_GPR_U32(ctx, 31, 0x3B466Cu);
    // 0x3b4668: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &_sceFsWaitS_0x3b3ec8, 0x3b3ec8u, 0x3b466cu)) {
        return;
    }
label_3b466c:
    // 0x3b466c: 0x3c030040  lui         $v1, 0x40
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x3b4670: 0x8c62aedc  lw          $v0, -0x5124($v1)
    ctx->pc = 0x3b4670u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3FAEDCu));
    // 0x3b4674: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3b4674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b4674) {
            ctx->pc = 0x3B4690u;
            goto label_3b4690;
        }
    }
    ctx->pc = 0x3B467Cu;
    // 0x3b467c: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3b467c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b467c) {
            ctx->pc = 0x3B4690u;
            goto label_3b4690;
        }
    }
    // 0x3b4684: 0x8e120004  lw          $s2, 0x4($s0)
    ctx->pc = 0x3b4684u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x3b4684u));
    // 0x3b4688: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3b4688 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        // 0x3b468c: 0x3c020078  lui         $v0, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)120 << 16));
        if (branch_taken_0x3b4688) {
            ctx->pc = 0x3B46A0u;
            goto label_3b46a0;
        }
    }
label_3b4690:
    // 0x3b4690: 0xc0ecfbe  jal         func_3B3EF8
    SET_GPR_U32(ctx, 31, 0x3B4698u);
    if (!runtime->callDirectStatic(rdram, ctx, &SignalSema_3B3EF8_0x3b3ef8, 0x3b3ef8u, 0x3b4698u)) {
        return;
    }
    ctx->pc = 0x3B4698u;
label_3b4698:
    // 0x3b4698: 0x10000068  b           . + 4 + (0x68 << 2)
    {
        const bool branch_taken_0x3b4698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b469c: 0x2402fff7  addiu       $v0, $zero, -0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967287));
        if (branch_taken_0x3b4698) {
            ctx->pc = 0x3B483Cu;
            goto label_3b483c;
        }
    }
    ctx->pc = 0x3B46A0u;
label_3b46a0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b46a0: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x3B46A0u)))));
        // 0x3b46a4: 0x244214c0  addiu       $v0, $v0, 0x14C0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 5312)))));
        // 0x3b46a8: 0x3c030046  lui         $v1, 0x46
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3b46ac: 0x2021023  subu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        // 0x3b46b0: 0xae24000c  sw          $a0, 0xC($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3B46B0u);
        // 0x3b46b4: 0x21103  sra         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 4)))));
        // 0x3b46b8: 0xae330010  sw          $s3, 0x10($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), GPR_U32(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3B46B8u);
        // 0x3b46bc: 0xae350014  sw          $s5, 0x14($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 20), GPR_U32(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3B46BCu);
        // 0x3b46c0: 0x24630150  addiu       $v1, $v1, 0x150
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 336)))));
        // 0x3b46c4: 0xae220018  sw          $v0, 0x18($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 24), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3B46C4u);
        // 0x3b46c8: 0x24050001  addiu       $a1, $zero, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3b46cc: 0x27a40010  addiu       $a0, $sp, 0x10
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x3b46d0: 0xafa50014  sw          $a1, 0x14($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B46D0u);
        // 0x3b46d4: 0xafa30024  sw          $v1, 0x24($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B46D4u);
        // 0x3b46d8: 0x32508000  andi        $s0, $s2, 0x8000
        static_cast<void>(bb_r16 = static_cast<uint64_t>(GPR_U64(ctx, 18) & (uint64_t)(uint16_t)32768));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3b46dc: 0xc0ebf28  jal         func_3AFCA0
    SET_GPR_U32(ctx, 31, 0x3B46E4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B46DCu;
    // 0x3b46e0: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0), 0x3b46e0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &CreateSema_0x3afca0, 0x3afca0u, 0x3b46e4u)) {
        return;
    }
    ctx->pc = 0x3B46E4u;
label_3b46e4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3b46e4: 0x40982d  daddu       $s3, $v0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b46e8: 0x24030004  addiu       $v1, $zero, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x3b46ec: 0x27a20030  addiu       $v0, $sp, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), 48)))));
        // 0x3b46f0: 0xae230008  sw          $v1, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B46F0u);
        // 0x3b46f4: 0xae220004  sw          $v0, 0x4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B46F4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3b46f8: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x3b46f8u;
    {
        const bool branch_taken_0x3b46f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B46FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B46F8u;
        // 0x3b46fc: 0xae93ffc0  sw          $s3, -0x40($s4) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 20), 4294967232), GPR_U32(ctx, 19), 0x3b46fcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b46f8) {
            ctx->pc = 0x3B4790u;
            goto label_3b4790;
        }
    }
    // 0x3b4700: 0x3c150040  lui         $s5, 0x40
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)64 << 16));
    // 0x3b4704: 0xc0ebf38  jal         func_3AFCE0
    SET_GPR_U32(ctx, 31, 0x3B470Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4704u;
    // 0x3b4708: 0x8ea4aeec  lw          $a0, -0x5114($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4294946540), 0x3b4708u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &WaitSema_0x3afce0, 0x3afce0u, 0x3b470cu)) {
        return;
    }
label_3b470c:
    // 0x3b470c: 0x3c070040  lui         $a3, 0x40
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)64 << 16));
    // 0x3b4710: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b4714: 0x8ce3ae58  lw          $v1, -0x51A8($a3)
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3FAE58u));
    // 0x3b4718: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3b4718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3b471c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3b471c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x3b4720: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b471c) {
            ctx->pc = 0x3B4740u;
            goto label_3b4740;
        }
    }
    ctx->pc = 0x3B4724u;
    {
        uint64_t bb_r3 = 0;
        // 0x3b4724: 0x8e83ffc0  lw          $v1, -0x40($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 4294967232), ctx->pc = 0x3B4724u)))));
        // 0x3b4728: 0x3c160078  lui         $s6, 0x78
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)120 << 16));
        // 0x3b472c: 0x3c100078  lui         $s0, 0x78
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)120 << 16));
        // 0x3b4730: 0x31023  negu        $v0, $v1
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), static_cast<uint32_t>(bb_r3)));
        // 0x3b4734: 0xace3ae58  sw          $v1, -0x51A8($a3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 7), 4294946392), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B4734u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3b4738: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x3b4738u;
    {
        const bool branch_taken_0x3b4738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B473Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B4738u;
        // 0x3b473c: 0xae82ffc0  sw          $v0, -0x40($s4) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 20), 4294967232), GPR_U32(ctx, 2), 0x3b473cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b4738) {
            ctx->pc = 0x3B4780u;
            goto label_3b4780;
        }
    }
    ctx->pc = 0x3B4740u;
label_3b4740:
    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x3b4740: 0x3c160078  lui         $s6, 0x78
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)120 << 16));
        // 0x3b4744: 0x3c100078  lui         $s0, 0x78
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)120 << 16));
        // 0x3b4748: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_3b474c:
    // 0x3b474c: 0x28c20020  slti        $v0, $a2, 0x20
    ctx->pc = 0x3b474cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x3b4750: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x3b4750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b4754: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        if (branch_taken_0x3b4750) {
            ctx->pc = 0x3B4780u;
            goto label_3b4780;
        }
    }
    ctx->pc = 0x3B4758u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x3b4758: 0x24e3ae58  addiu       $v1, $a3, -0x51A8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 4294946392)))));
        // 0x3b475c: 0x432821  addu        $a1, $v0, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x3b4760: 0x2404ffff  addiu       $a0, $zero, -0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x3b4764: 0x8ca20000  lw          $v0, 0x0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3B4764u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3b4768: 0x1444fff8  bne         $v0, $a0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x3b4768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        // 0x3b476c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        if (branch_taken_0x3b4768) {
            ctx->pc = 0x3B474Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b474c;
        }
    }
    ctx->pc = 0x3B4770u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3b4770: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3B4770u)))));
        // 0x3b4774: 0x21823  negu        $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 0), static_cast<uint32_t>(bb_r2))))));
        // 0x3b4778: 0xaca20000  sw          $v0, 0x0($a1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 5), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B4778u);
        // 0x3b477c: 0xae230000  sw          $v1, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3B477Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3b4780:
    // 0x3b4780: 0xc0ebf30  jal         func_3AFCC0
    SET_GPR_U32(ctx, 31, 0x3B4788u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B4780u;
    // 0x3b4784: 0x8ea4aeec  lw          $a0, -0x5114($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4294946540), 0x3b4784u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SignalSema_0x3afcc0, 0x3afcc0u, 0x3b4788u)) {
        return;
    }
    ctx->pc = 0x3B4788u;
label_3b4788:
    // 0x3b4788: 0x10000005  b           . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3b4788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b478c: 0x26100c00  addiu       $s0, $s0, 0xC00 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 3072));
        if (branch_taken_0x3b4788) {
            ctx->pc = 0x3B47A0u;
            goto label_3b47a0;
        }
    }
    ctx->pc = 0x3B4790u;
label_3b4790:
    {
        uint64_t bb_r16 = 0;
        // 0x3b4790: 0x3c160078  lui         $s6, 0x78
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)120 << 16));
        // 0x3b4794: 0x3c100078  lui         $s0, 0x78
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x3b4798: 0x902d  daddu       $s2, $zero, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b479c: 0x26100c00  addiu       $s0, $s0, 0xC00
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 3072)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_3b47a0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b47a0: 0x26c416c0  addiu       $a0, $s6, 0x16C0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 5824));
        // 0x3b47a4: 0x2687ffc0  addiu       $a3, $s4, -0x40
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967232));
        // 0x3b47a8: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), ctx->pc = 0x3B47A8u);
        // 0x3b47ac: 0xafb20008  sw          $s2, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 18), ctx->pc = 0x3B47ACu);
        // 0x3b47b0: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x3b47b4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b47b8: 0x2408001c  addiu       $t0, $zero, 0x1C
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        // 0x3b47bc: 0x200482d  daddu       $t1, $s0, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b47c0: 0x240a0004  addiu       $t2, $zero, 0x4
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x3b47c4: 0xc0ece56  jal         func_3B3958
        SET_GPR_U32(ctx, 31, 0x3B47CCu);
    }
    // 0x3b47c8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceFsSifCallRpc_0x3b3958, 0x3b3958u, 0x3b47ccu)) {
        return;
    }
    ctx->pc = 0x3B47CCu;
label_3b47cc:
    // 0x3b47cc: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3b47cc = (GPR_S64(ctx, 2) >= 0);
        // 0x3b47d0: 0x3c022000  lui         $v0, 0x2000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
        if (branch_taken_0x3b47cc) {
            ctx->pc = 0x3B47ECu;
            goto label_3b47ec;
        }
    }
    // 0x3b47d4: 0xc0ebf2c  jal         func_3AFCB0
    SET_GPR_U32(ctx, 31, 0x3B47DCu);
    // 0x3b47d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &DeleteSema_0x3afcb0, 0x3afcb0u, 0x3b47dcu)) {
        return;
    }
label_3b47dc:
    // 0x3b47dc: 0xc0ecfbe  jal         func_3B3EF8
    SET_GPR_U32(ctx, 31, 0x3B47E4u);
    if (!runtime->callDirectStatic(rdram, ctx, &SignalSema_3B3EF8_0x3b3ef8, 0x3b3ef8u, 0x3b47e4u)) {
        return;
    }
    ctx->pc = 0x3B47E4u;
label_3b47e4:
    // 0x3b47e4: 0x10000015  b           . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x3b47e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b47e8: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        if (branch_taken_0x3b47e4) {
            ctx->pc = 0x3B483Cu;
            goto label_3b483c;
        }
    }
label_3b47ec:
    // 0x3b47ec: 0x2021025  or          $v0, $s0, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x3b47f0: 0xc0ecfbe  jal         func_3B3EF8
    SET_GPR_U32(ctx, 31, 0x3B47F8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B47F0u;
    // 0x3b47f4: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x3b47f4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SignalSema_3B3EF8_0x3b3ef8, 0x3b3ef8u, 0x3b47f8u)) {
        return;
    }
    ctx->pc = 0x3B47F8u;
label_3b47f8:
    // 0x3b47f8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3b47f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b47f8) {
            ctx->pc = 0x3B4810u;
            goto label_3b4810;
        }
    }
    // 0x3b4800: 0xc0ebf2c  jal         func_3AFCB0
    SET_GPR_U32(ctx, 31, 0x3B4808u);
    // 0x3b4804: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &DeleteSema_0x3afcb0, 0x3afcb0u, 0x3b4808u)) {
        return;
    }
    ctx->pc = 0x3B4808u;
label_3b4808:
    // 0x3b4808: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x3b4808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b480c: 0x2402fff5  addiu       $v0, $zero, -0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967285));
        if (branch_taken_0x3b4808) {
            ctx->pc = 0x3B483Cu;
            goto label_3b483c;
        }
    }
    ctx->pc = 0x3B4810u;
label_3b4810:
    // 0x3b4810: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3b4810 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b4810) {
            ctx->pc = 0x3B4828u;
            goto label_3b4828;
        }
    }
    // 0x3b4818: 0xc0ebf2c  jal         func_3AFCB0
    SET_GPR_U32(ctx, 31, 0x3B4820u);
    // 0x3b481c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &DeleteSema_0x3afcb0, 0x3afcb0u, 0x3b4820u)) {
        return;
    }
    ctx->pc = 0x3B4820u;
label_3b4820:
    // 0x3b4820: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3b4820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b4824: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b4820) {
            ctx->pc = 0x3B483Cu;
            goto label_3b483c;
        }
    }
label_3b4828:
    // 0x3b4828: 0xc0ebf38  jal         func_3AFCE0
    SET_GPR_U32(ctx, 31, 0x3B4830u);
    // 0x3b482c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &WaitSema_0x3afce0, 0x3afce0u, 0x3b4830u)) {
        return;
    }
label_3b4830:
    // 0x3b4830: 0xc0ebf2c  jal         func_3AFCB0
    SET_GPR_U32(ctx, 31, 0x3B4838u);
    // 0x3b4834: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &DeleteSema_0x3afcb0, 0x3afcb0u, 0x3b4838u)) {
        return;
    }
label_3b4838:
    // 0x3b4838: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x3b4838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x3b4838u));
label_3b483c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b483c: 0xdfbf00b0  ld          $ra, 0xB0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x3B483Cu));
        // 0x3b4840: 0xdfb600a0  ld          $s6, 0xA0($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x3B4840u));
        // 0x3b4844: 0xdfb50090  ld          $s5, 0x90($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x3B4844u));
        // 0x3b4848: 0xdfb40080  ld          $s4, 0x80($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x3B4848u));
        // 0x3b484c: 0xdfb30070  ld          $s3, 0x70($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x3B484Cu));
        // 0x3b4850: 0xdfb20060  ld          $s2, 0x60($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x3B4850u));
        // 0x3b4854: 0xdfb10050  ld          $s1, 0x50($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x3B4854u));
        // 0x3b4858: 0xdfb00040  ld          $s0, 0x40($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x3B4858u));
    }
    // 0x3b485c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b4860: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B485Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3b4864: 0x0  nop
    // NOP
    ctx->pc = 0x3b4868u;
}