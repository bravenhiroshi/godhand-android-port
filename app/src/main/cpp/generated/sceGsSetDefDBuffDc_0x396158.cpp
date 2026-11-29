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

// Function: sceGsSetDefDBuffDc
// Address: 0x396158 - 0x396440
void sceGsSetDefDBuffDc_0x396158(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sceGsSetDefDBuffDc_0x396158");
#endif

    if (__builtin_expect(ctx->pc != 0x396158u, 0)) {
        switch (ctx->pc) {
            case 0x3961b4u: goto label_3961b4;
            case 0x3961dcu: goto label_3961dc;
            case 0x3961f8u: goto label_3961f8;
            case 0x396214u: goto label_396214;
            case 0x396230u: goto label_396230;
            case 0x39624cu: goto label_39624c;
            case 0x396268u: goto label_396268;
            case 0x3962b0u: goto label_3962b0;
            case 0x3962e0u: goto label_3962e0;
            case 0x396388u: goto label_396388;
            default: break;
        }
    }

    ctx->pc = 0x396158u;

    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        uint64_t bb_r10 = Ps2GetGprU64(ctx, 10);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x396158: 0x27bdff30  addiu       $sp, $sp, -0xD0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967088)))));
        // 0x39615c: 0x52c00  sll         $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 16)))));
        // 0x396160: 0xffb00030  sd          $s0, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r16, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x396160u);
        // 0x396164: 0x84400  sll         $t0, $t0, 16
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r8), 16)))));
        // 0x396168: 0xffbe00b0  sd          $fp, 0xB0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_U64(ctx, 30), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x396168u);
        // 0x39616c: 0x98400  sll         $s0, $t1, 16
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 9), 16)))));
        // 0x396170: 0xffb700a0  sd          $s7, 0xA0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), bb_r23, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x396170u);
        // 0x396174: 0xa5400  sll         $t2, $t2, 16
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r10), 16)))));
        // 0x396178: 0xffb60090  sd          $s6, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), bb_r22, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x396178u);
        // 0x39617c: 0x108403  sra         $s0, $s0, 16
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r16)), 16)))));
        // 0x396180: 0xffb50080  sd          $s5, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bb_r21, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x396180u);
        // 0x396184: 0x8b403  sra         $s6, $t0, 16
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r8)), 16)))));
        // 0x396188: 0xffb20050  sd          $s2, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bb_r18, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x396188u);
        // 0x39618c: 0x5ac03  sra         $s5, $a1, 16
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r5)), 16)))));
        // 0x396190: 0xffb10040  sd          $s1, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r17, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x396190u);
        // 0x396194: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x396198: 0xffb40070  sd          $s4, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x396198u);
        // 0x39619c: 0xabc03  sra         $s7, $t2, 16
        static_cast<void>(bb_r23 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r10)), 16)))));
        // 0x3961a0: 0xffb30060  sd          $s3, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3961A0u);
        // 0x3961a4: 0x68c00  sll         $s1, $a2, 16
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 6), 16)))));
        // 0x3961a8: 0xffbf00c0  sd          $ra, 0xC0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), bb_r31, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3961A8u);
        // 0x3961ac: 0xc0e54e2  jal         func_395388
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x3961B4u))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x3961b0: 0x7f400  sll         $fp, $a3, 16 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    ctx->pc = 0x395388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395388u, 0x3961ACu, 0x3961B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3961B4u;
label_3961b4:
    {
        uint64_t bb_r19 = 0;
        uint64_t bb_r20 = 0;
        // 0x3961b4: 0x119c03  sra         $s3, $s1, 16
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(GPR_S32(ctx, 17), 16)))));
        // 0x3961b8: 0x1ea403  sra         $s4, $fp, 16
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(GPR_S32(ctx, 30), 16)))));
        // 0x3961bc: 0xafa20020  sw          $v0, 0x20($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x3961BCu);
        // 0x3961c0: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3961c4: 0x2a0282d  daddu       $a1, $s5, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3961c8: 0x260302d  daddu       $a2, $s3, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3961cc: 0x280382d  daddu       $a3, $s4, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3961d0: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3961d4: 0xc0e595c  jal         func_396570
        SET_GPR_U32(ctx, 31, 0x3961DCu);
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x3961d8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x396570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x396570u, 0x3961D4u, 0x3961DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_3961dc:
    // 0x3961dc: 0x26440028  addiu       $a0, $s2, 0x28
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    // 0x3961e0: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3961e4: 0x260302d  daddu       $a2, $s3, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3961e8: 0x280382d  daddu       $a3, $s4, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3961ec: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3961f0: 0xc0e595c  jal         func_396570
    SET_GPR_U32(ctx, 31, 0x3961F8u);
    // 0x3961f4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x396570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x396570u, 0x3961F0u, 0x3961F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_3961f8:
    // 0x3961f8: 0x26440060  addiu       $a0, $s2, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    // 0x3961fc: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396200: 0x260302d  daddu       $a2, $s3, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396204: 0x280382d  daddu       $a3, $s4, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396208: 0x2c0402d  daddu       $t0, $s6, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39620c: 0xc0e5a9c  jal         func_396A70
    SET_GPR_U32(ctx, 31, 0x396214u);
    // 0x396210: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceGsSetDefDrawEnv_0x396a70, 0x396a70u, 0x396214u)) {
        return;
    }
label_396214:
    // 0x396214: 0x264400e0  addiu       $a0, $s2, 0xE0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 224));
    // 0x396218: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39621c: 0x260302d  daddu       $a2, $s3, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396220: 0x280382d  daddu       $a3, $s4, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396224: 0x2c0402d  daddu       $t0, $s6, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396228: 0xc0e5b92  jal         func_396E48
    SET_GPR_U32(ctx, 31, 0x396230u);
    // 0x39622c: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceGsSetDefDrawEnv2_0x396e48, 0x396e48u, 0x396230u)) {
        return;
    }
label_396230:
    // 0x396230: 0x264401d0  addiu       $a0, $s2, 0x1D0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 464));
    // 0x396234: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396238: 0x260302d  daddu       $a2, $s3, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39623c: 0x280382d  daddu       $a3, $s4, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396240: 0x2c0402d  daddu       $t0, $s6, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396244: 0xc0e5a9c  jal         func_396A70
    SET_GPR_U32(ctx, 31, 0x39624Cu);
    // 0x396248: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceGsSetDefDrawEnv_0x396a70, 0x396a70u, 0x39624cu)) {
        return;
    }
label_39624c:
    // 0x39624c: 0x200482d  daddu       $t1, $s0, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396250: 0x26440250  addiu       $a0, $s2, 0x250
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 592));
    // 0x396254: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396258: 0x260302d  daddu       $a2, $s3, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39625c: 0x280382d  daddu       $a3, $s4, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x396260: 0xc0e5b92  jal         func_396E48
    SET_GPR_U32(ctx, 31, 0x396268u);
    // 0x396264: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceGsSetDefDrawEnv2_0x396e48, 0x396e48u, 0x396268u)) {
        return;
    }
    ctx->pc = 0x396268u;
label_396268:
    // 0x396268: 0x12e0001d  beqz        $s7, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x396268 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        // 0x39626c: 0x111443  sra         $v0, $s1, 17 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 17), 17));
        if (branch_taken_0x396268) {
            ctx->pc = 0x3962E0u;
            goto label_3962e0;
        }
    }
    ctx->pc = 0x396270u;
    {
        uint64_t bb_r16 = 0;
        uint64_t bb_r17 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x396270: 0x24100800  addiu       $s0, $zero, 0x800
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2048)))));
        // 0x396274: 0x1e8c43  sra         $s1, $fp, 17
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(GPR_S32(ctx, 30), 17)))));
        // 0x396278: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x396278u);
        // 0x39627c: 0x2118823  subu        $s1, $s0, $s1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r17))))));
        // 0x396280: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x396280u);
        // 0x396284: 0x2028023  subu        $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r16), GPR_U32(ctx, 2))))));
        // 0x396288: 0x26440160  addiu       $a0, $s2, 0x160
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 352));
        // 0x39628c: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x39628Cu);
        // 0x396290: 0x2c0282d  daddu       $a1, $s6, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x396294: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x396298: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39629c: 0x260402d  daddu       $t0, $s3, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3962a0: 0x280482d  daddu       $t1, $s4, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3962a4: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3962a8: 0xc0e5b16  jal         func_396C58
        SET_GPR_U32(ctx, 31, 0x3962B0u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3962ac: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceGsSetDefClear_0x396c58, 0x396c58u, 0x3962b0u)) {
        return;
    }
    ctx->pc = 0x3962B0u;
label_3962b0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3962b0: 0x2c0282d  daddu       $a1, $s6, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3962b4: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3962b8: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3962bc: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), ctx->pc = 0x3962BCu);
        // 0x3962c0: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), ctx->pc = 0x3962C0u);
        // 0x3962c4: 0x264402d0  addiu       $a0, $s2, 0x2D0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 720));
        // 0x3962c8: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), ctx->pc = 0x3962C8u);
        // 0x3962cc: 0x260402d  daddu       $t0, $s3, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3962d0: 0x280482d  daddu       $t1, $s4, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3962d4: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3962d8: 0xc0e5b16  jal         func_396C58
        SET_GPR_U32(ctx, 31, 0x3962E0u);
    }
    // 0x3962dc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceGsSetDefClear_0x396c58, 0x396c58u, 0x3962e0u)) {
        return;
    }
    ctx->pc = 0x3962E0u;
label_3962e0:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        // 0x3962e0: 0x700014a9  por         $v0, $zero, $zero
        SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
        // 0x3962e4: 0x24070016  addiu       $a3, $zero, 0x16
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        // 0x3962e8: 0x7e420050  sq          $v0, 0x50($s2)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 80), GPR_VEC(ctx, 2), ctx->pc = 0x3962E8u);
        // 0x3962ec: 0x24068000  addiu       $a2, $zero, -0x8000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294934528)))));
        // 0x3962f0: 0x7e4201c0  sq          $v0, 0x1C0($s2)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 448), GPR_VEC(ctx, 2), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3962F0u);
        // 0x3962f4: 0x24030010  addiu       $v1, $zero, 0x10
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        // 0x3962f8: 0xde440050  ld          $a0, 0x50($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 80), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3962F8u)));
        // 0x3962fc: 0x24020010  addiu       $v0, $zero, 0x10
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        // 0x396300: 0xde4501c0  ld          $a1, 0x1C0($s2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 448), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x396300u)));
        // 0x396304: 0xf7100b  movn        $v0, $a3, $s7
        if (bb_r23 != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
        // 0x396308: 0x862024  and         $a0, $a0, $a2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & bb_r6));
        // 0x39630c: 0xf7180b  movn        $v1, $a3, $s7
        if (bb_r23 != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 7));
        // 0x396310: 0xa62824  and         $a1, $a1, $a2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & bb_r6));
        // 0x396314: 0x822025  or          $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | GPR_U64(ctx, 2)));
        // 0x396318: 0xa32825  or          $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | GPR_U64(ctx, 3)));
        // 0x39631c: 0x34028000  ori         $v0, $zero, 0x8000
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        // 0x396320: 0xde460058  ld          $a2, 0x58($s2)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 88), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x396320u)));
        // 0x396324: 0xa22825  or          $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | GPR_U64(ctx, 2)));
        // 0x396328: 0xde4701c8  ld          $a3, 0x1C8($s2)
        SET_GPR_U64(ctx, 7, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 456), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x396328u));
        // 0x39632c: 0x822025  or          $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | GPR_U64(ctx, 2)));
        // 0x396330: 0x2403ffff  addiu       $v1, $zero, -0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x396334: 0x3193a  dsrl        $v1, $v1, 4
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 4);
        // 0x396338: 0x2402fff0  addiu       $v0, $zero, -0x10
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
        // 0x39633c: 0xa32824  and         $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & GPR_U64(ctx, 3)));
        // 0x396340: 0xe23824  and         $a3, $a3, $v0
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & GPR_U64(ctx, 2));
        // 0x396344: 0x832024  and         $a0, $a0, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & GPR_U64(ctx, 3)));
        // 0x396348: 0xc23024  and         $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & GPR_U64(ctx, 2)));
        // 0x39634c: 0x34038000  ori         $v1, $zero, 0x8000
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
        // 0x396350: 0x31b7c  dsll32      $v1, $v1, 13
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 13));
        // 0x396354: 0x2402000e  addiu       $v0, $zero, 0xE
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        // 0x396358: 0xa32825  or          $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | GPR_U64(ctx, 3)));
        // 0x39635c: 0x832025  or          $a0, $a0, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | GPR_U64(ctx, 3)));
        // 0x396360: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | GPR_U64(ctx, 2)));
        // 0x396364: 0xe23825  or          $a3, $a3, $v0
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 2));
        // 0x396368: 0xfe440050  sd          $a0, 0x50($s2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 80), bb_r4, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x396368u);
        // 0x39636c: 0xfe460058  sd          $a2, 0x58($s2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 88), bb_r6, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x39636Cu);
        // 0x396370: 0x2a0202d  daddu       $a0, $s5, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x396374: 0xfe4501c0  sd          $a1, 0x1C0($s2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 448), bb_r5, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x396374u);
        // 0x396378: 0x280302d  daddu       $a2, $s4, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39637c: 0x260282d  daddu       $a1, $s3, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x396380: 0xc0e5a6a  jal         func_3969A8
    SET_GPR_U32(ctx, 31, 0x396388u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396380u;
    // 0x396384: 0xfe4701c8  sd          $a3, 0x1C8($s2) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 18), 456), GPR_U64(ctx, 7), 0x396384u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceGszbufaddr_0x3969a8, 0x3969a8u, 0x396388u)) {
        return;
    }
    ctx->pc = 0x396388u;
label_396388:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x396388: 0x8fa30020  lw          $v1, 0x20($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 32), ctx->pc = 0x396388u)))));
        // 0x39638c: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x396390: 0x24040001  addiu       $a0, $zero, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x396394: 0x4203c  dsll32      $a0, $a0, 0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << (32 + 0)));
        // 0x396398: 0x34840001  ori         $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | (uint64_t)(uint16_t)1));
        // 0x39639c: 0xdc620000  ld          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x39639Cu)));
        // 0x3963a0: 0x3403ffff  ori         $v1, $zero, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x3963a4: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x3963a8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x3963ac: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3963b0: 0x10440004  beq         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3963b0u;
    {
        const bool branch_taken_0x3963b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x3963B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3963B0u;
        // 0x3963b4: 0x8fa30020  lw          $v1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 32), 0x3963b4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3963b0) {
            ctx->pc = 0x3963C4u;
            goto label_3963c4;
        }
    }
    // 0x3963b8: 0x84620000  lh          $v0, 0x0($v1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 0), 0x3963b8u));
    // 0x3963bc: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3963bcu;
    {
        const bool branch_taken_0x3963bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3963C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3963BCu;
        // 0x3963c0: 0xdfbf00c0  ld          $ra, 0xC0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 192), 0x3963c0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3963bc) {
            ctx->pc = 0x396410u;
            goto label_396410;
        }
    }
    ctx->pc = 0x3963C4u;
label_3963c4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3963c4: 0x52843  sra         $a1, $a1, 1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r5)), 1)))));
        // 0x3963c8: 0xde460038  ld          $a2, 0x38($s2)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 56), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3963C8u)));
        // 0x3963cc: 0xde470060  ld          $a3, 0x60($s2)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 96), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3963CCu)));
        // 0x3963d0: 0x51c00  sll         $v1, $a1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 16)))));
        // 0x3963d4: 0xde4400e0  ld          $a0, 0xE0($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 224), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3963D4u)));
        // 0x3963d8: 0x2402fe00  addiu       $v0, $zero, -0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294966784)))));
        // 0x3963dc: 0x31c03  sra         $v1, $v1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r3)), 16)))));
        // 0x3963e0: 0x30a501ff  andi        $a1, $a1, 0x1FF
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & (uint64_t)(uint16_t)511));
        // 0x3963e4: 0x822024  and         $a0, $a0, $v0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & bb_r2));
        // 0x3963e8: 0x306301ff  andi        $v1, $v1, 0x1FF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)511));
        // 0x3963ec: 0xc23024  and         $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r2));
        // 0x3963f0: 0xe23824  and         $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 & bb_r2));
        // 0x3963f4: 0xc33025  or          $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r3));
        // 0x3963f8: 0x852025  or          $a0, $a0, $a1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | bb_r5));
        // 0x3963fc: 0xe53825  or          $a3, $a3, $a1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r5));
        // 0x396400: 0xfe4400e0  sd          $a0, 0xE0($s2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 224), bb_r4, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x396400u);
        // 0x396404: 0xfe460038  sd          $a2, 0x38($s2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 56), bb_r6, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x396404u);
        // 0x396408: 0xfe470060  sd          $a3, 0x60($s2)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 96), bb_r7, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x396408u);
        // 0x39640c: 0xdfbf00c0  ld          $ra, 0xC0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 192), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x39640Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_396410:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x396410: 0xdfbe00b0  ld          $fp, 0xB0($sp)
        SET_GPR_U64(ctx, 30, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x396410u));
        // 0x396414: 0xdfb700a0  ld          $s7, 0xA0($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x396414u));
        // 0x396418: 0xdfb60090  ld          $s6, 0x90($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x396418u));
        // 0x39641c: 0xdfb50080  ld          $s5, 0x80($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x39641Cu));
        // 0x396420: 0xdfb40070  ld          $s4, 0x70($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x396420u));
        // 0x396424: 0xdfb30060  ld          $s3, 0x60($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x396424u));
        // 0x396428: 0xdfb20050  ld          $s2, 0x50($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x396428u));
        // 0x39642c: 0xdfb10040  ld          $s1, 0x40($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x39642Cu));
        // 0x396430: 0xdfb00030  ld          $s0, 0x30($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x396430u));
    }
    // 0x396434: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x396438: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x39643c: 0x0  nop
    // NOP
    ctx->pc = 0x396440u;
}