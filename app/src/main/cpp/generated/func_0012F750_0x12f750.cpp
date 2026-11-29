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

// Function: func_0012F750
// Address: 0x12f750 - 0x12fc20
void func_0012F750_0x12f750(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012F750_0x12f750");
#endif

    if (__builtin_expect(ctx->pc != 0x12f750u, 0)) {
        switch (ctx->pc) {
            case 0x12f81cu: goto label_12f81c;
            case 0x12f880u: goto label_12f880;
            case 0x12f9d0u: goto label_12f9d0;
            case 0x12f9e8u: goto label_12f9e8;
            case 0x12fa80u: goto label_12fa80;
            case 0x12fac4u: goto label_12fac4;
            default: break;
        }
    }

    ctx->pc = 0x12f750u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x12f750: 0x27bdfeb0  addiu       $sp, $sp, -0x150
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966960)))));
        // 0x12f754: 0x24020014  addiu       $v0, $zero, 0x14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 20)))));
        // 0x12f758: 0x7fb00140  sq          $s0, 0x140($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 320), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F758u);
        // 0x12f75c: 0xa22818  mult        $a1, $a1, $v0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x12f760: 0x7fb10130  sq          $s1, 0x130($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F760u);
        // 0x12f764: 0x7fb700d0  sq          $s7, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F764u);
        // 0x12f768: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x12f76c: 0x7fb20120  sq          $s2, 0x120($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F76Cu);
        // 0x12f770: 0x7fb30110  sq          $s3, 0x110($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F770u);
        // 0x12f774: 0x7fb40100  sq          $s4, 0x100($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F774u);
        // 0x12f778: 0x7fb500f0  sq          $s5, 0xF0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F778u);
        // 0x12f77c: 0x7fb600e0  sq          $s6, 0xE0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F77Cu);
        // 0x12f780: 0x7fbe00c0  sq          $fp, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F780u);
        // 0x12f784: 0xffbf00b0  sd          $ra, 0xB0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F784u);
        // 0x12f788: 0x8e230014  lw          $v1, 0x14($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F788u)))));
        // 0x12f78c: 0x8e240008  lw          $a0, 0x8($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F78Cu)))));
        // 0x12f790: 0x658021  addu        $s0, $v1, $a1
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r5)));
        // 0x12f794: 0x9602000c  lhu         $v0, 0xC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F794u))));
        // 0x12f798: 0x8e050010  lw          $a1, 0x10($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x12F798u)))));
        // 0x12f79c: 0x21100  sll         $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 4)))));
        // 0x12f7a0: 0x30a30006  andi        $v1, $a1, 0x6
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r5 & (uint64_t)(uint16_t)6));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x12f7a4: 0x14600111  bnez        $v1, . + 4 + (0x111 << 2)
    {
        const bool branch_taken_0x12f7a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x12f7a8: 0x82b821  addu        $s7, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        if (branch_taken_0x12f7a4) {
            ctx->pc = 0x12FBECu;
            goto label_12fbec;
        }
    }
    ctx->pc = 0x12F7ACu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x12f7ac: 0x34a20004  ori         $v0, $a1, 0x4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4));
        // 0x12f7b0: 0xae020010  sw          $v0, 0x10($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 16), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12F7B0u);
        // 0x12f7b4: 0x8ee30004  lw          $v1, 0x4($s7)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 23), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12F7B4u)))));
        // 0x12f7b8: 0x8e220178  lw          $v0, 0x178($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 376), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x12F7B8u)))));
        // 0x12f7bc: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x12f7c0: 0x5460010b  bnel        $v1, $zero, . + 4 + (0x10B << 2)
    ctx->pc = 0x12f7c0u;
    {
        const bool branch_taken_0x12f7c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x12f7c0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12F7C0u;
            // 0x12f7c4: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 320), 0x12f7c4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12FBF0u;
            goto label_12fbf0;
        }
    }
    ctx->pc = 0x12F7C8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x12f7c8: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x12F7C8u);
        // 0x12f7cc: 0x96020008  lhu         $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x12F7CCu))));
        // 0x12f7d0: 0x2406000c  addiu       $a2, $zero, 0xC
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 12)))));
        // 0x12f7d4: 0x8e230010  lw          $v1, 0x10($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x12F7D4u)))));
        // 0x12f7d8: 0x262400d0  addiu       $a0, $s1, 0xD0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 208));
        // 0x12f7dc: 0x461018  mult        $v0, $v0, $a2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x12f7e0: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x12f7e4: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x12f7e8: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x12F7E8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12f7ec: 0xe7a00000  swc1        $f0, 0x0($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x12F7ECu); }
        // 0x12f7f0: 0x96020008  lhu         $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->f[0] = bb_f0; ctx->pc = 0x12F7F0u))));
        // 0x12f7f4: 0x463818  mult        $a3, $v0, $a2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x12f7f8: 0xe31021  addu        $v0, $a3, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r3))))));
        // 0x12f7fc: 0xc4400004  lwc1        $f0, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->pc = 0x12F7FCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12f800: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->pc = 0x12F800u); }
        // 0x12f804: 0x96020008  lhu         $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->pc = 0x12F804u))));
        // 0x12f808: 0x463818  mult        $a3, $v0, $a2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x12f80c: 0xe31021  addu        $v0, $a3, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r3))))));
        // 0x12f810: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->f[0] = bb_f0; ctx->pc = 0x12F810u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        ctx->f[0] = bb_f0;
    }
    // 0x12f814: 0xc0c28d2  jal         func_30A348
    SET_GPR_U32(ctx, 31, 0x12F81Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12F814u;
    // 0x12f818: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), bits, 0x12f818u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0InnerProduct_0x30a348, 0x30a348u, 0x12f81cu)) {
        return;
    }
    ctx->pc = 0x12F81Cu;
label_12f81c:
    {
        float bb_f1 = 0.0f;
        // 0x12f81c: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x12f820: 0x0  nop
        // NOP
        // 0x12f824: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(bb_f1, ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x12f828: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x12f82c: 0x450300f0  bc1tl       . + 4 + (0xF0 << 2)
    ctx->pc = 0x12f82cu;
    {
        const bool branch_taken_0x12f82c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x12f82c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12F82Cu;
            // 0x12f830: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 320), 0x12f830u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12FBF0u;
            goto label_12fbf0;
        }
    }
    ctx->pc = 0x12F834u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x12f834: 0x96030002  lhu         $v1, 0x2($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2), ctx->pc = 0x12F834u))));
        // 0x12f838: 0x27a20010  addiu       $v0, $sp, 0x10
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x12f83c: 0x961e0000  lhu         $fp, 0x0($s0)
        SET_GPR_ZE32(ctx, 30, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x12F83Cu));
        // 0x12f840: 0x27a90060  addiu       $t1, $sp, 0x60
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96));
        // 0x12f844: 0xafa30090  sw          $v1, 0x90($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x12F844u);
        // 0x12f848: 0x26350090  addiu       $s5, $s1, 0x90
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 144));
        // 0x12f84c: 0x24030003  addiu       $v1, $zero, 0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x12f850: 0x263300e0  addiu       $s3, $s1, 0xE0
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 224));
        // 0x12f854: 0x96040004  lhu         $a0, 0x4($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x12F854u))));
        // 0x12f858: 0x263400a0  addiu       $s4, $s1, 0xA0
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 160));
        // 0x12f85c: 0x263600f0  addiu       $s6, $s1, 0xF0
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 240));
        // 0x12f860: 0xafa40094  sw          $a0, 0x94($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x12F860u);
        // 0x12f864: 0x27a40070  addiu       $a0, $sp, 0x70
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112)))));
        // 0x12f868: 0x96070006  lhu         $a3, 0x6($s0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x12F868u))));
        // 0x12f86c: 0xafa4009c  sw          $a0, 0x9C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 156), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x12F86Cu);
        // 0x12f870: 0xafa70098  sw          $a3, 0x98($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x12F870u);
        // 0x12f874: 0x2404ffff  addiu       $a0, $zero, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x12f878: 0x27a70080  addiu       $a3, $sp, 0x80
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128)))));
        // 0x12f87c: 0xafa700a0  sw          $a3, 0xA0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x12F87Cu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_12f880:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x12f880: 0xf8400000  sqc2        $vf0, 0x0($v0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x12F880u);
        // 0x12f884: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x12f888: 0x0  nop
        // NOP
        // 0x12f88c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x12f890: 0x1464fffb  bne         $v1, $a0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x12f890 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x12f894: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        if (branch_taken_0x12f890) {
            ctx->pc = 0x12F880u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_12f880;
        }
    }
    ctx->pc = 0x12F898u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        uint64_t bb_r10 = 0;
        uint64_t bb_r18 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x12f898: 0xfba00050  sqc2        $vf0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x12F898u);
        // 0x12f89c: 0x8fa30094  lw          $v1, 0x94($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), ctx->pc = 0x12F89Cu)))));
        // 0x12f8a0: 0x8fa20090  lw          $v0, 0x90($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x12F8A0u)))));
        // 0x12f8a4: 0x8fa40098  lw          $a0, 0x98($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x12F8A4u)))));
        // 0x12f8a8: 0xafbe0060  sw          $fp, 0x60($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U32(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x12F8A8u);
        // 0x12f8ac: 0xafa20064  sw          $v0, 0x64($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x12F8ACu);
        // 0x12f8b0: 0xafa30068  sw          $v1, 0x68($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x12F8B0u);
        // 0x12f8b4: 0xafa4006c  sw          $a0, 0x6C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 108), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x12F8B4u);
        // 0x12f8b8: 0x9603000a  lhu         $v1, 0xA($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 10), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x12F8B8u))));
        // 0x12f8bc: 0xfba00070  sqc2        $vf0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x12F8BCu);
        // 0x12f8c0: 0xfba00080  sqc2        $vf0, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x12F8C0u);
        // 0x12f8c4: 0x30620003  andi        $v0, $v1, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)3));
        // 0x12f8c8: 0x2412000c  addiu       $s2, $zero, 0xC
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 12)))));
        // 0x12f8cc: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x12f8d0: 0x8e2a000c  lw          $t2, 0xC($s1)
        static_cast<void>(bb_r10 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x12F8D0u)))));
        // 0x12f8d4: 0x1221021  addu        $v0, $t1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), static_cast<uint32_t>(bb_r2))))));
        // 0x12f8d8: 0x3068000c  andi        $t0, $v1, 0xC
        static_cast<void>(bb_r8 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)12));
        // 0x12f8dc: 0x8c440000  lw          $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x12F8DCu)))));
        // 0x12f8e0: 0x1284021  addu        $t0, $t1, $t0
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), static_cast<uint32_t>(bb_r8))))));
        // 0x12f8e4: 0x32882  srl         $a1, $v1, 2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x12f8e8: 0x33902  srl         $a3, $v1, 4
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 4)))));
        // 0x12f8ec: 0x922018  mult        $a0, $a0, $s2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r18)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x12f8f0: 0x30a5000c  andi        $a1, $a1, 0xC
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 & (uint64_t)(uint16_t)12));
        // 0x12f8f4: 0x1252821  addu        $a1, $t1, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), static_cast<uint32_t>(bb_r5))))));
        // 0x12f8f8: 0x30e7000c  andi        $a3, $a3, 0xC
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 & (uint64_t)(uint16_t)12));
        // 0x12f8fc: 0x1273821  addu        $a3, $t1, $a3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), static_cast<uint32_t>(bb_r7))))));
        // 0x12f900: 0x33182  srl         $a2, $v1, 6
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 6)))));
        // 0x12f904: 0x30c6000c  andi        $a2, $a2, 0xC
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & (uint64_t)(uint16_t)12));
        // 0x12f908: 0x31a02  srl         $v1, $v1, 8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 8)))));
        // 0x12f90c: 0x8a2021  addu        $a0, $a0, $t2
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r10))))));
        // 0x12f910: 0x1263021  addu        $a2, $t1, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), static_cast<uint32_t>(bb_r6))))));
        // 0x12f914: 0xc4800000  lwc1        $f0, 0x0($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x12F914u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12f918: 0x3063000c  andi        $v1, $v1, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)12));
        // 0x12f91c: 0x1231821  addu        $v1, $t1, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), static_cast<uint32_t>(bb_r3))))));
        // 0x12f920: 0xe7a00070  swc1        $f0, 0x70($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->pc = 0x12F920u); }
        // 0x12f924: 0x8d020000  lw          $v0, 0x0($t0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->pc = 0x12F924u)))));
        // 0x12f928: 0x522018  mult        $a0, $v0, $s2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r18)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x12f92c: 0x8a1021  addu        $v0, $a0, $t2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r10))))));
        // 0x12f930: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->pc = 0x12F930u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12f934: 0xe7a00080  swc1        $f0, 0x80($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->pc = 0x12F934u); }
        // 0x12f938: 0x8ca20000  lw          $v0, 0x0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->pc = 0x12F938u)))));
        // 0x12f93c: 0x522018  mult        $a0, $v0, $s2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r18)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x12f940: 0x8a1021  addu        $v0, $a0, $t2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r10))))));
        // 0x12f944: 0xc4400004  lwc1        $f0, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->pc = 0x12F944u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12f948: 0xe7a00074  swc1        $f0, 0x74($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 116), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->pc = 0x12F948u); }
        // 0x12f94c: 0x8ce20000  lw          $v0, 0x0($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->pc = 0x12F94Cu)))));
        // 0x12f950: 0x522018  mult        $a0, $v0, $s2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r18)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x12f954: 0x8a1021  addu        $v0, $a0, $t2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r10))))));
        // 0x12f958: 0xc4400004  lwc1        $f0, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->pc = 0x12F958u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12f95c: 0xe7a00084  swc1        $f0, 0x84($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 132), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->pc = 0x12F95Cu); }
        // 0x12f960: 0x8cc20000  lw          $v0, 0x0($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->pc = 0x12F960u)))));
        // 0x12f964: 0x522018  mult        $a0, $v0, $s2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r18)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x12f968: 0x8a1021  addu        $v0, $a0, $t2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r10))))));
        // 0x12f96c: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->pc = 0x12F96Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12f970: 0xe7a00078  swc1        $f0, 0x78($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->pc = 0x12F970u); }
        // 0x12f974: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->pc = 0x12F974u)))));
        // 0x12f978: 0x521818  mult        $v1, $v0, $s2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r18)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x12f97c: 0x6a1021  addu        $v0, $v1, $t2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r10))))));
        // 0x12f980: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->f[0] = bb_f0; ctx->pc = 0x12F980u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 10, static_cast<int64_t>(bb_r10));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        ctx->f[0] = bb_f0;
    }
    // 0x12f984: 0x12b30007  beq         $s5, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x12f984u;
    {
        const bool branch_taken_0x12f984 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 19));
        ctx->pc = 0x12F988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12F984u;
        // 0x12f988: 0xe7a00088  swc1        $f0, 0x88($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 136), bits, 0x12f988u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12f984) {
            ctx->pc = 0x12F9A4u;
            goto label_12f9a4;
        }
    }
    ctx->pc = 0x12F98Cu;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x12f98c: 0xc62000e0  lwc1        $f0, 0xE0($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 224), ctx->pc = 0x12F98Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12f990: 0xe6200090  swc1        $f0, 0x90($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 144), bits, ctx->f[0] = bb_f0; ctx->pc = 0x12F990u); }
        // 0x12f994: 0xc6610004  lwc1        $f1, 0x4($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4), ctx->f[0] = bb_f0; ctx->pc = 0x12F994u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12f998: 0xe6a10004  swc1        $f1, 0x4($s5)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12F998u); }
        // 0x12f99c: 0xc6600008  lwc1        $f0, 0x8($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12F99Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12f9a0: 0xe6a00008  swc1        $f0, 0x8($s5)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12F9A0u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_12f9a4:
    // 0x12f9a4: 0x12960007  beq         $s4, $s6, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x12f9a4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 22));
        // 0x12f9a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x12f9a4) {
            ctx->pc = 0x12F9C4u;
            goto label_12f9c4;
        }
    }
    ctx->pc = 0x12F9ACu;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x12f9ac: 0xc62000f0  lwc1        $f0, 0xF0($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 240), ctx->pc = 0x12F9ACu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12f9b0: 0xe62000a0  swc1        $f0, 0xA0($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 160), bits, ctx->f[0] = bb_f0; ctx->pc = 0x12F9B0u); }
        // 0x12f9b4: 0xc6c10004  lwc1        $f1, 0x4($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 4), ctx->f[0] = bb_f0; ctx->pc = 0x12F9B4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12f9b8: 0xe6810004  swc1        $f1, 0x4($s4)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12F9B8u); }
        // 0x12f9bc: 0xc6c00008  lwc1        $f0, 0x8($s6)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12F9BCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12f9c0: 0xe6800008  swc1        $f0, 0x8($s4)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12F9C0u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_12f9c4:
    // 0x12f9c4: 0x2a0282d  daddu       $a1, $s5, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12f9c8: 0xc04ce52  jal         func_133948
    SET_GPR_U32(ctx, 31, 0x12F9D0u);
    // 0x12f9cc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00133948_0x133948, 0x133948u, 0x12f9d0u)) {
        return;
    }
    ctx->pc = 0x12F9D0u;
label_12f9d0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x12f9d0: 0x8fa5009c  lw          $a1, 0x9C($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 156), ctx->pc = 0x12F9D0u));
        // 0x12f9d4: 0x2a0382d  daddu       $a3, $s5, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12f9d8: 0x8fa600a0  lw          $a2, 0xA0($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x12F9D8u));
        // 0x12f9dc: 0x280402d  daddu       $t0, $s4, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12f9e0: 0xc04cd02  jal         func_133408
        SET_GPR_U32(ctx, 31, 0x12F9E8u);
    }
    // 0x12f9e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00133408_0x133408, 0x133408u, 0x12f9e8u)) {
        return;
    }
    ctx->pc = 0x12F9E8u;
label_12f9e8:
    // 0x12f9e8: 0x10400080  beqz        $v0, . + 4 + (0x80 << 2)
    {
        const bool branch_taken_0x12f9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x12f9ec: 0x3d21018  mult        $v0, $fp, $s2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        if (branch_taken_0x12f9e8) {
            ctx->pc = 0x12FBECu;
            goto label_12fbec;
        }
    }
    ctx->pc = 0x12F9F0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x12f9f0: 0x8e24000c  lw          $a0, 0xC($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 12), ctx->pc = 0x12F9F0u)))));
        // 0x12f9f4: 0x8fa30090  lw          $v1, 0x90($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x12F9F4u)))));
        // 0x12f9f8: 0x721818  mult        $v1, $v1, $s2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r18)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x12f9fc: 0x821021  addu        $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x12fa00: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x12FA00u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12fa04: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x12FA04u); }
        // 0x12fa08: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x12FA08u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12fa0c: 0xe7a10014  swc1        $f1, 0x14($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12FA0Cu); }
        // 0x12fa10: 0xc4420008  lwc1        $f2, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12FA10u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x12fa14: 0x641021  addu        $v0, $v1, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x12fa18: 0xe7a20018  swc1        $f2, 0x18($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12FA18u); }
        // 0x12fa1c: 0x8fa30094  lw          $v1, 0x94($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 148), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12FA1Cu)))));
        // 0x12fa20: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12FA20u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12fa24: 0x721818  mult        $v1, $v1, $s2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r18)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x12fa28: 0xe7a00020  swc1        $f0, 0x20($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12FA28u); }
        // 0x12fa2c: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12FA2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12fa30: 0xe7a10024  swc1        $f1, 0x24($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12FA30u); }
        // 0x12fa34: 0xc4420008  lwc1        $f2, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12FA34u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x12fa38: 0x641021  addu        $v0, $v1, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x12fa3c: 0xe7a20028  swc1        $f2, 0x28($sp)
        { float f = bb_f2; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12FA3Cu); }
        // 0x12fa40: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12FA40u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12fa44: 0xe7a00030  swc1        $f0, 0x30($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12FA44u); }
        // 0x12fa48: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12FA48u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12fa4c: 0xe7a10034  swc1        $f1, 0x34($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12FA4Cu); }
        // 0x12fa50: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12FA50u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12fa54: 0xe7a00038  swc1        $f0, 0x38($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12FA54u); }
        // 0x12fa58: 0x92020010  lbu         $v0, 0x10($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x12FA58u))));
        // 0x12fa5c: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x12fa60: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x12fa64: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x12fa64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x12fa68: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        if (branch_taken_0x12fa64) {
            ctx->pc = 0x12FA88u;
            goto label_12fa88;
        }
    }
    // 0x12fa6c: 0x27a60010  addiu       $a2, $sp, 0x10
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x12fa70: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fa74: 0x2c0282d  daddu       $a1, $s6, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12fa78: 0xc04d916  jal         func_136458
    SET_GPR_U32(ctx, 31, 0x12FA80u);
    // 0x12fa7c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00136458_0x136458, 0x136458u, 0x12fa80u)) {
        return;
    }
    ctx->pc = 0x12FA80u;
label_12fa80:
    // 0x12fa80: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x12fa80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fa80) {
            ctx->pc = 0x12FAC4u;
            goto label_12fac4;
        }
    }
    ctx->pc = 0x12FA88u;
label_12fa88:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x12fa88: 0x8fa30098  lw          $v1, 0x98($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 152), ctx->pc = 0x12FA88u)))));
        // 0x12fa8c: 0x27a60010  addiu       $a2, $sp, 0x10
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x12fa90: 0x2c0282d  daddu       $a1, $s6, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12fa94: 0x721818  mult        $v1, $v1, $s2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x12fa98: 0x3a0382d  daddu       $a3, $sp, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x12fa9c: 0x200402d  daddu       $t0, $s0, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12faa0: 0x641021  addu        $v0, $v1, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x12faa4: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x12FAA4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12faa8: 0x260202d  daddu       $a0, $s3, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x12faac: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x12FAACu); }
        // 0x12fab0: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->pc = 0x12FAB0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12fab4: 0xe7a10044  swc1        $f1, 0x44($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12FAB4u); }
        // 0x12fab8: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12FAB8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x12fabc: 0xc04d96e  jal         func_1365B8
    SET_GPR_U32(ctx, 31, 0x12FAC4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12FABCu;
    // 0x12fac0: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 72), bits, 0x12fac0u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_001365B8_0x1365b8, 0x1365b8u, 0x12fac4u)) {
        return;
    }
label_12fac4:
    // 0x12fac4: 0x5040004a  beql        $v0, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x12fac4u;
    {
        const bool branch_taken_0x12fac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fac4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12FAC4u;
            // 0x12fac8: 0x7bb00140  lq          $s0, 0x140($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 320), 0x12fac8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12FBF0u;
            goto label_12fbf0;
        }
    }
    // 0x12facc: 0x8e23018c  lw          $v1, 0x18C($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 396), 0x12faccu));
    // 0x12fad0: 0x50600015  beql        $v1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x12fad0u;
    {
        const bool branch_taken_0x12fad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x12fad0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12FAD0u;
            // 0x12fad4: 0xc6030004  lwc1        $f3, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x12fad4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x12FB28u;
            goto label_12fb28;
        }
    }
    // 0x12fad8: 0x92220181  lbu         $v0, 0x181($s1)
    ctx->pc = 0x12fad8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 385), 0x12fad8u));
    // 0x12fadc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x12fadc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x12fae0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x12fadc) {
            ctx->pc = 0x12FAF0u;
            goto label_12faf0;
        }
    }
    // 0x12fae4: 0xac770000  sw          $s7, 0x0($v1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 23), 0x12fae4u);
    // 0x12fae8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x12fae8u;
    {
        const bool branch_taken_0x12fae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x12FAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FAE8u;
        // 0x12faec: 0xae22017c  sw          $v0, 0x17C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 380), GPR_U32(ctx, 2), 0x12faecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fae8) {
            ctx->pc = 0x12FB24u;
            goto label_12fb24;
        }
    }
label_12faf0:
    // 0x12faf0: 0x8e220140  lw          $v0, 0x140($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 320), 0x12faf0u));
    // 0x12faf4: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x12faf4u;
    {
        const bool branch_taken_0x12faf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x12faf4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12FAF4u;
            // 0x12faf8: 0xc6030004  lwc1        $f3, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x12faf8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x12FB28u;
            goto label_12fb28;
        }
    }
    ctx->pc = 0x12FAFCu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x12fafc: 0x8e22017c  lw          $v0, 0x17C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 380), ctx->pc = 0x12FAFCu)))));
        // 0x12fb00: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x12fb04: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x12fb08: 0xac570000  sw          $s7, 0x0($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), GPR_U32(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12FB08u);
        // 0x12fb0c: 0x8e23017c  lw          $v1, 0x17C($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 380), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12FB0Cu)))));
        // 0x12fb10: 0x8e220140  lw          $v0, 0x140($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 320), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x12FB10u)))));
        // 0x12fb14: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x12fb18: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x12fb1c: 0xae23017c  sw          $v1, 0x17C($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 380), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x12FB1Cu);
        // 0x12fb20: 0xae220140  sw          $v0, 0x140($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 320), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x12FB20u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_12fb24:
    // 0x12fb24: 0xc6030004  lwc1        $f3, 0x4($s0)
    ctx->pc = 0x12fb24u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x12fb24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
label_12fb28:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = ctx->f[3];
        float bb_f4 = 0.0f;
        // 0x12fb28: 0xc7a40050  lwc1        $f4, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 80), ctx->pc = 0x12FB28u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x12fb2c: 0xc6620004  lwc1        $f2, 0x4($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4), ctx->f[4] = bb_f4; ctx->pc = 0x12FB2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f2 = f; }
        // 0x12fb30: 0xc62000e0  lwc1        $f0, 0xE0($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 224), ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x12FB30u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12fb34: 0x46031081  sub.s       $f2, $f2, $f3
        bb_f2 = FPU_SUB_S(bb_f2, bb_f3);
        // 0x12fb38: 0xc6610008  lwc1        $f1, 0x8($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 8), ctx->f[0] = bb_f0; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x12FB38u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12fb3c: 0x46040001  sub.s       $f0, $f0, $f4
        bb_f0 = FPU_SUB_S(bb_f0, bb_f4);
        // 0x12fb40: 0xc6030008  lwc1        $f3, 0x8($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->pc = 0x12FB40u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x12fb44: 0xc6240188  lwc1        $f4, 0x188($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 392), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->pc = 0x12FB44u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x12fb48: 0x46021082  mul.s       $f2, $f2, $f2
        bb_f2 = FPU_MUL_S(bb_f2, bb_f2);
        // 0x12fb4c: 0x46030841  sub.s       $f1, $f1, $f3
        bb_f1 = FPU_SUB_S(bb_f1, bb_f3);
        // 0x12fb50: 0x46000002  mul.s       $f0, $f0, $f0
        bb_f0 = FPU_MUL_S(bb_f0, bb_f0);
        // 0x12fb54: 0x46010842  mul.s       $f1, $f1, $f1
        bb_f1 = FPU_MUL_S(bb_f1, bb_f1);
        // 0x12fb58: 0x46020000  add.s       $f0, $f0, $f2
        bb_f0 = FPU_ADD_S(bb_f0, bb_f2);
        // 0x12fb5c: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x12fb60: 0x46040036  c.le.s      $f0, $f4
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, bb_f4)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x12fb64: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
    }
    // 0x12fb68: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x12fb68u;
    {
        const bool branch_taken_0x12fb68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x12FB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FB68u;
        // 0x12fb6c: 0xe6200184  swc1        $f0, 0x184($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 388), bits, 0x12fb6cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fb68) {
            ctx->pc = 0x12FBE4u;
            goto label_12fbe4;
        }
    }
    // 0x12fb70: 0x26220130  addiu       $v0, $s1, 0x130
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 304));
    // 0x12fb74: 0x105d0006  beq         $v0, $sp, . + 4 + (0x6 << 2)
    ctx->pc = 0x12fb74u;
    {
        const bool branch_taken_0x12fb74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 29));
        ctx->pc = 0x12FB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FB74u;
        // 0x12fb78: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x12fb78u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fb74) {
            ctx->pc = 0x12FB90u;
            goto label_12fb90;
        }
    }
    ctx->pc = 0x12FB7Cu;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x12fb7c: 0xc7a10004  lwc1        $f1, 0x4($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x12FB7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12fb80: 0xe6200130  swc1        $f0, 0x130($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 304), bits, ctx->f[1] = bb_f1; ctx->pc = 0x12FB80u); }
        // 0x12fb84: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x12FB84u); }
        // 0x12fb88: 0xc7a00008  lwc1        $f0, 0x8($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->f[1] = bb_f1; ctx->pc = 0x12FB88u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12fb8c: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12FB8Cu); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_12fb90:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x12fb90: 0xc6200184  lwc1        $f0, 0x184($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 388), ctx->pc = 0x12FB90u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x12fb94: 0x26230120  addiu       $v1, $s1, 0x120
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 288));
    }
    // 0x12fb98: 0x10700007  beq         $v1, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x12fb98u;
    {
        const bool branch_taken_0x12fb98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x12FB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12FB98u;
        // 0x12fb9c: 0xe6200188  swc1        $f0, 0x188($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 17), 392), bits, 0x12fb9cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x12fb98) {
            ctx->pc = 0x12FBB8u;
            goto label_12fbb8;
        }
    }
    ctx->pc = 0x12FBA0u;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x12fba0: 0xc7a00050  lwc1        $f0, 0x50($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x12FBA0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12fba4: 0xc7a10054  lwc1        $f1, 0x54($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 84), ctx->f[0] = bb_f0; ctx->pc = 0x12FBA4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12fba8: 0xe6200120  swc1        $f0, 0x120($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 288), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12FBA8u); }
        // 0x12fbac: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12FBACu); }
        // 0x12fbb0: 0xc7a00058  lwc1        $f0, 0x58($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12FBB0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12fbb4: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12FBB4u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_12fbb8:
    // 0x12fbb8: 0x92220181  lbu         $v0, 0x181($s1)
    ctx->pc = 0x12fbb8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 385), 0x12fbb8u));
    // 0x12fbbc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x12fbbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x12fbc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x12fbbc) {
            ctx->pc = 0x12FBE8u;
            goto label_12fbe8;
        }
    }
    // 0x12fbc4: 0x52c30009  beql        $s6, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x12fbc4u;
    {
        const bool branch_taken_0x12fbc4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 3));
        if (branch_taken_0x12fbc4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12FBC4u;
            // 0x12fbc8: 0xa2220180  sb          $v0, 0x180($s1) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 17), 384), (uint8_t)GPR_U32(ctx, 2), 0x12fbc8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x12FBECu;
            goto label_12fbec;
        }
    }
    ctx->pc = 0x12FBCCu;
    {
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x12fbcc: 0xc6200120  lwc1        $f0, 0x120($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 288), ctx->pc = 0x12FBCCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12fbd0: 0xe62000f0  swc1        $f0, 0xF0($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 240), bits, ctx->f[0] = bb_f0; ctx->pc = 0x12FBD0u); }
        // 0x12fbd4: 0xc4610004  lwc1        $f1, 0x4($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), ctx->f[0] = bb_f0; ctx->pc = 0x12FBD4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x12fbd8: 0xe6c10004  swc1        $f1, 0x4($s6)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12FBD8u); }
        // 0x12fbdc: 0xc4600008  lwc1        $f0, 0x8($v1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12FBDCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x12fbe0: 0xe6c00008  swc1        $f0, 0x8($s6)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r22), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x12FBE0u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_12fbe4:
    // 0x12fbe4: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12fbe8:
    // 0x12fbe8: 0xa2220180  sb          $v0, 0x180($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 384), (uint8_t)GPR_U32(ctx, 2), 0x12fbe8u);
label_12fbec:
    // 0x12fbec: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x12fbecu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 320), 0x12fbecu));
label_12fbf0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x12fbf0: 0x7bb10130  lq          $s1, 0x130($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 304), ctx->pc = 0x12FBF0u));
        // 0x12fbf4: 0x7bb20120  lq          $s2, 0x120($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 288), ctx->pc = 0x12FBF4u));
        // 0x12fbf8: 0x7bb30110  lq          $s3, 0x110($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 272), ctx->pc = 0x12FBF8u));
        // 0x12fbfc: 0x7bb40100  lq          $s4, 0x100($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 256), ctx->pc = 0x12FBFCu));
        // 0x12fc00: 0x7bb500f0  lq          $s5, 0xF0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 240), ctx->pc = 0x12FC00u));
        // 0x12fc04: 0x7bb600e0  lq          $s6, 0xE0($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x12FC04u));
        // 0x12fc08: 0x7bb700d0  lq          $s7, 0xD0($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), ctx->pc = 0x12FC08u));
        // 0x12fc0c: 0x7bbe00c0  lq          $fp, 0xC0($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), ctx->pc = 0x12FC0Cu));
        // 0x12fc10: 0xdfbf00b0  ld          $ra, 0xB0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x12FC10u));
    }
    // 0x12fc14: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x12fc18: 0x27bd0150  addiu       $sp, $sp, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12FC14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x12fc1c: 0x0  nop
    // NOP
    ctx->pc = 0x12fc20u;
}