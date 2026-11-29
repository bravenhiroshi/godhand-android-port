#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r802_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r802
{
// Function: initAfter2ndArea__5cR802
// Address: 0x79a5d0 - 0x79ab40
void initAfter2ndArea__5cR802_0x79a5d0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("initAfter2ndArea__5cR802_0x79a5d0");
#endif

    if (__builtin_expect(ctx->pc != 0x79a5d0u, 0)) {
        switch (ctx->pc) {
            case 0x79a638u: goto label_79a638;
            case 0x79a668u: goto label_79a668;
            case 0x79a690u: goto label_79a690;
            case 0x79a6c0u: goto label_79a6c0;
            case 0x79a6e8u: goto label_79a6e8;
            case 0x79a718u: goto label_79a718;
            case 0x79a740u: goto label_79a740;
            case 0x79a770u: goto label_79a770;
            case 0x79a858u: goto label_79a858;
            case 0x79a8e8u: goto label_79a8e8;
            case 0x79a978u: goto label_79a978;
            case 0x79aa08u: goto label_79aa08;
            case 0x79aa54u: goto label_79aa54;
            case 0x79aa78u: goto label_79aa78;
            case 0x79aa9cu: goto label_79aa9c;
            case 0x79aac0u: goto label_79aac0;
            case 0x79aaccu: goto label_79aacc;
            case 0x79aad8u: goto label_79aad8;
            case 0x79aae4u: goto label_79aae4;
            case 0x79aaf0u: goto label_79aaf0;
            case 0x79ab04u: goto label_79ab04;
            default: break;
        }
    }


    ctx->pc = 0x79a5d0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a5d0: 0x27bdf9b0  addiu       $sp, $sp, -0x650
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294965680)))));
        // 0x79a5d4: 0x3c02007a  lui         $v0, 0x7A
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79a5d8: 0x3c030075  lui         $v1, 0x75
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x79a5dc: 0x7fb00630  sq          $s0, 0x630($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1584), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A5DCu);
        // 0x79a5e0: 0x7fb10620  sq          $s1, 0x620($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1568), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A5E0u);
        // 0x79a5e4: 0x2446aeb0  addiu       $a2, $v0, -0x5150
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294946480));
        // 0x79a5e8: 0x7fb20610  sq          $s2, 0x610($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1552), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A5E8u);
        // 0x79a5ec: 0x60882d  daddu       $s1, $v1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a5f0: 0x7fb30600  sq          $s3, 0x600($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1536), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A5F0u);
        // 0x79a5f4: 0x24684c38  addiu       $t0, $v1, 0x4C38
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 19512));
        // 0x79a5f8: 0x8044aeb0  lb          $a0, -0x5150($v0)
        SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x79AEB0u));
        // 0x79a5fc: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a600: 0x7fb405f0  sq          $s4, 0x5F0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1520), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A600u);
        // 0x79a604: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a608: 0x7fb505e0  sq          $s5, 0x5E0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1504), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A608u);
        // 0x79a60c: 0x3c10007a  lui         $s0, 0x7A
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)122 << 16));
        // 0x79a610: 0x7fb605d0  sq          $s6, 0x5D0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1488), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A610u);
        // 0x79a614: 0x3c12007a  lui         $s2, 0x7A
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)122 << 16));
        // 0x79a618: 0x7fb705c0  sq          $s7, 0x5C0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1472), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A618u);
        // 0x79a61c: 0x3c13007a  lui         $s3, 0x7A
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)122 << 16));
        // 0x79a620: 0x7fbe05b0  sq          $fp, 0x5B0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1456), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A620u);
        // 0x79a624: 0xffbf05a0  sd          $ra, 0x5A0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1440), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A624u);
        // 0x79a628: 0xe7b50648  swc1        $f21, 0x648($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1608), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A628u); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79a62c: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x79a62cu;
    {
        const bool branch_taken_0x79a62c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A62Cu;
        // 0x79a630: 0xe7b40640  swc1        $f20, 0x640($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 1600), bits, 0x79a630u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a62c) {
            ctx->pc = 0x79A660u;
            goto label_79a660;
        }
    }
    // 0x79a634: 0x80c20000  lb          $v0, 0x0($a2)
    ctx->pc = 0x79a634u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79a634u));
label_79a638:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x79a638: 0x720c0  sll         $a0, $a3, 3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 3)))));
        // 0x79a63c: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x79a640: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x79a644: 0x821014  dsllv       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (static_cast<uint32_t>(bb_r4) & 0x3F)));
        // 0x79a648: 0x28e30008  slti        $v1, $a3, 0x8
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x79a64c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79a64c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79a650: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        if (branch_taken_0x79a64c) {
            ctx->pc = 0x79A660u;
            goto label_79a660;
        }
    }
    // 0x79a654: 0x80c20000  lb          $v0, 0x0($a2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79a654u));
    // 0x79a658: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x79a658u;
    {
        const bool branch_taken_0x79a658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a658) {
            ctx->pc = 0x79A65Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A658u;
            // 0x79a65c: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79a65cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a638;
        }
    }
label_79a660:
    // 0x79a660: 0xc0b1508  jal         func_2C5420
    SET_GPR_U32(ctx, 31, 0x79A668u);
    // 0x79a664: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScrArray_SearchScroll_0x2c5420, 0x2C5420u, 0x79A668u)) {
        return;
    }
    ctx->pc = 0x79A668u;
label_79a668:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x79a668: 0x40a82d  daddu       $s5, $v0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a66c: 0x26284c38  addiu       $t0, $s1, 0x4C38
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 19512));
        // 0x79a670: 0x8202aec0  lb          $v0, -0x5140($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4294946496), ctx->pc = 0x79A670u)))));
        // 0x79a674: 0x2603aec0  addiu       $v1, $s0, -0x5140
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294946496));
        // 0x79a678: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79a67c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x79a67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a680: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a67c) {
            ctx->pc = 0x79A6B8u;
            goto label_79a6b8;
        }
    }
    ctx->pc = 0x79A684u;
    {
        uint64_t bb_r6 = 0;
        // 0x79a684: 0x60302d  daddu       $a2, $v1, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x79a688: 0x80c20000  lb          $v0, 0x0($a2)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79A688u));
        // 0x79a68c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_79a690:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x79a690: 0x720c0  sll         $a0, $a3, 3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 3)))));
        // 0x79a694: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x79a698: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x79a69c: 0x821014  dsllv       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (static_cast<uint32_t>(bb_r4) & 0x3F)));
        // 0x79a6a0: 0x28e30008  slti        $v1, $a3, 0x8
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x79a6a4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79a6a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79a6a8: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        if (branch_taken_0x79a6a4) {
            ctx->pc = 0x79A6B8u;
            goto label_79a6b8;
        }
    }
    // 0x79a6ac: 0x80c20000  lb          $v0, 0x0($a2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79a6acu));
    // 0x79a6b0: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x79a6b0u;
    {
        const bool branch_taken_0x79a6b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a6b0) {
            ctx->pc = 0x79A6B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A6B0u;
            // 0x79a6b4: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79a6b4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A690u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a690;
        }
    }
label_79a6b8:
    // 0x79a6b8: 0xc0b1508  jal         func_2C5420
    SET_GPR_U32(ctx, 31, 0x79A6C0u);
    // 0x79a6bc: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScrArray_SearchScroll_0x2c5420, 0x2C5420u, 0x79A6C0u)) {
        return;
    }
    ctx->pc = 0x79A6C0u;
label_79a6c0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x79a6c0: 0x40a02d  daddu       $s4, $v0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a6c4: 0x26284c38  addiu       $t0, $s1, 0x4C38
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 19512));
        // 0x79a6c8: 0x8242aeb8  lb          $v0, -0x5148($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4294946488), ctx->pc = 0x79A6C8u)))));
        // 0x79a6cc: 0x2643aeb8  addiu       $v1, $s2, -0x5148
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r18), 4294946488));
        // 0x79a6d0: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79a6d4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x79a6d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a6d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a6d4) {
            ctx->pc = 0x79A710u;
            goto label_79a710;
        }
    }
    ctx->pc = 0x79A6DCu;
    {
        uint64_t bb_r6 = 0;
        // 0x79a6dc: 0x60302d  daddu       $a2, $v1, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x79a6e0: 0x80c20000  lb          $v0, 0x0($a2)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79A6E0u));
        // 0x79a6e4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_79a6e8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x79a6e8: 0x720c0  sll         $a0, $a3, 3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 3)))));
        // 0x79a6ec: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x79a6f0: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x79a6f4: 0x821014  dsllv       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (static_cast<uint32_t>(bb_r4) & 0x3F)));
        // 0x79a6f8: 0x28e30008  slti        $v1, $a3, 0x8
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x79a6fc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79a6fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79a700: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        if (branch_taken_0x79a6fc) {
            ctx->pc = 0x79A710u;
            goto label_79a710;
        }
    }
    // 0x79a704: 0x80c20000  lb          $v0, 0x0($a2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79a704u));
    // 0x79a708: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x79a708u;
    {
        const bool branch_taken_0x79a708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a708) {
            ctx->pc = 0x79A70Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A708u;
            // 0x79a70c: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79a70cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A6E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a6e8;
        }
    }
label_79a710:
    // 0x79a710: 0xc0b1508  jal         func_2C5420
    SET_GPR_U32(ctx, 31, 0x79A718u);
    // 0x79a714: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScrArray_SearchScroll_0x2c5420, 0x2C5420u, 0x79A718u)) {
        return;
    }
    ctx->pc = 0x79A718u;
label_79a718:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x79a718: 0x40b82d  daddu       $s7, $v0, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a71c: 0x26284c38  addiu       $t0, $s1, 0x4C38
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 19512));
        // 0x79a720: 0x8262aec8  lb          $v0, -0x5138($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4294946504), ctx->pc = 0x79A720u)))));
        // 0x79a724: 0x2663aec8  addiu       $v1, $s3, -0x5138
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r19), 4294946504));
        // 0x79a728: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79a72c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x79a72c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a730: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a72c) {
            ctx->pc = 0x79A768u;
            goto label_79a768;
        }
    }
    ctx->pc = 0x79A734u;
    {
        uint64_t bb_r6 = 0;
        // 0x79a734: 0x60302d  daddu       $a2, $v1, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x79a738: 0x80c20000  lb          $v0, 0x0($a2)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79A738u));
        // 0x79a73c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_79a740:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x79a740: 0x720c0  sll         $a0, $a3, 3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r7), 3)))));
        // 0x79a744: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        // 0x79a748: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x79a74c: 0x821014  dsllv       $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (static_cast<uint32_t>(bb_r4) & 0x3F)));
        // 0x79a750: 0x28e30008  slti        $v1, $a3, 0x8
        SET_GPR_U64(ctx, 3, ((int64_t)static_cast<int64_t>(bb_r7) < (int64_t)(int32_t)8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x79a754: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79a754 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x79a758: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        if (branch_taken_0x79a754) {
            ctx->pc = 0x79A768u;
            goto label_79a768;
        }
    }
    // 0x79a75c: 0x80c20000  lb          $v0, 0x0($a2)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79a75cu));
    // 0x79a760: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x79a760u;
    {
        const bool branch_taken_0x79a760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a760) {
            ctx->pc = 0x79A764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A760u;
            // 0x79a764: 0x80c20000  lb          $v0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 0), 0x79a764u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A740u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a740;
        }
    }
label_79a768:
    // 0x79a768: 0xc0b1508  jal         func_2C5420
    SET_GPR_U32(ctx, 31, 0x79A770u);
    // 0x79a76c: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScrArray_SearchScroll_0x2c5420, 0x2C5420u, 0x79A770u)) {
        return;
    }
    ctx->pc = 0x79A770u;
label_79a770:
    // 0x79a770: 0x12a000df  beqz        $s5, . + 4 + (0xDF << 2)
    {
        const bool branch_taken_0x79a770 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        // 0x79a774: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a770) {
            ctx->pc = 0x79AAF0u;
            goto label_79aaf0;
        }
    }
    ctx->pc = 0x79A778u;
    // 0x79a778: 0x128000dd  beqz        $s4, . + 4 + (0xDD << 2)
    {
        const bool branch_taken_0x79a778 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        // 0x79a77c: 0x27a20010  addiu       $v0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        if (branch_taken_0x79a778) {
            ctx->pc = 0x79AAF0u;
            goto label_79aaf0;
        }
    }
    ctx->pc = 0x79A780u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x79a780: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x79a784: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x79a788: 0x3c01bfc9  lui         $at, 0xBFC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49097 << 16)))));
        // 0x79a78c: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x79a790: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x79a794: 0x3c013fc9  lui         $at, 0x3FC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16329 << 16)))));
        // 0x79a798: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x79a79c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x79a7a0: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7A0u); }
        // 0x79a7a4: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7A4u);
        // 0x79a7a8: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7A8u);
        // 0x79a7ac: 0xe7a2000c  swc1        $f2, 0xC($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7ACu); }
        // 0x79a7b0: 0xafa00010  sw          $zero, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7B0u);
        // 0x79a7b4: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7B4u); }
        // 0x79a7b8: 0xafa00018  sw          $zero, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7B8u);
        // 0x79a7bc: 0xe442000c  swc1        $f2, 0xC($v0)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7BCu); }
        // 0x79a7c0: 0xfba00070  sqc2        $vf0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7C0u);
        // 0x79a7c4: 0xfba00080  sqc2        $vf0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7C4u);
        // 0x79a7c8: 0xfba00090  sqc2        $vf0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7C8u);
        // 0x79a7cc: 0xfba000a0  sqc2        $vf0, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7CCu);
        // 0x79a7d0: 0xfba000b0  sqc2        $vf0, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7D0u);
        // 0x79a7d4: 0xfba000c0  sqc2        $vf0, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7D4u);
        // 0x79a7d8: 0xfba000d0  sqc2        $vf0, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7D8u);
        // 0x79a7dc: 0xfba000e0  sqc2        $vf0, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7DCu);
        // 0x79a7e0: 0xfba000f0  sqc2        $vf0, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7E0u);
        // 0x79a7e4: 0xfba00100  sqc2        $vf0, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7E4u);
        // 0x79a7e8: 0xfba00110  sqc2        $vf0, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7E8u);
        // 0x79a7ec: 0xfba00120  sqc2        $vf0, 0x120($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7ECu);
        // 0x79a7f0: 0xfba00130  sqc2        $vf0, 0x130($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7F0u);
        // 0x79a7f4: 0xfba00140  sqc2        $vf0, 0x140($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7F4u);
        // 0x79a7f8: 0xa3a00020  sb          $zero, 0x20($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A7F8u);
        // 0x79a7fc: 0x40f02d  daddu       $fp, $v0, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a800: 0xa3a00021  sb          $zero, 0x21($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 33), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A800u);
        // 0x79a804: 0x27a5018c  addiu       $a1, $sp, 0x18C
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 396));
        // 0x79a808: 0xa3a00022  sb          $zero, 0x22($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 34), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A808u);
        // 0x79a80c: 0x27a602ec  addiu       $a2, $sp, 0x2EC
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 748));
        // 0x79a810: 0xafa00024  sw          $zero, 0x24($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A810u);
        // 0x79a814: 0x27a7044c  addiu       $a3, $sp, 0x44C
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 1100));
        // 0x79a818: 0xafa00028  sw          $zero, 0x28($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A818u);
        // 0x79a81c: 0x27b00020  addiu       $s0, $sp, 0x20
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x79a820: 0xafa00050  sw          $zero, 0x50($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A820u);
        // 0x79a824: 0x27b10180  addiu       $s1, $sp, 0x180
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 384));
        // 0x79a828: 0xafa00054  sw          $zero, 0x54($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A828u);
        // 0x79a82c: 0x27b202e0  addiu       $s2, $sp, 0x2E0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 736));
        // 0x79a830: 0xafa00058  sw          $zero, 0x58($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A830u);
        // 0x79a834: 0x27b30440  addiu       $s3, $sp, 0x440
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 1088));
        // 0x79a838: 0xafa0005c  sw          $zero, 0x5C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 92), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A838u);
        // 0x79a83c: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a840: 0xafa00150  sw          $zero, 0x150($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 336), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A840u);
        // 0x79a844: 0x27a3002c  addiu       $v1, $sp, 0x2C
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 44));
        // 0x79a848: 0xafa00154  sw          $zero, 0x154($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 340), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A848u);
        // 0x79a84c: 0xafa00158  sw          $zero, 0x158($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 344), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A84Cu);
        // 0x79a850: 0xafa0015c  sw          $zero, 0x15C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 348), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x79A850u);
        // 0x79a854: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
label_79a858:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x79a858: 0xac600000  sw          $zero, 0x0($v1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), ctx->pc = 0x79A858u);
        // 0x79a85c: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x79a860: 0x2c820008  sltiu       $v0, $a0, 0x8
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        // 0x79a864: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79a868: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x79a868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a86c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        if (branch_taken_0x79a868) {
            ctx->pc = 0x79A858u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a858;
        }
    }
    ctx->pc = 0x79A870u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a870: 0xfba001d0  sqc2        $vf0, 0x1D0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 464), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A870u);
        // 0x79a874: 0xfba001e0  sqc2        $vf0, 0x1E0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 480), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A874u);
        // 0x79a878: 0xfba001f0  sqc2        $vf0, 0x1F0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 496), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A878u);
        // 0x79a87c: 0xfba00200  sqc2        $vf0, 0x200($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 512), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A87Cu);
        // 0x79a880: 0xfba00210  sqc2        $vf0, 0x210($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 528), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A880u);
        // 0x79a884: 0xfba00220  sqc2        $vf0, 0x220($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 544), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A884u);
        // 0x79a888: 0xfba00230  sqc2        $vf0, 0x230($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 560), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A888u);
        // 0x79a88c: 0xfba00240  sqc2        $vf0, 0x240($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 576), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A88Cu);
        // 0x79a890: 0xfba00250  sqc2        $vf0, 0x250($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 592), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A890u);
        // 0x79a894: 0xfba00260  sqc2        $vf0, 0x260($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 608), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A894u);
        // 0x79a898: 0xfba00270  sqc2        $vf0, 0x270($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 624), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A898u);
        // 0x79a89c: 0xfba00280  sqc2        $vf0, 0x280($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 640), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A89Cu);
        // 0x79a8a0: 0xfba00290  sqc2        $vf0, 0x290($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 656), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A8A0u);
        // 0x79a8a4: 0xfba002a0  sqc2        $vf0, 0x2A0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 672), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A8A4u);
        // 0x79a8a8: 0xa3a00180  sb          $zero, 0x180($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x79A8A8u);
        // 0x79a8ac: 0xa0182d  daddu       $v1, $a1, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a8b0: 0xa3a00181  sb          $zero, 0x181($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 385), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x79A8B0u);
        // 0x79a8b4: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a8b8: 0xa3a00182  sb          $zero, 0x182($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 386), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x79A8B8u);
        // 0x79a8bc: 0xafa00184  sw          $zero, 0x184($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 388), GPR_U32(ctx, 0), ctx->pc = 0x79A8BCu);
        // 0x79a8c0: 0xafa00188  sw          $zero, 0x188($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 392), GPR_U32(ctx, 0), ctx->pc = 0x79A8C0u);
        // 0x79a8c4: 0xafa001b0  sw          $zero, 0x1B0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 432), GPR_U32(ctx, 0), ctx->pc = 0x79A8C4u);
        // 0x79a8c8: 0xafa001b4  sw          $zero, 0x1B4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 436), GPR_U32(ctx, 0), ctx->pc = 0x79A8C8u);
        // 0x79a8cc: 0xafa001b8  sw          $zero, 0x1B8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 440), GPR_U32(ctx, 0), ctx->pc = 0x79A8CCu);
        // 0x79a8d0: 0xafa001bc  sw          $zero, 0x1BC($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 444), GPR_U32(ctx, 0), ctx->pc = 0x79A8D0u);
        // 0x79a8d4: 0xafa002b0  sw          $zero, 0x2B0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 688), GPR_U32(ctx, 0), ctx->pc = 0x79A8D4u);
        // 0x79a8d8: 0xafa002b4  sw          $zero, 0x2B4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 692), GPR_U32(ctx, 0), ctx->pc = 0x79A8D8u);
        // 0x79a8dc: 0xafa002b8  sw          $zero, 0x2B8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 696), GPR_U32(ctx, 0), ctx->pc = 0x79A8DCu);
        // 0x79a8e0: 0xafa002bc  sw          $zero, 0x2BC($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 700), GPR_U32(ctx, 0), ctx->pc = 0x79A8E0u);
        // 0x79a8e4: 0x0  nop
        // NOP
    }
label_79a8e8:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x79a8e8: 0xac600000  sw          $zero, 0x0($v1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), ctx->pc = 0x79A8E8u);
        // 0x79a8ec: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x79a8f0: 0x2c820008  sltiu       $v0, $a0, 0x8
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        // 0x79a8f4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79a8f8: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x79a8f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a8fc: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        if (branch_taken_0x79a8f8) {
            ctx->pc = 0x79A8E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a8e8;
        }
    }
    ctx->pc = 0x79A900u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a900: 0xfba00330  sqc2        $vf0, 0x330($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 816), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A900u);
        // 0x79a904: 0xfba00340  sqc2        $vf0, 0x340($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 832), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A904u);
        // 0x79a908: 0xfba00350  sqc2        $vf0, 0x350($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 848), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A908u);
        // 0x79a90c: 0xfba00360  sqc2        $vf0, 0x360($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 864), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A90Cu);
        // 0x79a910: 0xfba00370  sqc2        $vf0, 0x370($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 880), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A910u);
        // 0x79a914: 0xfba00380  sqc2        $vf0, 0x380($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 896), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A914u);
        // 0x79a918: 0xfba00390  sqc2        $vf0, 0x390($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 912), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A918u);
        // 0x79a91c: 0xfba003a0  sqc2        $vf0, 0x3A0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 928), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A91Cu);
        // 0x79a920: 0xfba003b0  sqc2        $vf0, 0x3B0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 944), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A920u);
        // 0x79a924: 0xfba003c0  sqc2        $vf0, 0x3C0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 960), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A924u);
        // 0x79a928: 0xfba003d0  sqc2        $vf0, 0x3D0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 976), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A928u);
        // 0x79a92c: 0xfba003e0  sqc2        $vf0, 0x3E0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 992), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A92Cu);
        // 0x79a930: 0xfba003f0  sqc2        $vf0, 0x3F0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1008), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A930u);
        // 0x79a934: 0xfba00400  sqc2        $vf0, 0x400($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1024), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A934u);
        // 0x79a938: 0xa3a002e0  sb          $zero, 0x2E0($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 736), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x79A938u);
        // 0x79a93c: 0xc0182d  daddu       $v1, $a2, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a940: 0xa3a002e1  sb          $zero, 0x2E1($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 737), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x79A940u);
        // 0x79a944: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a948: 0xa3a002e2  sb          $zero, 0x2E2($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 738), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x79A948u);
        // 0x79a94c: 0xafa002e4  sw          $zero, 0x2E4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 740), GPR_U32(ctx, 0), ctx->pc = 0x79A94Cu);
        // 0x79a950: 0xafa002e8  sw          $zero, 0x2E8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 744), GPR_U32(ctx, 0), ctx->pc = 0x79A950u);
        // 0x79a954: 0xafa00310  sw          $zero, 0x310($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 784), GPR_U32(ctx, 0), ctx->pc = 0x79A954u);
        // 0x79a958: 0xafa00314  sw          $zero, 0x314($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 788), GPR_U32(ctx, 0), ctx->pc = 0x79A958u);
        // 0x79a95c: 0xafa00318  sw          $zero, 0x318($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 792), GPR_U32(ctx, 0), ctx->pc = 0x79A95Cu);
        // 0x79a960: 0xafa0031c  sw          $zero, 0x31C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 796), GPR_U32(ctx, 0), ctx->pc = 0x79A960u);
        // 0x79a964: 0xafa00410  sw          $zero, 0x410($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1040), GPR_U32(ctx, 0), ctx->pc = 0x79A964u);
        // 0x79a968: 0xafa00414  sw          $zero, 0x414($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1044), GPR_U32(ctx, 0), ctx->pc = 0x79A968u);
        // 0x79a96c: 0xafa00418  sw          $zero, 0x418($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1048), GPR_U32(ctx, 0), ctx->pc = 0x79A96Cu);
        // 0x79a970: 0xafa0041c  sw          $zero, 0x41C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1052), GPR_U32(ctx, 0), ctx->pc = 0x79A970u);
        // 0x79a974: 0x0  nop
        // NOP
    }
label_79a978:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x79a978: 0xac600000  sw          $zero, 0x0($v1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), ctx->pc = 0x79A978u);
        // 0x79a97c: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x79a980: 0x2c820008  sltiu       $v0, $a0, 0x8
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        // 0x79a984: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79a988: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x79a988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a98c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        if (branch_taken_0x79a988) {
            ctx->pc = 0x79A978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a978;
        }
    }
    ctx->pc = 0x79A990u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a990: 0xfba00490  sqc2        $vf0, 0x490($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1168), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A990u);
        // 0x79a994: 0xfba004a0  sqc2        $vf0, 0x4A0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1184), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A994u);
        // 0x79a998: 0xfba004b0  sqc2        $vf0, 0x4B0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1200), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A998u);
        // 0x79a99c: 0xfba004c0  sqc2        $vf0, 0x4C0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1216), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A99Cu);
        // 0x79a9a0: 0xfba004d0  sqc2        $vf0, 0x4D0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1232), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A9A0u);
        // 0x79a9a4: 0xfba004e0  sqc2        $vf0, 0x4E0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1248), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A9A4u);
        // 0x79a9a8: 0xfba004f0  sqc2        $vf0, 0x4F0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1264), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A9A8u);
        // 0x79a9ac: 0xfba00500  sqc2        $vf0, 0x500($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1280), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A9ACu);
        // 0x79a9b0: 0xfba00510  sqc2        $vf0, 0x510($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1296), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A9B0u);
        // 0x79a9b4: 0xfba00520  sqc2        $vf0, 0x520($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1312), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A9B4u);
        // 0x79a9b8: 0xfba00530  sqc2        $vf0, 0x530($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1328), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A9B8u);
        // 0x79a9bc: 0xfba00540  sqc2        $vf0, 0x540($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1344), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A9BCu);
        // 0x79a9c0: 0xfba00550  sqc2        $vf0, 0x550($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1360), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A9C0u);
        // 0x79a9c4: 0xfba00560  sqc2        $vf0, 0x560($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1376), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x79A9C4u);
        // 0x79a9c8: 0xa3a00440  sb          $zero, 0x440($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1088), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x79A9C8u);
        // 0x79a9cc: 0xe0182d  daddu       $v1, $a3, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a9d0: 0xa3a00441  sb          $zero, 0x441($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1089), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x79A9D0u);
        // 0x79a9d4: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a9d8: 0xa3a00442  sb          $zero, 0x442($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1090), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x79A9D8u);
        // 0x79a9dc: 0xafa00444  sw          $zero, 0x444($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1092), GPR_U32(ctx, 0), ctx->pc = 0x79A9DCu);
        // 0x79a9e0: 0xafa00448  sw          $zero, 0x448($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1096), GPR_U32(ctx, 0), ctx->pc = 0x79A9E0u);
        // 0x79a9e4: 0xafa00470  sw          $zero, 0x470($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1136), GPR_U32(ctx, 0), ctx->pc = 0x79A9E4u);
        // 0x79a9e8: 0xafa00474  sw          $zero, 0x474($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1140), GPR_U32(ctx, 0), ctx->pc = 0x79A9E8u);
        // 0x79a9ec: 0xafa00478  sw          $zero, 0x478($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1144), GPR_U32(ctx, 0), ctx->pc = 0x79A9ECu);
        // 0x79a9f0: 0xafa0047c  sw          $zero, 0x47C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1148), GPR_U32(ctx, 0), ctx->pc = 0x79A9F0u);
        // 0x79a9f4: 0xafa00570  sw          $zero, 0x570($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1392), GPR_U32(ctx, 0), ctx->pc = 0x79A9F4u);
        // 0x79a9f8: 0xafa00574  sw          $zero, 0x574($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1396), GPR_U32(ctx, 0), ctx->pc = 0x79A9F8u);
        // 0x79a9fc: 0xafa00578  sw          $zero, 0x578($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1400), GPR_U32(ctx, 0), ctx->pc = 0x79A9FCu);
        // 0x79aa00: 0xafa0057c  sw          $zero, 0x57C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1404), GPR_U32(ctx, 0), ctx->pc = 0x79AA00u);
        // 0x79aa04: 0x0  nop
        // NOP
    }
label_79aa08:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x79aa08: 0xac600000  sw          $zero, 0x0($v1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), ctx->pc = 0x79AA08u);
        // 0x79aa0c: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x79aa10: 0x2c820008  sltiu       $v0, $a0, 0x8
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        // 0x79aa14: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79aa18: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x79aa18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79aa1c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        if (branch_taken_0x79aa18) {
            ctx->pc = 0x79AA08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79aa08;
        }
    }
    ctx->pc = 0x79AA20u;
    {
        uint64_t bb_r1 = 0;
        float bb_f20 = 0.0f;
        float bb_f21 = 0.0f;
        // 0x79aa20: 0x3c013e4c  lui         $at, 0x3E4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15948 << 16)))));
        // 0x79aa24: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x79aa28: 0x4481a800  mtc1        $at, $f21
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f21, &bits, sizeof(bits)); }
        // 0x79aa2c: 0x3a0402d  daddu       $t0, $sp, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79aa30: 0x4480a000  mtc1        $zero, $f20
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x79aa34: 0x2a0282d  daddu       $a1, $s5, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79aa38: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79aa3c: 0x2406ffff  addiu       $a2, $zero, -0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79aa40: 0x2407002d  addiu       $a3, $zero, 0x2D
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        // 0x79aa44: 0x4600ab06  mov.s       $f12, $f21
        ctx->f[12] = FPU_MOV_S(bb_f21);
        // 0x79aa48: 0x4600a346  mov.s       $f13, $f20
        ctx->f[13] = FPU_MOV_S(bb_f20);
        // 0x79aa4c: 0xc071a62  jal         func_1C6988
        SET_GPR_U32(ctx, 31, 0x79AA54u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
    }
    // 0x79aa50: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_initMove1_ang_0x1c6988, 0x1C6988u, 0x79AA54u)) {
        return;
    }
label_79aa54:
    // 0x79aa54: 0x280282d  daddu       $a1, $s4, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aa58: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aa5c: 0x2406ffff  addiu       $a2, $zero, -0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x79aa60: 0x2407002d  addiu       $a3, $zero, 0x2D
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x79aa64: 0x3c0402d  daddu       $t0, $fp, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aa68: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x79aa6c: 0x4600a346  mov.s       $f13, $f20
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x79aa70: 0xc071a62  jal         func_1C6988
    SET_GPR_U32(ctx, 31, 0x79AA78u);
    // 0x79aa74: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_initMove1_ang_0x1c6988, 0x1C6988u, 0x79AA78u)) {
        return;
    }
label_79aa78:
    // 0x79aa78: 0x3a0402d  daddu       $t0, $sp, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aa7c: 0x2e0282d  daddu       $a1, $s7, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aa80: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aa84: 0x2406ffff  addiu       $a2, $zero, -0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x79aa88: 0x2407002d  addiu       $a3, $zero, 0x2D
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x79aa8c: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x79aa90: 0x4600a346  mov.s       $f13, $f20
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x79aa94: 0xc071a62  jal         func_1C6988
    SET_GPR_U32(ctx, 31, 0x79AA9Cu);
    // 0x79aa98: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_initMove1_ang_0x1c6988, 0x1C6988u, 0x79AA9Cu)) {
        return;
    }
label_79aa9c:
    // 0x79aa9c: 0x3c0402d  daddu       $t0, $fp, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aaa0: 0x4600ab06  mov.s       $f12, $f21
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x79aaa4: 0x4600a346  mov.s       $f13, $f20
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x79aaa8: 0x2406ffff  addiu       $a2, $zero, -0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x79aaac: 0x2407002d  addiu       $a3, $zero, 0x2D
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x79aab0: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aab4: 0x2c0282d  daddu       $a1, $s6, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aab8: 0xc071a62  jal         func_1C6988
    SET_GPR_U32(ctx, 31, 0x79AAC0u);
    // 0x79aabc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_initMove1_ang_0x1c6988, 0x1C6988u, 0x79AAC0u)) {
        return;
    }
label_79aac0:
    // 0x79aac0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aac4: 0xc071f28  jal         func_1C7CA0
    SET_GPR_U32(ctx, 31, 0x79AACCu);
    // 0x79aac8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_setReverse_0x1c7ca0, 0x1C7CA0u, 0x79AACCu)) {
        return;
    }
label_79aacc:
    // 0x79aacc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aad0: 0xc071f28  jal         func_1C7CA0
    SET_GPR_U32(ctx, 31, 0x79AAD8u);
    // 0x79aad4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_setReverse_0x1c7ca0, 0x1C7CA0u, 0x79AAD8u)) {
        return;
    }
label_79aad8:
    // 0x79aad8: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aadc: 0xc071f28  jal         func_1C7CA0
    SET_GPR_U32(ctx, 31, 0x79AAE4u);
    // 0x79aae0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_setReverse_0x1c7ca0, 0x1C7CA0u, 0x79AAE4u)) {
        return;
    }
label_79aae4:
    // 0x79aae4: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79aae8: 0xc071f28  jal         func_1C7CA0
    SET_GPR_U32(ctx, 31, 0x79AAF0u);
    // 0x79aaec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &::cOmSub_setReverse_0x1c7ca0, 0x1C7CA0u, 0x79AAF0u)) {
        return;
    }
    ctx->pc = 0x79AAF0u;
label_79aaf0:
    {
        uint64_t bb_r4 = 0;
        // 0x79aaf0: 0x3c04005d  lui         $a0, 0x5D
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)93 << 16)))));
        // 0x79aaf4: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x79aaf8: 0x2484ae50  addiu       $a0, $a0, -0x51B0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294946384)))));
        // 0x79aafc: 0xc04cccc  jal         func_133330
        SET_GPR_U32(ctx, 31, 0x79AB04u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79ab00: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cCollisionScroll_SetLayerCollEnable_0x133330, 0x133330u, 0x79AB04u)) {
        return;
    }
    ctx->pc = 0x79AB04u;
label_79ab04:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79ab04: 0x7bb00630  lq          $s0, 0x630($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1584), ctx->pc = 0x79AB04u));
        // 0x79ab08: 0x7bb10620  lq          $s1, 0x620($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1568), ctx->pc = 0x79AB08u));
        // 0x79ab0c: 0x7bb20610  lq          $s2, 0x610($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1552), ctx->pc = 0x79AB0Cu));
        // 0x79ab10: 0x7bb30600  lq          $s3, 0x600($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1536), ctx->pc = 0x79AB10u));
        // 0x79ab14: 0x7bb405f0  lq          $s4, 0x5F0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1520), ctx->pc = 0x79AB14u));
        // 0x79ab18: 0x7bb505e0  lq          $s5, 0x5E0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1504), ctx->pc = 0x79AB18u));
        // 0x79ab1c: 0x7bb605d0  lq          $s6, 0x5D0($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1488), ctx->pc = 0x79AB1Cu));
        // 0x79ab20: 0x7bb705c0  lq          $s7, 0x5C0($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1472), ctx->pc = 0x79AB20u));
        // 0x79ab24: 0x7bbe05b0  lq          $fp, 0x5B0($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1456), ctx->pc = 0x79AB24u));
        // 0x79ab28: 0xdfbf05a0  ld          $ra, 0x5A0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1440), ctx->pc = 0x79AB28u));
        // 0x79ab2c: 0xc7b50648  lwc1        $f21, 0x648($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1608), ctx->pc = 0x79AB2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x79ab30: 0xc7b40640  lwc1        $f20, 0x640($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 1600), ctx->pc = 0x79AB30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x79ab34: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79ab38: 0x27bd0650  addiu       $sp, $sp, 0x650 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1616));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79AB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79ab3c: 0x0  nop
    // NOP
    ctx->pc = 0x79ab40u;
}
} // namespace gh_r802
