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

// Function: func_003AE8F8
// Address: 0x3ae8f8 - 0x3aea00
void func_003AE8F8_0x3ae8f8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003AE8F8_0x3ae8f8");
#endif

    if (__builtin_expect(ctx->pc != 0x3ae8f8u, 0)) {
        switch (ctx->pc) {
            case 0x3ae930u: goto label_3ae930;
            case 0x3ae99cu: goto label_3ae99c;
            case 0x3ae9b8u: goto label_3ae9b8;
            case 0x3ae9c4u: goto label_3ae9c4;
            default: break;
        }
    }

    ctx->pc = 0x3ae8f8u;

    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3ae8f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x3ae8fc: 0xc0402d  daddu       $t0, $a2, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ae900: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AE900u);
        // 0x3ae904: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ae908: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AE908u);
        // 0x3ae90c: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ae910: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AE910u);
        // 0x3ae914: 0xe0982d  daddu       $s3, $a3, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r7 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ae918: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AE918u);
        // 0x3ae91c: 0x80a02d  daddu       $s4, $a0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3ae920: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AE920u);
        // 0x3ae924: 0x26270014  addiu       $a3, $s1, 0x14
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 20)))));
        // 0x3ae928: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AE928u);
        // 0x3ae92c: 0x8e320010  lw          $s2, 0x10($s1)
        SET_GPR_S32(ctx, 18, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 16), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3AE92Cu));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_3ae930:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3ae930: 0x8ce30000  lw          $v1, 0x0($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), ctx->pc = 0x3AE930u)))));
        // 0x3ae934: 0x25290001  addiu       $t1, $t1, 0x1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 1)))));
        // 0x3ae938: 0x132302a  slt         $a2, $t1, $s2
        SET_GPR_U64(ctx, 6, ((int64_t)static_cast<int64_t>(bb_r9) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
        // 0x3ae93c: 0x3064ffff  andi        $a0, $v1, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)65535));
        // 0x3ae940: 0x881018  mult        $v0, $a0, $t0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r8)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x3ae944: 0x31c02  srl         $v1, $v1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 16)))));
        // 0x3ae948: 0x681818  mult        $v1, $v1, $t0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r8)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x3ae94c: 0x532021  addu        $a0, $v0, $s3
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r19))))));
        // 0x3ae950: 0x42c02  srl         $a1, $a0, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r4), 16)))));
        // 0x3ae954: 0x651821  addu        $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r5))))));
        // 0x3ae958: 0x3084ffff  andi        $a0, $a0, 0xFFFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 & (uint64_t)(uint16_t)65535));
        // 0x3ae95c: 0x31400  sll         $v0, $v1, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 16)))));
        // 0x3ae960: 0x39c02  srl         $s3, $v1, 16
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r3), 16)))));
        // 0x3ae964: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x3ae968: 0xace20000  sw          $v0, 0x0($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x3AE968u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x3ae96c: 0x14c0fff0  bnez        $a2, . + 4 + (-0x10 << 2)
    {
        const bool branch_taken_0x3ae96c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        // 0x3ae970: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        if (branch_taken_0x3ae96c) {
            ctx->pc = 0x3AE930u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3ae930;
        }
    }
    ctx->pc = 0x3AE974u;
    // 0x3ae974: 0x1260001a  beqz        $s3, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x3ae974 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        // 0x3ae978: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3ae974) {
            ctx->pc = 0x3AE9E0u;
            goto label_3ae9e0;
        }
    }
    ctx->pc = 0x3AE97Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x3ae97c: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->pc = 0x3AE97Cu)))));
        // 0x3ae980: 0x242102a  slt         $v0, $s2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 18) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3ae984: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x3ae984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3ae988: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        if (branch_taken_0x3ae984) {
            ctx->pc = 0x3AE9CCu;
            goto label_3ae9cc;
        }
    }
    // 0x3ae98c: 0x8e250004  lw          $a1, 0x4($s1)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x3ae98cu));
    // 0x3ae990: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae994: 0xc0eba06  jal         func_3AE818
    SET_GPR_U32(ctx, 31, 0x3AE99Cu);
    // 0x3ae998: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003AE818_0x3ae818, 0x3ae818u, 0x3ae99cu)) {
        return;
    }
    ctx->pc = 0x3AE99Cu;
label_3ae99c:
    {
        uint64_t bb_r6 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3ae99c: 0x8e260010  lw          $a2, 0x10($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), ctx->pc = 0x3AE99Cu)))));
        // 0x3ae9a0: 0x40802d  daddu       $s0, $v0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3ae9a4: 0x2625000c  addiu       $a1, $s1, 0xC
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 12));
        // 0x3ae9a8: 0x2604000c  addiu       $a0, $s0, 0xC
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 12));
        // 0x3ae9ac: 0x63080  sll         $a2, $a2, 2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 2)))));
        // 0x3ae9b0: 0xc0e9452  jal         func_3A5148
        SET_GPR_U32(ctx, 31, 0x3AE9B8u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3ae9b4: 0x24c60008  addiu       $a2, $a2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x3ae9b8u)) {
        return;
    }
label_3ae9b8:
    // 0x3ae9b8: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae9bc: 0xc0eba30  jal         func_3AE8C0
    SET_GPR_U32(ctx, 31, 0x3AE9C4u);
    // 0x3ae9c0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003AE8C0_0x3ae8c0, 0x3ae8c0u, 0x3ae9c4u)) {
        return;
    }
label_3ae9c4:
    // 0x3ae9c4: 0x200882d  daddu       $s1, $s0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ae9c8: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x3ae9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_3ae9cc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3ae9cc: 0x2221021  addu        $v0, $s1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r2))))));
        // 0x3ae9d0: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x3ae9d4: 0xac530014  sw          $s3, 0x14($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), GPR_U32(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x3AE9D4u);
        // 0x3ae9d8: 0xae320010  sw          $s2, 0x10($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), static_cast<uint32_t>(bb_r18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x3AE9D8u);
        // 0x3ae9dc: 0x220102d  daddu       $v0, $s1, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
label_3ae9e0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3ae9e0: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x3AE9E0u));
        // 0x3ae9e4: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x3AE9E4u));
        // 0x3ae9e8: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3AE9E8u));
        // 0x3ae9ec: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3AE9ECu));
        // 0x3ae9f0: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3AE9F0u));
        // 0x3ae9f4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3AE9F4u));
    }
    // 0x3ae9f8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3ae9fc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AE9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AEA00u;
}