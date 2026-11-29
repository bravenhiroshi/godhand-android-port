#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r505_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r505
{
// Function: dpdiv
// Address: 0x79b910 - 0x79ba78
void dpdiv_0x79b910(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("dpdiv_0x79b910");
#endif

    if (__builtin_expect(ctx->pc != 0x79b910u, 0)) {
        switch (ctx->pc) {
            case 0x79b930u: goto label_79b930;
            case 0x79b940u: goto label_79b940;
            case 0x79ba10u: goto label_79ba10;
            case 0x79ba68u: goto label_79ba68;
            default: break;
        }
    }


    ctx->pc = 0x79b910u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x79b910: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x79b914: 0xffa40040  sd          $a0, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r4, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B914u);
        // 0x79b918: 0xffa50048  sd          $a1, 0x48($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), GPR_U64(ctx, 5), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B918u);
        // 0x79b91c: 0x27a40040  addiu       $a0, $sp, 0x40
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x79b920: 0xffb00050  sd          $s0, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B920u);
        // 0x79b924: 0xffbf0060  sd          $ra, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B924u);
        // 0x79b928: 0xc1e6cb2  jal         func_79B2C8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x79B930u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x79b92c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___unpack_d_0x79b2c8, 0x79B2C8u, 0x79B930u)) {
        return;
    }
    ctx->pc = 0x79B930u;
label_79b930:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b930: 0x27b00020  addiu       $s0, $sp, 0x20
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x79b934: 0x27a40048  addiu       $a0, $sp, 0x48
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 72));
        // 0x79b938: 0xc1e6cb2  jal         func_79B2C8
        SET_GPR_U32(ctx, 31, 0x79B940u);
    }
    // 0x79b93c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___unpack_d_0x79b2c8, 0x79B2C8u, 0x79B940u)) {
        return;
    }
    ctx->pc = 0x79B940u;
label_79b940:
    {
        uint64_t bb_r7 = 0;
        // 0x79b940: 0x8fa70000  lw          $a3, 0x0($sp)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x79B940u)))));
        // 0x79b944: 0x2ce20002  sltiu       $v0, $a3, 0x2
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r7 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x79b948: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79b948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79b94c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b948) {
            ctx->pc = 0x79B958u;
            goto label_79b958;
        }
    }
    ctx->pc = 0x79B950u;
    // 0x79b950: 0x10000043  b           . + 4 + (0x43 << 2)
    {
        const bool branch_taken_0x79b950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79b954: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b950) {
            ctx->pc = 0x79BA60u;
            goto label_79ba60;
        }
    }
    ctx->pc = 0x79B958u;
label_79b958:
    {
        uint64_t bb_r6 = 0;
        // 0x79b958: 0x8fa60020  lw          $a2, 0x20($sp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 32), ctx->pc = 0x79B958u)))));
        // 0x79b95c: 0x2cc20002  sltiu       $v0, $a2, 0x2
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r6 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x79b960: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    {
        const bool branch_taken_0x79b960 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79b964: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b960) {
            ctx->pc = 0x79BA60u;
            goto label_79ba60;
        }
    }
    ctx->pc = 0x79B968u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b968: 0x8fa20004  lw          $v0, 0x4($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x79B968u)))));
        // 0x79b96c: 0x38e40004  xori        $a0, $a3, 0x4
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)4);
        // 0x79b970: 0x8fa30024  lw          $v1, 0x24($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79B970u)))));
        // 0x79b974: 0x431026  xor         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b978: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x79b978u;
    {
        const bool branch_taken_0x79b978 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B978u;
        // 0x79b97c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2), 0x79b97cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b978) {
            ctx->pc = 0x79B98Cu;
            goto label_79b98c;
        }
    }
    // 0x79b980: 0x38e20002  xori        $v0, $a3, 0x2
    ctx->pc = 0x79b980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)2);
    // 0x79b984: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x79b984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79b988: 0x38c20004  xori        $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)4);
        if (branch_taken_0x79b984) {
            ctx->pc = 0x79B9A0u;
            goto label_79b9a0;
        }
    }
    ctx->pc = 0x79B98Cu;
label_79b98c:
    // 0x79b98c: 0x14e60034  bne         $a3, $a2, . + 4 + (0x34 << 2)
    {
        const bool branch_taken_0x79b98c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        // 0x79b990: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b98c) {
            ctx->pc = 0x79BA60u;
            goto label_79ba60;
        }
    }
    // 0x79b994: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79b994u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x79b998: 0x10000031  b           . + 4 + (0x31 << 2)
    {
        const bool branch_taken_0x79b998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79b99c: 0x2444c298  addiu       $a0, $v0, -0x3D68 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951576));
        if (branch_taken_0x79b998) {
            ctx->pc = 0x79BA60u;
            goto label_79ba60;
        }
    }
    ctx->pc = 0x79B9A0u;
label_79b9a0:
    // 0x79b9a0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79b9a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79b9a4: 0x38c20002  xori        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)2);
        if (branch_taken_0x79b9a0) {
            ctx->pc = 0x79B9B8u;
            goto label_79b9b8;
        }
    }
    ctx->pc = 0x79B9A8u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b9a8: 0xffa00010  sd          $zero, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 0), ctx->pc = 0x79B9A8u);
        // 0x79b9ac: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x79b9b0: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x79b9b0u;
    {
        const bool branch_taken_0x79b9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B9B0u;
        // 0x79b9b4: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x79b9b4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b9b0) {
            ctx->pc = 0x79BA60u;
            goto label_79ba60;
        }
    }
label_79b9b8:
    // 0x79b9b8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x79b9b8u;
    {
        const bool branch_taken_0x79b9b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79B9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B9B8u;
        // 0x79b9bc: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x79b9bcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b9b8) {
            ctx->pc = 0x79B9D0u;
            goto label_79b9d0;
        }
    }
    // 0x79b9c0: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x79b9c4: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b9c8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x79b9c8u;
    {
        const bool branch_taken_0x79b9c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B9C8u;
        // 0x79b9cc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x79b9ccu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b9c8) {
            ctx->pc = 0x79BA60u;
            goto label_79ba60;
        }
    }
    ctx->pc = 0x79B9D0u;
label_79b9d0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b9d0: 0x8fa20028  lw          $v0, 0x28($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x79B9D0u)))));
        // 0x79b9d4: 0xdfa40010  ld          $a0, 0x10($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79B9D4u)));
        // 0x79b9d8: 0xdfa80030  ld          $t0, 0x30($sp)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B9D8u)));
        // 0x79b9dc: 0x621023  subu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2))))));
        // 0x79b9e0: 0x88302b  sltu        $a2, $a0, $t0
        SET_GPR_U64(ctx, 6, ((uint64_t)bb_r4 < (uint64_t)bb_r8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x79b9e4: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x79b9e4u;
    {
        const bool branch_taken_0x79b9e4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B9E4u;
        // 0x79b9e8: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2), 0x79b9e8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b9e4) {
            ctx->pc = 0x79B9FCu;
            goto label_79b9fc;
        }
    }
    ctx->pc = 0x79B9ECu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x79b9ec: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x79b9f0: 0x42078  dsll        $a0, $a0, 1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << 1));
        // 0x79b9f4: 0xafa20008  sw          $v0, 0x8($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B9F4u);
        // 0x79b9f8: 0x88302b  sltu        $a2, $a0, $t0
        SET_GPR_U64(ctx, 6, ((uint64_t)bb_r4 < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_79b9fc:
    {
        uint64_t bb_r2 = 0;
        // 0x79b9fc: 0x34028000  ori         $v0, $zero, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x79ba00: 0x2137c  dsll32      $v0, $v0, 13
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 13)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79ba04: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79ba04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79ba08: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79ba04) {
            ctx->pc = 0x79BA14u;
            goto label_79ba14;
        }
    }
    // 0x79ba0c: 0x0  nop
    // NOP
label_79ba10:
    // 0x79ba10: 0x88302b  sltu        $a2, $a0, $t0
    ctx->pc = 0x79ba10u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_79ba14:
    // 0x79ba14: 0x54c00004  bnel        $a2, $zero, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79ba14 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x79ba14) {
            // 0x79ba18: 0x2107a  dsrl        $v0, $v0, 1 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 1);
            ctx->pc = 0x79BA28u;
            goto label_79ba28;
        }
    }
    ctx->pc = 0x79BA1Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x79ba1c: 0xe23825  or          $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r2));
        // 0x79ba20: 0x88202f  dsubu       $a0, $a0, $t0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 - GPR_U64(ctx, 8)));
        // 0x79ba24: 0x2107a  dsrl        $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_79ba28:
    // 0x79ba28: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79ba28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79ba2c: 0x42078  dsll        $a0, $a0, 1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 1);
        if (branch_taken_0x79ba28) {
            ctx->pc = 0x79BA10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79ba10;
        }
    }
    // 0x79ba30: 0x30e300ff  andi        $v1, $a3, 0xFF
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x79ba34: 0x24020080  addiu       $v0, $zero, 0x80
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x79ba38: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x79ba38u;
    {
        const bool branch_taken_0x79ba38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x79ba38) {
            ctx->pc = 0x79BA3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79BA38u;
            // 0x79ba3c: 0xfca70010  sd          $a3, 0x10($a1) (Delay Slot)
            WRITE64_PC(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 7), 0x79ba3cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x79BA5Cu;
            goto label_79ba5c;
        }
    }
    // 0x79ba40: 0x30e20100  andi        $v0, $a3, 0x100
    ctx->pc = 0x79ba40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)256);
    // 0x79ba44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79ba44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79ba48: 0x64e20080  daddiu      $v0, $a3, 0x80 (Delay Slot)
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 7) + (int64_t)(int32_t)128);
        if (branch_taken_0x79ba44) {
            ctx->pc = 0x79BA54u;
            goto label_79ba54;
        }
    }
    ctx->pc = 0x79BA4Cu;
    // 0x79ba4c: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x79ba4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79ba50: 0x64e70080  daddiu      $a3, $a3, 0x80 (Delay Slot)
        SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 7) + (int64_t)(int32_t)128);
        if (branch_taken_0x79ba4c) {
            ctx->pc = 0x79BA58u;
            goto label_79ba58;
        }
    }
label_79ba54:
    // 0x79ba54: 0x44380b  movn        $a3, $v0, $a0
    ctx->pc = 0x79ba54u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
label_79ba58:
    // 0x79ba58: 0xfca70010  sd          $a3, 0x10($a1)
    WRITE64_PC(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 7), 0x79ba58u);
label_79ba5c:
    // 0x79ba5c: 0xa0202d  daddu       $a0, $a1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79ba60:
    // 0x79ba60: 0xc1e6c66  jal         func_79B198
    SET_GPR_U32(ctx, 31, 0x79BA68u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___pack_d_0x79b198, 0x79B198u, 0x79BA68u)) {
        return;
    }
    ctx->pc = 0x79BA68u;
label_79ba68:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79ba68: 0xdfbf0060  ld          $ra, 0x60($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x79BA68u));
        // 0x79ba6c: 0xdfb00050  ld          $s0, 0x50($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x79BA6Cu));
    }
    // 0x79ba70: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79ba74: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BA70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79BA78u;
}
} // namespace gh_r505
