#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r022_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r022
{
// Function: fpdiv
// Address: 0x79b848 - 0x79b9a8
void fpdiv_0x79b848(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("fpdiv_0x79b848");
#endif

    if (__builtin_expect(ctx->pc != 0x79b848u, 0)) {
        switch (ctx->pc) {
            case 0x79b868u: goto label_79b868;
            case 0x79b878u: goto label_79b878;
            case 0x79b940u: goto label_79b940;
            case 0x79b998u: goto label_79b998;
            default: break;
        }
    }


    ctx->pc = 0x79b848u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b848: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x79b84c: 0xffb00030  sd          $s0, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B84Cu);
        // 0x79b850: 0x27a40020  addiu       $a0, $sp, 0x20
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x79b854: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B854u);
        // 0x79b858: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b85c: 0xe7ac0020  swc1        $f12, 0x20($sp)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B85Cu); }
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79b860: 0xc1e6cb2  jal         func_79B2C8
    SET_GPR_U32(ctx, 31, 0x79B868u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79B860u;
    // 0x79b864: 0xe7ad0024  swc1        $f13, 0x24($sp) (Delay Slot)
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 36), bits, 0x79b864u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___unpack_f_0x79b2c8, 0x79B2C8u, 0x79B868u)) {
        return;
    }
    ctx->pc = 0x79B868u;
label_79b868:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b868: 0x27b00010  addiu       $s0, $sp, 0x10
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x79b86c: 0x27a40024  addiu       $a0, $sp, 0x24
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 36));
        // 0x79b870: 0xc1e6cb2  jal         func_79B2C8
        SET_GPR_U32(ctx, 31, 0x79B878u);
    }
    // 0x79b874: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___unpack_f_0x79b2c8, 0x79B2C8u, 0x79B878u)) {
        return;
    }
    ctx->pc = 0x79B878u;
label_79b878:
    {
        uint64_t bb_r7 = 0;
        // 0x79b878: 0x8fa70000  lw          $a3, 0x0($sp)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x79B878u)))));
        // 0x79b87c: 0x2ce20002  sltiu       $v0, $a3, 0x2
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r7 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x79b880: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79b880 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79b884: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b880) {
            ctx->pc = 0x79B890u;
            goto label_79b890;
        }
    }
    ctx->pc = 0x79B888u;
    // 0x79b888: 0x10000041  b           . + 4 + (0x41 << 2)
    {
        const bool branch_taken_0x79b888 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79b88c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b888) {
            ctx->pc = 0x79B990u;
            goto label_79b990;
        }
    }
    ctx->pc = 0x79B890u;
label_79b890:
    {
        uint64_t bb_r6 = 0;
        // 0x79b890: 0x8fa60010  lw          $a2, 0x10($sp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 16), ctx->pc = 0x79B890u)))));
        // 0x79b894: 0x2cc20002  sltiu       $v0, $a2, 0x2
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r6 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x79b898: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    {
        const bool branch_taken_0x79b898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79b89c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b898) {
            ctx->pc = 0x79B990u;
            goto label_79b990;
        }
    }
    ctx->pc = 0x79B8A0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b8a0: 0x8fa20004  lw          $v0, 0x4($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x79B8A0u)))));
        // 0x79b8a4: 0x38e40004  xori        $a0, $a3, 0x4
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)4);
        // 0x79b8a8: 0x8fa30014  lw          $v1, 0x14($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79B8A8u)))));
        // 0x79b8ac: 0x431026  xor         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b8b0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x79b8b0u;
    {
        const bool branch_taken_0x79b8b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B8B0u;
        // 0x79b8b4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2), 0x79b8b4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b8b0) {
            ctx->pc = 0x79B8C4u;
            goto label_79b8c4;
        }
    }
    // 0x79b8b8: 0x38e20002  xori        $v0, $a3, 0x2
    ctx->pc = 0x79b8b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) ^ (uint64_t)(uint16_t)2);
    // 0x79b8bc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x79b8bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79b8c0: 0x38c20004  xori        $v0, $a2, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)4);
        if (branch_taken_0x79b8bc) {
            ctx->pc = 0x79B8D8u;
            goto label_79b8d8;
        }
    }
    ctx->pc = 0x79B8C4u;
label_79b8c4:
    // 0x79b8c4: 0x14e60032  bne         $a3, $a2, . + 4 + (0x32 << 2)
    {
        const bool branch_taken_0x79b8c4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        // 0x79b8c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b8c4) {
            ctx->pc = 0x79B990u;
            goto label_79b990;
        }
    }
    // 0x79b8cc: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79b8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x79b8d0: 0x1000002f  b           . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x79b8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79b8d4: 0x2444cda0  addiu       $a0, $v0, -0x3260 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954400));
        if (branch_taken_0x79b8d0) {
            ctx->pc = 0x79B990u;
            goto label_79b990;
        }
    }
    ctx->pc = 0x79B8D8u;
label_79b8d8:
    // 0x79b8d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x79b8d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79b8dc: 0x38c20002  xori        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)2);
        if (branch_taken_0x79b8d8) {
            ctx->pc = 0x79B8F0u;
            goto label_79b8f0;
        }
    }
    ctx->pc = 0x79B8E0u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b8e0: 0xafa0000c  sw          $zero, 0xC($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), GPR_U32(ctx, 0), ctx->pc = 0x79B8E0u);
        // 0x79b8e4: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
    }
    // 0x79b8e8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x79b8e8u;
    {
        const bool branch_taken_0x79b8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B8E8u;
        // 0x79b8ec: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0), 0x79b8ecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b8e8) {
            ctx->pc = 0x79B990u;
            goto label_79b990;
        }
    }
label_79b8f0:
    // 0x79b8f0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x79b8f0u;
    {
        const bool branch_taken_0x79b8f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79B8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B8F0u;
        // 0x79b8f4: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x79b8f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b8f0) {
            ctx->pc = 0x79B908u;
            goto label_79b908;
        }
    }
    // 0x79b8f8: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x79b8fc: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b900: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x79b900u;
    {
        const bool branch_taken_0x79b900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B900u;
        // 0x79b904: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x79b904u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b900) {
            ctx->pc = 0x79B990u;
            goto label_79b990;
        }
    }
    ctx->pc = 0x79B908u;
label_79b908:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r8 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b908: 0x8fa20018  lw          $v0, 0x18($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x79B908u)))));
        // 0x79b90c: 0x8fa4000c  lw          $a0, 0xC($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79B90Cu)))));
        // 0x79b910: 0x8fa8001c  lw          $t0, 0x1C($sp)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B910u)))));
        // 0x79b914: 0x621023  subu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2))))));
        // 0x79b918: 0x88302b  sltu        $a2, $a0, $t0
        SET_GPR_U64(ctx, 6, ((uint64_t)bb_r4 < (uint64_t)bb_r8) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x79b91c: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x79b91cu;
    {
        const bool branch_taken_0x79b91c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B91Cu;
        // 0x79b920: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2), 0x79b920u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b91c) {
            ctx->pc = 0x79B934u;
            goto label_79b934;
        }
    }
    ctx->pc = 0x79B924u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x79b924: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x79b928: 0x42040  sll         $a0, $a0, 1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x79b92c: 0xafa20008  sw          $v0, 0x8($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x79B92Cu);
        // 0x79b930: 0x88302b  sltu        $a2, $a0, $t0
        SET_GPR_U64(ctx, 6, ((uint64_t)bb_r4 < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_79b934:
    // 0x79b934: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x79b934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x79b938: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x79b938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79b93c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b938) {
            ctx->pc = 0x79B944u;
            goto label_79b944;
        }
    }
label_79b940:
    // 0x79b940: 0x88302b  sltu        $a2, $a0, $t0
    ctx->pc = 0x79b940u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_79b944:
    // 0x79b944: 0x54c00004  bnel        $a2, $zero, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79b944 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x79b944) {
            // 0x79b948: 0x21042  srl         $v0, $v0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
            ctx->pc = 0x79B958u;
            goto label_79b958;
        }
    }
    ctx->pc = 0x79B94Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x79b94c: 0xe23825  or          $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | bb_r2));
        // 0x79b950: 0x882023  subu        $a0, $a0, $t0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 8))))));
        // 0x79b954: 0x21042  srl         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_79b958:
    // 0x79b958: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79b958 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79b95c: 0x42040  sll         $a0, $a0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        if (branch_taken_0x79b958) {
            ctx->pc = 0x79B940u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79b940;
        }
    }
    // 0x79b960: 0x30e3007f  andi        $v1, $a3, 0x7F
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)127);
    // 0x79b964: 0x24020040  addiu       $v0, $zero, 0x40
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x79b968: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x79b968u;
    {
        const bool branch_taken_0x79b968 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x79b968) {
            ctx->pc = 0x79B96Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79B968u;
            // 0x79b96c: 0xaca7000c  sw          $a3, 0xC($a1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 7), 0x79b96cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x79B98Cu;
            goto label_79b98c;
        }
    }
    // 0x79b970: 0x30e20080  andi        $v0, $a3, 0x80
    ctx->pc = 0x79b970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)128);
    // 0x79b974: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79b974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79b978: 0x24e20040  addiu       $v0, $a3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
        if (branch_taken_0x79b974) {
            ctx->pc = 0x79B984u;
            goto label_79b984;
        }
    }
    ctx->pc = 0x79B97Cu;
    // 0x79b97c: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x79b97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79b980: 0x24e70040  addiu       $a3, $a3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
        if (branch_taken_0x79b97c) {
            ctx->pc = 0x79B988u;
            goto label_79b988;
        }
    }
label_79b984:
    // 0x79b984: 0x44380b  movn        $a3, $v0, $a0
    ctx->pc = 0x79b984u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
label_79b988:
    // 0x79b988: 0xaca7000c  sw          $a3, 0xC($a1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 7), 0x79b988u);
label_79b98c:
    // 0x79b98c: 0xa0202d  daddu       $a0, $a1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_79b990:
    // 0x79b990: 0xc1e6c6e  jal         func_79B1B8
    SET_GPR_U32(ctx, 31, 0x79B998u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___pack_f_0x79b1b8, 0x79B1B8u, 0x79B998u)) {
        return;
    }
    ctx->pc = 0x79B998u;
label_79b998:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b998: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x79B998u));
        // 0x79b99c: 0xdfb00030  ld          $s0, 0x30($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x79B99Cu));
    }
    // 0x79b9a0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79b9a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B9A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B9A8u;
}
} // namespace gh_r022
