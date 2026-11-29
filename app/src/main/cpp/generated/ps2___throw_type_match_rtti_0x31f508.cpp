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

// Function: __throw_type_match_rtti
// Address: 0x31f508 - 0x31f9d0
void ps2___throw_type_match_rtti_0x31f508(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___throw_type_match_rtti_0x31f508");
#endif

    if (__builtin_expect(ctx->pc != 0x31f508u, 0)) {
        switch (ctx->pc) {
            case 0x31f544u: goto label_31f544;
            case 0x31f588u: goto label_31f588;
            case 0x31f5ccu: goto label_31f5cc;
            case 0x31f60cu: goto label_31f60c;
            case 0x31f650u: goto label_31f650;
            case 0x31f694u: goto label_31f694;
            case 0x31f6d8u: goto label_31f6d8;
            case 0x31f6e8u: goto label_31f6e8;
            case 0x31f6f4u: goto label_31f6f4;
            case 0x31f72cu: goto label_31f72c;
            case 0x31f76cu: goto label_31f76c;
            case 0x31f7a0u: goto label_31f7a0;
            case 0x31f7e0u: goto label_31f7e0;
            case 0x31f824u: goto label_31f824;
            case 0x31f848u: goto label_31f848;
            case 0x31f878u: goto label_31f878;
            case 0x31f8acu: goto label_31f8ac;
            case 0x31f8fcu: goto label_31f8fc;
            case 0x31f938u: goto label_31f938;
            case 0x31f990u: goto label_31f990;
            default: break;
        }
    }

    ctx->pc = 0x31f508u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31f508: 0x27bdff50  addiu       $sp, $sp, -0xB0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967120)))));
        // 0x31f50c: 0xffb10020  sd          $s1, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31F50Cu);
        // 0x31f510: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31F510u);
        // 0x31f514: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x31f518: 0xffb60070  sd          $s6, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bb_r22, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31F518u);
        // 0x31f51c: 0xa0802d  daddu       $s0, $a1, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x31f520: 0xffbf00a0  sd          $ra, 0xA0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31F520u);
        // 0x31f524: 0xc0b02d  daddu       $s6, $a2, $zero
        static_cast<void>(bb_r22 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x31f528: 0xffbe0090  sd          $fp, 0x90($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_U64(ctx, 30), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31F528u);
        // 0x31f52c: 0xffb70080  sd          $s7, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_U64(ctx, 23), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31F52Cu);
        // 0x31f530: 0xffb50060  sd          $s5, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31F530u);
        // 0x31f534: 0xffb40050  sd          $s4, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31F534u);
        // 0x31f538: 0xffb30040  sd          $s3, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31F538u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x31f53c: 0xc0c7b90  jal         func_31EE40
    SET_GPR_U32(ctx, 31, 0x31F544u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31F53Cu;
    // 0x31f540: 0xffb20030  sd          $s2, 0x30($sp) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 18), 0x31f540u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___eq__C9type_infoRC9type_info_0x31ee40, 0x31ee40u, 0x31f544u)) {
        return;
    }
    ctx->pc = 0x31F544u;
label_31f544:
    // 0x31f544: 0x14400116  bnez        $v0, . + 4 + (0x116 << 2)
    {
        const bool branch_taken_0x31f544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x31f548: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31f544) {
            ctx->pc = 0x31F9A0u;
            goto label_31f9a0;
        }
    }
    // 0x31f54c: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31f54cu;
    {
        const bool branch_taken_0x31f54c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x31F550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F54Cu;
        // 0x31f550: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0), 0x31f550u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f54c) {
            ctx->pc = 0x31F55Cu;
            goto label_31f55c;
        }
    }
    ctx->pc = 0x31F554u;
    // 0x31f554: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x31f554 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31f558: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31f554) {
            ctx->pc = 0x31F58Cu;
            goto label_31f58c;
        }
    }
    ctx->pc = 0x31F55Cu;
label_31f55c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31f55c: 0x8e020004  lw          $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x31F55Cu)))));
        // 0x31f560: 0x3c050032  lui         $a1, 0x32
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50 << 16)))));
        // 0x31f564: 0x3c080032  lui         $t0, 0x32
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50 << 16)))));
        // 0x31f568: 0x24a5f2c0  addiu       $a1, $a1, -0xD40
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294963904)))));
        // 0x31f56c: 0x84470000  lh          $a3, 0x0($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x31F56Cu)))));
        // 0x31f570: 0x2508f4a0  addiu       $t0, $t0, -0xB60
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294964384)))));
        // 0x31f574: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x31F574u));
        // 0x31f578: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x31f57c: 0x2073821  addu        $a3, $s0, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r7))))));
        // 0x31f580: 0xc0c7eba  jal         func_31FAE8
        SET_GPR_U32(ctx, 31, 0x31F588u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x31f584: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x31fae8, 0x31fae8u, 0x31f588u)) {
        return;
    }
label_31f588:
    // 0x31f588: 0x40502d  daddu       $t2, $v0, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31f58c:
    // 0x31f58c: 0x5540007b  bnel        $t2, $zero, . + 4 + (0x7B << 2)
    ctx->pc = 0x31f58cu;
    {
        const bool branch_taken_0x31f58c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        if (branch_taken_0x31f58c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31F58Cu;
            // 0x31f590: 0x8d430004  lw          $v1, 0x4($t2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 10), 4), 0x31f590u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31F77Cu;
            goto label_31f77c;
        }
    }
    // 0x31f594: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31f594u;
    {
        const bool branch_taken_0x31f594 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x31f594) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31F594u;
            // 0x31f598: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x31f598u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31F5A4u;
            goto label_31f5a4;
        }
    }
    ctx->pc = 0x31F59Cu;
    // 0x31f59c: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x31f59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31f5a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31f59c) {
            ctx->pc = 0x31F5D0u;
            goto label_31f5d0;
        }
    }
    ctx->pc = 0x31F5A4u;
label_31f5a4:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31f5a4: 0x3c050032  lui         $a1, 0x32
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50 << 16)))));
        // 0x31f5a8: 0x3c080032  lui         $t0, 0x32
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50 << 16)))));
        // 0x31f5ac: 0x200482d  daddu       $t1, $s0, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x31f5b0: 0x84470000  lh          $a3, 0x0($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x31F5B0u)))));
        // 0x31f5b4: 0x24a501f0  addiu       $a1, $a1, 0x1F0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 496)))));
        // 0x31f5b8: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x31F5B8u));
        // 0x31f5bc: 0x2508f4a0  addiu       $t0, $t0, -0xB60
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294964384)))));
        // 0x31f5c0: 0x2073821  addu        $a3, $s0, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r7))))));
        // 0x31f5c4: 0xc0c7eba  jal         func_31FAE8
        SET_GPR_U32(ctx, 31, 0x31F5CCu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x31f5c8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x31fae8, 0x31fae8u, 0x31f5ccu)) {
        return;
    }
label_31f5cc:
    // 0x31f5cc: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31f5d0:
    // 0x31f5d0: 0x120000f3  beqz        $s0, . + 4 + (0xF3 << 2)
    ctx->pc = 0x31f5d0u;
    {
        const bool branch_taken_0x31f5d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F5D0u;
        // 0x31f5d4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x31f5d4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f5d0) {
            ctx->pc = 0x31F9A0u;
            goto label_31f9a0;
        }
    }
    ctx->pc = 0x31F5D8u;
    // 0x31f5d8: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x31f5d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x31f5dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31f5d8) {
            ctx->pc = 0x31F60Cu;
            goto label_31f60c;
        }
    }
    ctx->pc = 0x31F5E0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31f5e0: 0x8e220004  lw          $v0, 0x4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), ctx->pc = 0x31F5E0u)))));
        // 0x31f5e4: 0x3c050032  lui         $a1, 0x32
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50 << 16)))));
        // 0x31f5e8: 0x3c080032  lui         $t0, 0x32
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50 << 16)))));
        // 0x31f5ec: 0x24a501f0  addiu       $a1, $a1, 0x1F0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 496)))));
        // 0x31f5f0: 0x84470000  lh          $a3, 0x0($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x31F5F0u)))));
        // 0x31f5f4: 0x2508f4a0  addiu       $t0, $t0, -0xB60
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294964384)))));
        // 0x31f5f8: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x31F5F8u));
        // 0x31f5fc: 0x220482d  daddu       $t1, $s1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x31f600: 0x2273821  addu        $a3, $s1, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r7))))));
        // 0x31f604: 0xc0c7eba  jal         func_31FAE8
        SET_GPR_U32(ctx, 31, 0x31F60Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x31f608: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x31fae8, 0x31fae8u, 0x31f60cu)) {
        return;
    }
label_31f60c:
    // 0x31f60c: 0x504000e4  beql        $v0, $zero, . + 4 + (0xE4 << 2)
    ctx->pc = 0x31f60cu;
    {
        const bool branch_taken_0x31f60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f60c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31F60Cu;
            // 0x31f610: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x31f610u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31F9A0u;
            goto label_31f9a0;
        }
    }
    ctx->pc = 0x31F614u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31f614: 0x8e100008  lw          $s0, 0x8($s0)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x31F614u)))));
        // 0x31f618: 0x8c510008  lw          $s1, 0x8($v0)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 8), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x31F618u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x31f61c: 0x1200000c  beqz        $s0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x31f61c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x31f620: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31f61c) {
            ctx->pc = 0x31F650u;
            goto label_31f650;
        }
    }
    ctx->pc = 0x31F624u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31f624: 0x8e020004  lw          $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x31F624u)))));
        // 0x31f628: 0x3c050032  lui         $a1, 0x32
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50 << 16)))));
        // 0x31f62c: 0x3c080032  lui         $t0, 0x32
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50 << 16)))));
        // 0x31f630: 0x24a50180  addiu       $a1, $a1, 0x180
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 384)))));
        // 0x31f634: 0x84470000  lh          $a3, 0x0($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x31F634u)))));
        // 0x31f638: 0x2508f4a0  addiu       $t0, $t0, -0xB60
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294964384)))));
        // 0x31f63c: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x31F63Cu));
        // 0x31f640: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x31f644: 0x2073821  addu        $a3, $s0, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r7))))));
        // 0x31f648: 0xc0c7eba  jal         func_31FAE8
        SET_GPR_U32(ctx, 31, 0x31F650u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x31f64c: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x31fae8, 0x31fae8u, 0x31f650u)) {
        return;
    }
    ctx->pc = 0x31F650u;
label_31f650:
    // 0x31f650: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x31f650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31f654: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31f650) {
            ctx->pc = 0x31F660u;
            goto label_31f660;
        }
    }
    ctx->pc = 0x31F658u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x31f658: 0x8c500008  lw          $s0, 0x8($v0)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->pc = 0x31F658u));
        // 0x31f65c: 0x8c53000c  lw          $s3, 0xC($v0)
        SET_GPR_S32(ctx, 19, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), ctx->pc = 0x31F65Cu));
    }
label_31f660:
    // 0x31f660: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x31f660 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x31f664: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31f660) {
            ctx->pc = 0x31F694u;
            goto label_31f694;
        }
    }
    ctx->pc = 0x31F668u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31f668: 0x8e220004  lw          $v0, 0x4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), ctx->pc = 0x31F668u)))));
        // 0x31f66c: 0x3c050032  lui         $a1, 0x32
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50 << 16)))));
        // 0x31f670: 0x3c080032  lui         $t0, 0x32
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50 << 16)))));
        // 0x31f674: 0x24a50180  addiu       $a1, $a1, 0x180
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 384)))));
        // 0x31f678: 0x84470000  lh          $a3, 0x0($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x31F678u)))));
        // 0x31f67c: 0x2508f4a0  addiu       $t0, $t0, -0xB60
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294964384)))));
        // 0x31f680: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x31F680u));
        // 0x31f684: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x31f688: 0x2273821  addu        $a3, $s1, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r7))))));
        // 0x31f68c: 0xc0c7eba  jal         func_31FAE8
        SET_GPR_U32(ctx, 31, 0x31F694u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x31f690: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x31fae8, 0x31fae8u, 0x31f694u)) {
        return;
    }
    ctx->pc = 0x31F694u;
label_31f694:
    // 0x31f694: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x31f694 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31f698: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31f694) {
            ctx->pc = 0x31F6A4u;
            goto label_31f6a4;
        }
    }
    ctx->pc = 0x31F69Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x31f69c: 0x8c510008  lw          $s1, 0x8($v0)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->pc = 0x31F69Cu));
        // 0x31f6a0: 0x8c52000c  lw          $s2, 0xC($v0)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), ctx->pc = 0x31F6A0u));
    }
label_31f6a4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r20 = 0;
        // 0x31f6a4: 0x32620001  andi        $v0, $s3, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1));
        // 0x31f6a8: 0x32540001  andi        $s4, $s2, 0x1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1));
        // 0x31f6ac: 0x282102a  slt         $v0, $s4, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r20) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x31f6b0: 0x144000bb  bnez        $v0, . + 4 + (0xBB << 2)
    ctx->pc = 0x31f6b0u;
    {
        const bool branch_taken_0x31f6b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31F6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F6B0u;
        // 0x31f6b4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x31f6b4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f6b0) {
            ctx->pc = 0x31F9A0u;
            goto label_31f9a0;
        }
    }
    ctx->pc = 0x31F6B8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x31f6b8: 0x32630002  andi        $v1, $s3, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2));
        // 0x31f6bc: 0x32420002  andi        $v0, $s2, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2));
        // 0x31f6c0: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31f6c4: 0x144000b6  bnez        $v0, . + 4 + (0xB6 << 2)
    ctx->pc = 0x31f6c4u;
    {
        const bool branch_taken_0x31f6c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31F6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F6C4u;
        // 0x31f6c8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x31f6c8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f6c4) {
            ctx->pc = 0x31F9A0u;
            goto label_31f9a0;
        }
    }
    // 0x31f6cc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f6d0: 0xc0c7b90  jal         func_31EE40
    SET_GPR_U32(ctx, 31, 0x31F6D8u);
    // 0x31f6d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___eq__C9type_infoRC9type_info_0x31ee40, 0x31ee40u, 0x31f6d8u)) {
        return;
    }
label_31f6d8:
    // 0x31f6d8: 0x544000b0  bnel        $v0, $zero, . + 4 + (0xB0 << 2)
    ctx->pc = 0x31f6d8u;
    {
        const bool branch_taken_0x31f6d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31f6d8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31F6D8u;
            // 0x31f6dc: 0xafb60000  sw          $s6, 0x0($sp) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22), 0x31f6dcu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x31F99Cu;
            goto label_31f99c;
        }
    }
    // 0x31f6e0: 0xc0c7ee6  jal         func_31FB98
    SET_GPR_U32(ctx, 31, 0x31F6E8u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031FB98_0x31fb98, 0x31fb98u, 0x31f6e8u)) {
        return;
    }
label_31f6e8:
    // 0x31f6e8: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31f6ec: 0xc0c7b90  jal         func_31EE40
    SET_GPR_U32(ctx, 31, 0x31F6F4u);
    // 0x31f6f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___eq__C9type_infoRC9type_info_0x31ee40, 0x31ee40u, 0x31f6f4u)) {
        return;
    }
    ctx->pc = 0x31F6F4u;
label_31f6f4:
    // 0x31f6f4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x31f6f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f6f4) {
            ctx->pc = 0x31F734u;
            goto label_31f734;
        }
    }
    ctx->pc = 0x31F6FCu;
    // 0x31f6fc: 0x120000a6  beqz        $s0, . + 4 + (0xA6 << 2)
    {
        const bool branch_taken_0x31f6fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x31f700: 0x3c080032  lui         $t0, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)50 << 16));
        if (branch_taken_0x31f6fc) {
            ctx->pc = 0x31F998u;
            goto label_31f998;
        }
    }
    ctx->pc = 0x31F704u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31f704: 0x8e020004  lw          $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x31F704u)))));
        // 0x31f708: 0x3c050032  lui         $a1, 0x32
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50 << 16)))));
        // 0x31f70c: 0x24a500a0  addiu       $a1, $a1, 0xA0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 160)))));
        // 0x31f710: 0x84470000  lh          $a3, 0x0($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x31F710u)))));
        // 0x31f714: 0x2508f4a0  addiu       $t0, $t0, -0xB60
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294964384)))));
        // 0x31f718: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x31F718u));
        // 0x31f71c: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x31f720: 0x2073821  addu        $a3, $s0, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r7))))));
        // 0x31f724: 0xc0c7eba  jal         func_31FAE8
        SET_GPR_U32(ctx, 31, 0x31F72Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x31f728: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x31fae8, 0x31fae8u, 0x31f72cu)) {
        return;
    }
label_31f72c:
    // 0x31f72c: 0x5040009b  beql        $v0, $zero, . + 4 + (0x9B << 2)
    ctx->pc = 0x31f72cu;
    {
        const bool branch_taken_0x31f72c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f72c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31F72Cu;
            // 0x31f730: 0xafb60000  sw          $s6, 0x0($sp) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22), 0x31f730u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x31F99Cu;
            goto label_31f99c;
        }
    }
label_31f734:
    // 0x31f734: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31f734u;
    {
        const bool branch_taken_0x31f734 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x31f734) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31F734u;
            // 0x31f738: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x31f738u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31F744u;
            goto label_31f744;
        }
    }
    ctx->pc = 0x31F73Cu;
    // 0x31f73c: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x31f73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31f740: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31f73c) {
            ctx->pc = 0x31F770u;
            goto label_31f770;
        }
    }
    ctx->pc = 0x31F744u;
label_31f744:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        // 0x31f744: 0x3c050032  lui         $a1, 0x32
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50 << 16)))));
        // 0x31f748: 0x3c080032  lui         $t0, 0x32
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50 << 16)))));
        // 0x31f74c: 0x24a5f2c0  addiu       $a1, $a1, -0xD40
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294963904)))));
        // 0x31f750: 0x84470000  lh          $a3, 0x0($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x31F750u)))));
        // 0x31f754: 0x2508f4a0  addiu       $t0, $t0, -0xB60
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294964384)))));
        // 0x31f758: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x31F758u));
        // 0x31f75c: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x31f760: 0x2073821  addu        $a3, $s0, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r7))))));
        // 0x31f764: 0xc0c7eba  jal         func_31FAE8
        SET_GPR_U32(ctx, 31, 0x31F76Cu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x31f768: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x31fae8, 0x31fae8u, 0x31f76cu)) {
        return;
    }
label_31f76c:
    // 0x31f76c: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x31f76cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31f770:
    // 0x31f770: 0x1140000d  beqz        $t2, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x31f770 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f770) {
            ctx->pc = 0x31F7A8u;
            goto label_31f7a8;
        }
    }
    // 0x31f778: 0x8d430004  lw          $v1, 0x4($t2)
    ctx->pc = 0x31f778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 10), 4), 0x31f778u));
label_31f77c:
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x31f77c: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31f780: 0x2c0382d  daddu       $a3, $s6, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31f784: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x31f788: 0x84640010  lh          $a0, 0x10($v1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), ctx->pc = 0x31F788u));
        // 0x31f78c: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31f790: 0x8c620014  lw          $v0, 0x14($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 20), ctx->pc = 0x31F790u));
        // 0x31f794: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x31f798: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31F7A0u);
        // 0x31f79c: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x31F798u, 0x31F7A0u, "JALR")) {
            return;
        }
    }
label_31f7a0:
    // 0x31f7a0: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x31f7a0u;
    {
        const bool branch_taken_0x31f7a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F7A0u;
        // 0x31f7a4: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x31f7a4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f7a0) {
            ctx->pc = 0x31F99Cu;
            goto label_31f99c;
        }
    }
label_31f7a8:
    // 0x31f7a8: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31f7a8u;
    {
        const bool branch_taken_0x31f7a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x31f7a8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31F7A8u;
            // 0x31f7ac: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x31f7acu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31F7B8u;
            goto label_31f7b8;
        }
    }
    ctx->pc = 0x31F7B0u;
    // 0x31f7b0: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x31f7b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31f7b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31f7b0) {
            ctx->pc = 0x31F7E4u;
            goto label_31f7e4;
        }
    }
    ctx->pc = 0x31F7B8u;
label_31f7b8:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31f7b8: 0x3c050032  lui         $a1, 0x32
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50 << 16)))));
        // 0x31f7bc: 0x3c080032  lui         $t0, 0x32
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50 << 16)))));
        // 0x31f7c0: 0x200482d  daddu       $t1, $s0, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x31f7c4: 0x84470000  lh          $a3, 0x0($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x31F7C4u)))));
        // 0x31f7c8: 0x24a501f0  addiu       $a1, $a1, 0x1F0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 496)))));
        // 0x31f7cc: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x31F7CCu));
        // 0x31f7d0: 0x2508f4a0  addiu       $t0, $t0, -0xB60
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294964384)))));
        // 0x31f7d4: 0x2073821  addu        $a3, $s0, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r7))))));
        // 0x31f7d8: 0xc0c7eba  jal         func_31FAE8
        SET_GPR_U32(ctx, 31, 0x31F7E0u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x31f7dc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x31fae8, 0x31fae8u, 0x31f7e0u)) {
        return;
    }
label_31f7e0:
    // 0x31f7e0: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31f7e4:
    // 0x31f7e4: 0x1200006e  beqz        $s0, . + 4 + (0x6E << 2)
    ctx->pc = 0x31f7e4u;
    {
        const bool branch_taken_0x31f7e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F7E4u;
        // 0x31f7e8: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x31f7e8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f7e4) {
            ctx->pc = 0x31F9A0u;
            goto label_31f9a0;
        }
    }
    // 0x31f7ec: 0x56200003  bnel        $s1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31f7ecu;
    {
        const bool branch_taken_0x31f7ec = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x31f7ec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31F7ECu;
            // 0x31f7f0: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x31f7f0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31F7FCu;
            goto label_31f7fc;
        }
    }
    ctx->pc = 0x31F7F4u;
    // 0x31f7f4: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x31f7f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31f7f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31f7f4) {
            ctx->pc = 0x31F828u;
            goto label_31f828;
        }
    }
    ctx->pc = 0x31F7FCu;
label_31f7fc:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31f7fc: 0x3c050032  lui         $a1, 0x32
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50 << 16)))));
        // 0x31f800: 0x3c080032  lui         $t0, 0x32
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)50 << 16)))));
        // 0x31f804: 0x220482d  daddu       $t1, $s1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x31f808: 0x84470000  lh          $a3, 0x0($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x31F808u)))));
        // 0x31f80c: 0x24a501f0  addiu       $a1, $a1, 0x1F0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 496)))));
        // 0x31f810: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x31F810u));
        // 0x31f814: 0x2508f4a0  addiu       $t0, $t0, -0xB60
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 4294964384)))));
        // 0x31f818: 0x2273821  addu        $a3, $s1, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r7))))));
        // 0x31f81c: 0xc0c7eba  jal         func_31FAE8
        SET_GPR_U32(ctx, 31, 0x31F824u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x31f820: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x31fae8, 0x31fae8u, 0x31f824u)) {
        return;
    }
label_31f824:
    // 0x31f824: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x31f824u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31f828:
    // 0x31f828: 0x1220005c  beqz        $s1, . + 4 + (0x5C << 2)
    {
        const bool branch_taken_0x31f828 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x31f82c: 0x3c1e0032  lui         $fp, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)50 << 16));
        if (branch_taken_0x31f828) {
            ctx->pc = 0x31F99Cu;
            goto label_31f99c;
        }
    }
    ctx->pc = 0x31F830u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31f830: 0x8e310008  lw          $s1, 0x8($s1)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), ctx->pc = 0x31F830u)))));
        // 0x31f834: 0x8e100008  lw          $s0, 0x8($s0)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x31F834u)))));
        // 0x31f838: 0x3c150032  lui         $s5, 0x32
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)50 << 16));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x31f83c: 0x10000024  b           . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x31f83c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31f840: 0x3c170032  lui         $s7, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)50 << 16));
        if (branch_taken_0x31f83c) {
            ctx->pc = 0x31F8D0u;
            goto label_31f8d0;
        }
    }
    // 0x31f844: 0x0  nop
    // NOP
label_31f848:
    // 0x31f848: 0x56200003  bnel        $s1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31f848u;
    {
        const bool branch_taken_0x31f848 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x31f848) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31F848u;
            // 0x31f84c: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x31f84cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31F858u;
            goto label_31f858;
        }
    }
    ctx->pc = 0x31F850u;
    // 0x31f850: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x31f850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31f854: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31f850) {
            ctx->pc = 0x31F87Cu;
            goto label_31f87c;
        }
    }
    ctx->pc = 0x31F858u;
label_31f858:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x31f858: 0x220482d  daddu       $t1, $s1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31f85c: 0x26e501f0  addiu       $a1, $s7, 0x1F0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 496));
        // 0x31f860: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x31f864: 0x84470000  lh          $a3, 0x0($v0)
        SET_GPR_S32(ctx, 7, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x31F864u));
        // 0x31f868: 0x26a8f4a0  addiu       $t0, $s5, -0xB60
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 4294964384));
        // 0x31f86c: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->pc = 0x31F86Cu));
        // 0x31f870: 0xc0c7eba  jal         func_31FAE8
        SET_GPR_U32(ctx, 31, 0x31F878u);
    }
    // 0x31f874: 0x2273821  addu        $a3, $s1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x31fae8, 0x31fae8u, 0x31f878u)) {
        return;
    }
label_31f878:
    // 0x31f878: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31f87c:
    // 0x31f87c: 0x56000003  bnel        $s0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x31f87cu;
    {
        const bool branch_taken_0x31f87c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x31f87c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31F87Cu;
            // 0x31f880: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x31f880u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31F88Cu;
            goto label_31f88c;
        }
    }
    ctx->pc = 0x31F884u;
    // 0x31f884: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x31f884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31f888: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31f884) {
            ctx->pc = 0x31F8B0u;
            goto label_31f8b0;
        }
    }
    ctx->pc = 0x31F88Cu;
label_31f88c:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x31f88c: 0x200482d  daddu       $t1, $s0, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31f890: 0x26e501f0  addiu       $a1, $s7, 0x1F0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 496));
        // 0x31f894: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x31f898: 0x84470000  lh          $a3, 0x0($v0)
        SET_GPR_S32(ctx, 7, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x31F898u));
        // 0x31f89c: 0x26a8f4a0  addiu       $t0, $s5, -0xB60
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 4294964384));
        // 0x31f8a0: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->pc = 0x31F8A0u));
        // 0x31f8a4: 0xc0c7eba  jal         func_31FAE8
        SET_GPR_U32(ctx, 31, 0x31F8ACu);
    }
    // 0x31f8a8: 0x2073821  addu        $a3, $s0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x31fae8, 0x31fae8u, 0x31f8acu)) {
        return;
    }
label_31f8ac:
    // 0x31f8ac: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_31f8b0:
    // 0x31f8b0: 0x1220003b  beqz        $s1, . + 4 + (0x3B << 2)
    ctx->pc = 0x31f8b0u;
    {
        const bool branch_taken_0x31f8b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x31F8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F8B0u;
        // 0x31f8b4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x31f8b4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f8b0) {
            ctx->pc = 0x31F9A0u;
            goto label_31f9a0;
        }
    }
    ctx->pc = 0x31F8B8u;
    // 0x31f8b8: 0x12000038  beqz        $s0, . + 4 + (0x38 << 2)
    {
        const bool branch_taken_0x31f8b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x31f8bc: 0x3a420001  xori        $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
        if (branch_taken_0x31f8b8) {
            ctx->pc = 0x31F99Cu;
            goto label_31f99c;
        }
    }
    ctx->pc = 0x31F8C0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31f8c0: 0x8e310008  lw          $s1, 0x8($s1)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), ctx->pc = 0x31F8C0u)))));
        // 0x31f8c4: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        // 0x31f8c8: 0x8e100008  lw          $s0, 0x8($s0)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x31F8C8u)))));
        // 0x31f8cc: 0x2a00b  movn        $s4, $zero, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
label_31f8d0:
    // 0x31f8d0: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x31f8d0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x31f8d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31f8d0) {
            ctx->pc = 0x31F8FCu;
            goto label_31f8fc;
        }
    }
    ctx->pc = 0x31F8D8u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31f8d8: 0x8e020004  lw          $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x31F8D8u)))));
        // 0x31f8dc: 0x27c50180  addiu       $a1, $fp, 0x180
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 384));
        // 0x31f8e0: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x31f8e4: 0x26a8f4a0  addiu       $t0, $s5, -0xB60
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 4294964384));
        // 0x31f8e8: 0x84470000  lh          $a3, 0x0($v0)
        SET_GPR_S32(ctx, 7, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31F8E8u));
        // 0x31f8ec: 0x200482d  daddu       $t1, $s0, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x31f8f0: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31F8F0u));
        // 0x31f8f4: 0xc0c7eba  jal         func_31FAE8
        SET_GPR_U32(ctx, 31, 0x31F8FCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31f8f8: 0x2073821  addu        $a3, $s0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x31fae8, 0x31fae8u, 0x31f8fcu)) {
        return;
    }
    ctx->pc = 0x31F8FCu;
label_31f8fc:
    // 0x31f8fc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x31f8fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31f900: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31f8fc) {
            ctx->pc = 0x31F90Cu;
            goto label_31f90c;
        }
    }
    ctx->pc = 0x31F904u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x31f904: 0x8c500008  lw          $s0, 0x8($v0)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->pc = 0x31F904u));
        // 0x31f908: 0x8c53000c  lw          $s3, 0xC($v0)
        SET_GPR_S32(ctx, 19, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), ctx->pc = 0x31F908u));
    }
label_31f90c:
    // 0x31f90c: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x31f90c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x31f910: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31f90c) {
            ctx->pc = 0x31F938u;
            goto label_31f938;
        }
    }
    ctx->pc = 0x31F914u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x31f914: 0x8e220004  lw          $v0, 0x4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), ctx->pc = 0x31F914u)))));
        // 0x31f918: 0x27c50180  addiu       $a1, $fp, 0x180
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 384));
        // 0x31f91c: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x31f920: 0x26a8f4a0  addiu       $t0, $s5, -0xB60
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), 4294964384));
        // 0x31f924: 0x84470000  lh          $a3, 0x0($v0)
        SET_GPR_S32(ctx, 7, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31F924u));
        // 0x31f928: 0x220482d  daddu       $t1, $s1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x31f92c: 0x8c440004  lw          $a0, 0x4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x31F92Cu));
        // 0x31f930: 0xc0c7eba  jal         func_31FAE8
        SET_GPR_U32(ctx, 31, 0x31F938u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31f934: 0x2273821  addu        $a3, $s1, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 7)));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___dynamic_cast_0x31fae8, 0x31fae8u, 0x31f938u)) {
        return;
    }
    ctx->pc = 0x31F938u;
label_31f938:
    // 0x31f938: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x31f938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31f93c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31f938) {
            ctx->pc = 0x31F948u;
            goto label_31f948;
        }
    }
    ctx->pc = 0x31F940u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x31f940: 0x8c510008  lw          $s1, 0x8($v0)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->pc = 0x31F940u));
        // 0x31f944: 0x8c52000c  lw          $s2, 0xC($v0)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), ctx->pc = 0x31F944u));
    }
label_31f948:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x31f948: 0x32660001  andi        $a2, $s3, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1));
        // 0x31f94c: 0x32450001  andi        $a1, $s2, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 18) & (uint64_t)(uint16_t)1));
        // 0x31f950: 0xa6102a  slt         $v0, $a1, $a2
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)static_cast<int64_t>(bb_r6)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x31f954: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x31f954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x31f958: 0x32640002  andi        $a0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
        if (branch_taken_0x31f954) {
            ctx->pc = 0x31F99Cu;
            goto label_31f99c;
        }
    }
    ctx->pc = 0x31F95Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x31f95c: 0x32430002  andi        $v1, $s2, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 18) & (uint64_t)(uint16_t)2));
        // 0x31f960: 0x64102a  slt         $v0, $v1, $a0
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31f964: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x31f964u;
    {
        const bool branch_taken_0x31f964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31F968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31F964u;
        // 0x31f968: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x31f968u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31f964) {
            ctx->pc = 0x31F9A0u;
            goto label_31f9a0;
        }
    }
    ctx->pc = 0x31F96Cu;
    // 0x31f96c: 0x56800006  bnel        $s4, $zero, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x31f96c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x31f96c) {
            // 0x31f970: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x31F988u;
            goto label_31f988;
        }
    }
    // 0x31f974: 0xc5102a  slt         $v0, $a2, $a1
    ctx->pc = 0x31f974u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x31f978: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x31f978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x31f97c: 0x83102a  slt         $v0, $a0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        if (branch_taken_0x31f978) {
            ctx->pc = 0x31F99Cu;
            goto label_31f99c;
        }
    }
    ctx->pc = 0x31F980u;
    // 0x31f980: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x31f980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x31f984: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31f980) {
            ctx->pc = 0x31F99Cu;
            goto label_31f99c;
        }
    }
label_31f988:
    // 0x31f988: 0xc0c7b90  jal         func_31EE40
    SET_GPR_U32(ctx, 31, 0x31F990u);
    // 0x31f98c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___eq__C9type_infoRC9type_info_0x31ee40, 0x31ee40u, 0x31f990u)) {
        return;
    }
    ctx->pc = 0x31F990u;
label_31f990:
    // 0x31f990: 0x1040ffad  beqz        $v0, . + 4 + (-0x53 << 2)
    {
        const bool branch_taken_0x31f990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x31f990) {
            ctx->pc = 0x31F848u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31f848;
        }
    }
label_31f998:
    // 0x31f998: 0xafb60000  sw          $s6, 0x0($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22), 0x31f998u);
label_31f99c:
    // 0x31f99c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x31f99cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x31f99cu));
label_31f9a0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31f9a0: 0xdfbf00a0  ld          $ra, 0xA0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x31F9A0u));
        // 0x31f9a4: 0xdfbe0090  ld          $fp, 0x90($sp)
        SET_GPR_U64(ctx, 30, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x31F9A4u));
        // 0x31f9a8: 0xdfb70080  ld          $s7, 0x80($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x31F9A8u));
        // 0x31f9ac: 0xdfb60070  ld          $s6, 0x70($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x31F9ACu));
        // 0x31f9b0: 0xdfb50060  ld          $s5, 0x60($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x31F9B0u));
        // 0x31f9b4: 0xdfb40050  ld          $s4, 0x50($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x31F9B4u));
        // 0x31f9b8: 0xdfb30040  ld          $s3, 0x40($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x31F9B8u));
        // 0x31f9bc: 0xdfb20030  ld          $s2, 0x30($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x31F9BCu));
        // 0x31f9c0: 0xdfb10020  ld          $s1, 0x20($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x31F9C0u));
        // 0x31f9c4: 0xdfb00010  ld          $s0, 0x10($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x31F9C4u));
    }
    // 0x31f9c8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x31f9cc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31F9C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31F9D0u;
}