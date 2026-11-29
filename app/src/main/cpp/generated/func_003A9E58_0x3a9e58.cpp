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

// Function: func_003A9E58
// Address: 0x3a9e58 - 0x3aaea0
void func_003A9E58_0x3a9e58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003A9E58_0x3a9e58");
#endif

    if (__builtin_expect(ctx->pc != 0x3a9e58u, 0)) {
        switch (ctx->pc) {
            case 0x3a9e94u: goto label_3a9e94;
            case 0x3a9eb0u: goto label_3a9eb0;
            case 0x3a9eb8u: goto label_3a9eb8;
            case 0x3a9ed8u: goto label_3a9ed8;
            case 0x3a9f28u: goto label_3a9f28;
            case 0x3a9f50u: goto label_3a9f50;
            case 0x3a9f8cu: goto label_3a9f8c;
            case 0x3a9fd4u: goto label_3a9fd4;
            case 0x3a9fd8u: goto label_3a9fd8;
            case 0x3a9fdcu: goto label_3a9fdc;
            case 0x3aa098u: goto label_3aa098;
            case 0x3aa0e0u: goto label_3aa0e0;
            case 0x3aa1f0u: goto label_3aa1f0;
            case 0x3aa204u: goto label_3aa204;
            case 0x3aa214u: goto label_3aa214;
            case 0x3aa220u: goto label_3aa220;
            case 0x3aa240u: goto label_3aa240;
            case 0x3aa250u: goto label_3aa250;
            case 0x3aa25cu: goto label_3aa25c;
            case 0x3aa2a8u: goto label_3aa2a8;
            case 0x3aa2c0u: goto label_3aa2c0;
            case 0x3aa3d8u: goto label_3aa3d8;
            case 0x3aa3fcu: goto label_3aa3fc;
            case 0x3aa520u: goto label_3aa520;
            case 0x3aa570u: goto label_3aa570;
            case 0x3aa578u: goto label_3aa578;
            case 0x3aa594u: goto label_3aa594;
            case 0x3aa5c8u: goto label_3aa5c8;
            case 0x3aa60cu: goto label_3aa60c;
            case 0x3aa640u: goto label_3aa640;
            case 0x3aa6e8u: goto label_3aa6e8;
            case 0x3aa750u: goto label_3aa750;
            case 0x3aa78cu: goto label_3aa78c;
            case 0x3aa7c8u: goto label_3aa7c8;
            case 0x3aa7f0u: goto label_3aa7f0;
            case 0x3aa82cu: goto label_3aa82c;
            case 0x3aa8a0u: goto label_3aa8a0;
            case 0x3aa914u: goto label_3aa914;
            case 0x3aa954u: goto label_3aa954;
            case 0x3aa988u: goto label_3aa988;
            case 0x3aa9f0u: goto label_3aa9f0;
            case 0x3aaa24u: goto label_3aaa24;
            case 0x3aaa60u: goto label_3aaa60;
            case 0x3aaa88u: goto label_3aaa88;
            case 0x3aaac4u: goto label_3aaac4;
            case 0x3aaae8u: goto label_3aaae8;
            case 0x3aab50u: goto label_3aab50;
            case 0x3aab84u: goto label_3aab84;
            case 0x3aabc0u: goto label_3aabc0;
            case 0x3aabe8u: goto label_3aabe8;
            case 0x3aac24u: goto label_3aac24;
            case 0x3aac4cu: goto label_3aac4c;
            case 0x3aac78u: goto label_3aac78;
            case 0x3aacb8u: goto label_3aacb8;
            case 0x3aace8u: goto label_3aace8;
            case 0x3aad50u: goto label_3aad50;
            case 0x3aad84u: goto label_3aad84;
            case 0x3aadc0u: goto label_3aadc0;
            case 0x3aade8u: goto label_3aade8;
            case 0x3aae24u: goto label_3aae24;
            case 0x3aae68u: goto label_3aae68;
            default: break;
        }
    }

    ctx->pc = 0x3a9e58u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x3a9e58: 0x27bdfda0  addiu       $sp, $sp, -0x260
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966688)))));
        // 0x3a9e5c: 0x7fb10240  sq          $s1, 0x240($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 576), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A9E5Cu);
        // 0x3a9e60: 0x7fb30220  sq          $s3, 0x220($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 544), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A9E60u);
        // 0x3a9e64: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a9e68: 0x7fbe01d0  sq          $fp, 0x1D0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 464), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A9E68u);
        // 0x3a9e6c: 0xe0982d  daddu       $s3, $a3, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a9e70: 0x7fb00250  sq          $s0, 0x250($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 592), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A9E70u);
        // 0x3a9e74: 0x7fb20230  sq          $s2, 0x230($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 560), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A9E74u);
        // 0x3a9e78: 0x7fb40210  sq          $s4, 0x210($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 528), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A9E78u);
        // 0x3a9e7c: 0x7fb50200  sq          $s5, 0x200($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 512), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A9E7Cu);
        // 0x3a9e80: 0x7fb601f0  sq          $s6, 0x1F0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 496), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A9E80u);
        // 0x3a9e84: 0x7fb701e0  sq          $s7, 0x1E0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 480), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A9E84u);
        // 0x3a9e88: 0xffbf01c0  sd          $ra, 0x1C0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 448), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A9E88u);
        // 0x3a9e8c: 0xc0eb44c  jal         func_3AD130
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x3A9E94u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x3a9e90: 0xc0f02d  daddu       $fp, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003AD130_0x3ad130, 0x3ad130u, 0x3a9e94u)) {
        return;
    }
    ctx->pc = 0x3A9E94u;
label_3a9e94:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a9e94: 0x27a20184  addiu       $v0, $sp, 0x184
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 388)))));
        // 0x3a9e98: 0x27a30188  addiu       $v1, $sp, 0x188
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 392)))));
        // 0x3a9e9c: 0xafa00190  sw          $zero, 0x190($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A9E9Cu);
        // 0x3a9ea0: 0xafa201a8  sw          $v0, 0x1A8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 424), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A9EA0u);
        // 0x3a9ea4: 0xafa301ac  sw          $v1, 0x1AC($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 428), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A9EA4u);
        // 0x3a9ea8: 0xafa00188  sw          $zero, 0x188($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 392), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A9EA8u);
        // 0x3a9eac: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3a9eb0:
    // 0x3a9eb0: 0x3c0a02d  daddu       $s4, $fp, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9eb4: 0x24120025  addiu       $s2, $zero, 0x25
    ctx->pc = 0x3a9eb4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
label_3a9eb8:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x3a9eb8: 0x3c050040  lui         $a1, 0x40
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64 << 16)))));
        // 0x3a9ebc: 0x3c060040  lui         $a2, 0x40
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64 << 16)))));
        // 0x3a9ec0: 0x8ca4a62c  lw          $a0, -0x59D4($a1)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3FA62Cu));
        // 0x3a9ec4: 0x8cc7ae28  lw          $a3, -0x51D8($a2)
        SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x3FAE28u));
        // 0x3a9ec8: 0x8fa501a8  lw          $a1, 0x1A8($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 424), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3A9EC8u)))));
        // 0x3a9ecc: 0x3c0302d  daddu       $a2, $fp, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3a9ed0: 0xc0e9f42  jal         func_3A7D08
    SET_GPR_U32(ctx, 31, 0x3A9ED8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9ED0u;
    // 0x3a9ed4: 0x8fa801ac  lw          $t0, 0x1AC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 428), 0x3a9ed4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A7D08_0x3a7d08, 0x3a7d08u, 0x3a9ed8u)) {
        return;
    }
label_3a9ed8:
    // 0x3a9ed8: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9edc: 0x1a000004  blez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3a9edcu;
    {
        const bool branch_taken_0x3a9edc = (GPR_S64(ctx, 16) <= 0);
        ctx->pc = 0x3A9EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9EDCu;
        // 0x3a9ee0: 0x8fa20184  lw          $v0, 0x184($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 388), 0x3a9ee0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9edc) {
            ctx->pc = 0x3A9EF0u;
            goto label_3a9ef0;
        }
    }
    ctx->pc = 0x3A9EE4u;
    // 0x3a9ee4: 0x1452fff4  bne         $v0, $s2, . + 4 + (-0xC << 2)
    {
        const bool branch_taken_0x3a9ee4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        // 0x3a9ee8: 0x3d0f021  addu        $fp, $fp, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
        if (branch_taken_0x3a9ee4) {
            ctx->pc = 0x3A9EB8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9eb8;
        }
    }
    // 0x3a9eec: 0x27deffff  addiu       $fp, $fp, -0x1
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4294967295));
label_3a9ef0:
    // 0x3a9ef0: 0x3d49023  subu        $s2, $fp, $s4
    ctx->pc = 0x3a9ef0u;
    SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 20)));
    // 0x3a9ef4: 0x12400028  beqz        $s2, . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x3a9ef4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a9ef4) {
            ctx->pc = 0x3A9F98u;
            goto label_3a9f98;
        }
    }
    ctx->pc = 0x3A9EFCu;
    {
        uint64_t bb_r2 = 0;
        // 0x3a9efc: 0x9622000c  lhu         $v0, 0xC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 12), ctx->pc = 0x3A9EFCu))));
        // 0x3a9f00: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a9f04: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x3a9f04u;
    {
        const bool branch_taken_0x3a9f04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a9f04) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A9F04u;
            // 0x3a9f08: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3a9f08u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A9F68u;
            goto label_3a9f68;
        }
    }
    ctx->pc = 0x3A9F0Cu;
    {
        uint64_t bb_r6 = 0;
        // 0x3a9f0c: 0x8e260008  lw          $a2, 0x8($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->pc = 0x3A9F0Cu)))));
        // 0x3a9f10: 0x246102a  slt         $v0, $s2, $a2
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)static_cast<int64_t>(bb_r6)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3a9f14: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x3a9f14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a9f18: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3a9f14) {
            ctx->pc = 0x3A9F44u;
            goto label_3a9f44;
        }
    }
    // 0x3a9f1c: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3a9f1cu));
    // 0x3a9f20: 0xc0e9452  jal         func_3A5148
    SET_GPR_U32(ctx, 31, 0x3A9F28u);
    // 0x3a9f24: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x3a9f28u)) {
        return;
    }
    ctx->pc = 0x3A9F28u;
label_3a9f28:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3a9f28: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3A9F28u)))));
        // 0x3a9f2c: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A9F2Cu)))));
        // 0x3a9f30: 0x721821  addu        $v1, $v1, $s2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r18))))));
        // 0x3a9f34: 0x521023  subu        $v0, $v0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r18))))));
        // 0x3a9f38: 0xae230000  sw          $v1, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A9F38u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3a9f3c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x3a9f3cu;
    {
        const bool branch_taken_0x3a9f3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A9F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9F3Cu;
        // 0x3a9f40: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2), 0x3a9f40u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9f3c) {
            ctx->pc = 0x3A9F8Cu;
            goto label_3a9f8c;
        }
    }
label_3a9f44:
    // 0x3a9f44: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3a9f44u));
    // 0x3a9f48: 0xc0e9452  jal         func_3A5148
    SET_GPR_U32(ctx, 31, 0x3A9F50u);
    // 0x3a9f4c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x3a9f50u)) {
        return;
    }
    ctx->pc = 0x3A9F50u;
label_3a9f50:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3a9f50: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3A9F50u)))));
        // 0x3a9f54: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A9F54u)))));
        // 0x3a9f58: 0xae200008  sw          $zero, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A9F58u);
        // 0x3a9f5c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3a9f60: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3a9f60u;
    {
        const bool branch_taken_0x3a9f60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A9F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9F60u;
        // 0x3a9f64: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3), 0x3a9f64u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9f60) {
            ctx->pc = 0x3A9F8Cu;
            goto label_3a9f8c;
        }
    }
label_3a9f68:
    // 0x3a9f68: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3a9f68u;
    {
        const bool branch_taken_0x3a9f68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a9f68) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A9F68u;
            // 0x3a9f6c: 0x8624000e  lh          $a0, 0xE($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 14), 0x3a9f6cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A9F7Cu;
            goto label_3a9f7c;
        }
    }
    ctx->pc = 0x3A9F70u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3a9f70: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3a9f74: 0xa622000e  sh          $v0, 0xE($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 14), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A9F74u);
        // 0x3a9f78: 0x8624000e  lh          $a0, 0xE($s1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 14), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A9F78u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3a9f7c:
    // 0x3a9f7c: 0x280282d  daddu       $a1, $s4, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9f80: 0x240302d  daddu       $a2, $s2, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9f84: 0xc0ea720  jal         func_3A9C80
    SET_GPR_U32(ctx, 31, 0x3A9F8Cu);
    // 0x3a9f88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A9C80_0x3a9c80, 0x3a9c80u, 0x3a9f8cu)) {
        return;
    }
    ctx->pc = 0x3A9F8Cu;
label_3a9f8c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a9f8c: 0x8fa20190  lw          $v0, 0x190($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), ctx->pc = 0x3A9F8Cu)))));
        // 0x3a9f90: 0x521021  addu        $v0, $v0, $s2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 18))))));
        // 0x3a9f94: 0xafa20190  sw          $v0, 0x190($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A9F94u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3a9f98:
    // 0x3a9f98: 0x5a0003ab  blezl       $s0, . + 4 + (0x3AB << 2)
    ctx->pc = 0x3a9f98u;
    {
        const bool branch_taken_0x3a9f98 = (GPR_S64(ctx, 16) <= 0);
        if (branch_taken_0x3a9f98) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A9F98u;
            // 0x3a9f9c: 0x9622000c  lhu         $v0, 0xC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3a9f9cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AAE48u;
            goto label_3aae48;
        }
    }
    // 0x3a9fa0: 0x8e220008  lw          $v0, 0x8($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x3a9fa0u));
    // 0x3a9fa4: 0x5c400006  bgtzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3a9fa4u;
    {
        const bool branch_taken_0x3a9fa4 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x3a9fa4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A9FA4u;
            // 0x3a9fa8: 0xa3a00180  sb          $zero, 0x180($sp) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 29), 384), (uint8_t)GPR_U32(ctx, 0), 0x3a9fa8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A9FC0u;
            goto label_3a9fc0;
        }
    }
    ctx->pc = 0x3A9FACu;
    {
        uint64_t bb_r2 = 0;
        // 0x3a9fac: 0x9622000c  lhu         $v0, 0xC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 12), ctx->pc = 0x3A9FACu))));
        // 0x3a9fb0: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a9fb4: 0x144003ad  bnez        $v0, . + 4 + (0x3AD << 2)
    ctx->pc = 0x3a9fb4u;
    {
        const bool branch_taken_0x3a9fb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A9FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9FB4u;
        // 0x3a9fb8: 0x8fa20190  lw          $v0, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 400), 0x3a9fb8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9fb4) {
            ctx->pc = 0x3AAE6Cu;
            goto label_3aae6c;
        }
    }
    // 0x3a9fbc: 0xa3a00180  sb          $zero, 0x180($sp)
    ctx->pc = 0x3a9fbcu;
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 384), (uint8_t)GPR_U32(ctx, 0), 0x3a9fbcu);
label_3a9fc0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x3a9fc0: 0x27de0001  addiu       $fp, $fp, 0x1
        static_cast<void>(bb_r30 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r30), 1)))));
        // 0x3a9fc4: 0xafa00198  sw          $zero, 0x198($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 408), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3A9FC4u);
        // 0x3a9fc8: 0xa82d  daddu       $s5, $zero, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a9fcc: 0xafa00194  sw          $zero, 0x194($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 404), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30)); ctx->pc = 0x3A9FCCu);
        // 0x3a9fd0: 0x2417ffff  addiu       $s7, $zero, -0x1
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
label_3a9fd4:
    // 0x3a9fd4: 0x83d60000  lb          $s6, 0x0($fp)
    SET_GPR_S32(ctx, 22, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 30), 0), 0x3a9fd4u));
label_3a9fd8:
    // 0x3a9fd8: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x3a9fd8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_3a9fdc:
    {
        uint64_t bb_r3 = 0;
        // 0x3a9fdc: 0x26c3ffe0  addiu       $v1, $s6, -0x20
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), 4294967264)))));
        // 0x3a9fe0: 0x2c620059  sltiu       $v0, $v1, 0x59
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)89) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3a9fe4: 0x1040019c  beqz        $v0, . + 4 + (0x19C << 2)
    {
        const bool branch_taken_0x3a9fe4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a9fe8: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x3a9fe4) {
            ctx->pc = 0x3AA658u;
            goto label_3aa658;
        }
    }
    ctx->pc = 0x3A9FECu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x3a9fec: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x3a9ff0: 0x2442f820  addiu       $v0, $v0, -0x7E0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294965280)))));
        // 0x3a9ff4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x3a9ff8: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A9FF8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3a9ffc: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3AA004u: goto label_3aa004;
            case 0x3AA01Cu: goto label_3aa01c;
            case 0x3AA024u: goto label_3aa024;
            case 0x3AA02Cu: goto label_3aa02c;
            case 0x3AA044u: goto label_3aa044;
            case 0x3AA04Cu: goto label_3aa04c;
            case 0x3AA058u: goto label_3aa058;
            case 0x3AA0CCu: goto label_3aa0cc;
            case 0x3AA0D4u: goto label_3aa0d4;
            case 0x3AA108u: goto label_3aa108;
            case 0x3AA110u: goto label_3aa110;
            case 0x3AA118u: goto label_3aa118;
            case 0x3AA12Cu: goto label_3aa12c;
            case 0x3AA134u: goto label_3aa134;
            case 0x3AA160u: goto label_3aa160;
            case 0x3AA164u: goto label_3aa164;
            case 0x3AA1B4u: goto label_3aa1b4;
            case 0x3AA2E0u: goto label_3aa2e0;
            case 0x3AA348u: goto label_3aa348;
            case 0x3AA34Cu: goto label_3aa34c;
            case 0x3AA38Cu: goto label_3aa38c;
            case 0x3AA3B0u: goto label_3aa3b0;
            case 0x3AA414u: goto label_3aa414;
            case 0x3AA418u: goto label_3aa418;
            case 0x3AA458u: goto label_3aa458;
            case 0x3AA464u: goto label_3aa464;
            case 0x3AA658u: goto label_3aa658;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9FFCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_3aa004:
    // 0x3aa004: 0x83a20180  lb          $v0, 0x180($sp)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 384), 0x3aa004u));
    // 0x3aa008: 0x5440fff3  bnel        $v0, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x3aa008u;
    {
        const bool branch_taken_0x3aa008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aa008) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AA008u;
            // 0x3aa00c: 0x83d60000  lb          $s6, 0x0($fp) (Delay Slot)
            SET_GPR_S32(ctx, 22, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 30), 0), 0x3aa00cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A9FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9fd8;
        }
    }
    // 0x3aa010: 0x24020020  addiu       $v0, $zero, 0x20
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3aa014: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x3aa014u;
    {
        const bool branch_taken_0x3aa014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA014u;
        // 0x3aa018: 0xa3a20180  sb          $v0, 0x180($sp) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 29), 384), (uint8_t)GPR_U32(ctx, 2), 0x3aa018u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa014) {
            ctx->pc = 0x3A9FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9fd4;
        }
    }
    ctx->pc = 0x3AA01Cu;
label_3aa01c:
    // 0x3aa01c: 0x1000ffed  b           . + 4 + (-0x13 << 2)
    {
        const bool branch_taken_0x3aa01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3aa020: 0x36b50001  ori         $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)1);
        if (branch_taken_0x3aa01c) {
            ctx->pc = 0x3A9FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9fd4;
        }
    }
    ctx->pc = 0x3AA024u;
label_3aa024:
    // 0x3aa024: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    {
        const bool branch_taken_0x3aa024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3aa028: 0x36b50200  ori         $s5, $s5, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)512);
        if (branch_taken_0x3aa024) {
            ctx->pc = 0x3A9FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9fd4;
        }
    }
    ctx->pc = 0x3AA02Cu;
label_3aa02c:
    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3aa02c: 0x26730008  addiu       $s3, $s3, 0x8
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 8)))));
        // 0x3aa030: 0x8e63fff8  lw          $v1, -0x8($s3)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4294967288), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x3AA030u));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x3aa034: 0x461ffe7  bgez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x3aa034u;
    {
        const bool branch_taken_0x3aa034 = (GPR_S64(ctx, 3) >= 0);
        ctx->pc = 0x3AA038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA034u;
        // 0x3aa038: 0xafa30194  sw          $v1, 0x194($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 3), 0x3aa038u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa034) {
            ctx->pc = 0x3A9FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9fd4;
        }
    }
    ctx->pc = 0x3AA03Cu;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x3aa03c: 0x31823  negu        $v1, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 0), static_cast<uint32_t>(bb_r3))))));
        // 0x3aa040: 0xafa30194  sw          $v1, 0x194($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 404), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AA040u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_3aa044:
    // 0x3aa044: 0x1000ffe3  b           . + 4 + (-0x1D << 2)
    {
        const bool branch_taken_0x3aa044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3aa048: 0x36b50004  ori         $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)4);
        if (branch_taken_0x3aa044) {
            ctx->pc = 0x3A9FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9fd4;
        }
    }
label_3aa04c:
    // 0x3aa04c: 0x2402002b  addiu       $v0, $zero, 0x2B
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x3aa050: 0x1000ffe0  b           . + 4 + (-0x20 << 2)
    ctx->pc = 0x3aa050u;
    {
        const bool branch_taken_0x3aa050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA050u;
        // 0x3aa054: 0xa3a20180  sb          $v0, 0x180($sp) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 29), 384), (uint8_t)GPR_U32(ctx, 2), 0x3aa054u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa050) {
            ctx->pc = 0x3A9FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9fd4;
        }
    }
label_3aa058:
    // 0x3aa058: 0x83d60000  lb          $s6, 0x0($fp)
    SET_GPR_S32(ctx, 22, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 30), 0), 0x3aa058u));
    // 0x3aa05c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x3aa05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x3aa060: 0x16c20008  bne         $s6, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3aa060 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        // 0x3aa064: 0x27de0001  addiu       $fp, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        if (branch_taken_0x3aa060) {
            ctx->pc = 0x3AA084u;
            goto label_3aa084;
        }
    }
    ctx->pc = 0x3AA068u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = 0;
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3aa068: 0x26730008  addiu       $s3, $s3, 0x8
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 8)))));
        // 0x3aa06c: 0x2402fffe  addiu       $v0, $zero, -0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967294)))));
        // 0x3aa070: 0x8e70fff8  lw          $s0, -0x8($s3)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4294967288), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x3AA070u)))));
        // 0x3aa074: 0x2417ffff  addiu       $s7, $zero, -0x1
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x3aa078: 0x50102a  slt         $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r16)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x3aa07c: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    {
        const bool branch_taken_0x3aa07c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3aa080: 0x202b80b  movn        $s7, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 16));
        if (branch_taken_0x3aa07c) {
            ctx->pc = 0x3A9FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9fd4;
        }
    }
    ctx->pc = 0x3AA084u;
label_3aa084:
    {
        uint64_t bb_r2 = 0;
        // 0x3aa084: 0x26c2ffd0  addiu       $v0, $s6, -0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 22), 4294967248)))));
        // 0x3aa088: 0x2c42000a  sltiu       $v0, $v0, 0xA
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3aa08c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x3aa08c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3aa090: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3aa08c) {
            ctx->pc = 0x3AA0B8u;
            goto label_3aa0b8;
        }
    }
    // 0x3aa094: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x3aa094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_3aa098:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x3aa098: 0x2031018  mult        $v0, $s0, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r16)) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x3aa09c: 0x2442ffd0  addiu       $v0, $v0, -0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967248)))));
        // 0x3aa0a0: 0x568021  addu        $s0, $v0, $s6
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r22))))));
        // 0x3aa0a4: 0x83d60000  lb          $s6, 0x0($fp)
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 30), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3AA0A4u)))));
        // 0x3aa0a8: 0x26c2ffd0  addiu       $v0, $s6, -0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 4294967248)))));
        // 0x3aa0ac: 0x2c42000a  sltiu       $v0, $v0, 0xA
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x3aa0b0: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x3aa0b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3aa0b4: 0x27de0001  addiu       $fp, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        if (branch_taken_0x3aa0b0) {
            ctx->pc = 0x3AA098u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3aa098;
        }
    }
    ctx->pc = 0x3AA0B8u;
label_3aa0b8:
    {
        uint64_t bb_r2 = 0;
        // 0x3aa0b8: 0x2402fffe  addiu       $v0, $zero, -0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967294)))));
        // 0x3aa0bc: 0x2417ffff  addiu       $s7, $zero, -0x1
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x3aa0c0: 0x50102a  slt         $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3aa0c4: 0x1000ffc5  b           . + 4 + (-0x3B << 2)
    {
        const bool branch_taken_0x3aa0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3aa0c8: 0x202b80b  movn        $s7, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 16));
        if (branch_taken_0x3aa0c4) {
            ctx->pc = 0x3A9FDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9fdc;
        }
    }
    ctx->pc = 0x3AA0CCu;
label_3aa0cc:
    // 0x3aa0cc: 0x1000ffc1  b           . + 4 + (-0x3F << 2)
    {
        const bool branch_taken_0x3aa0cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3aa0d0: 0x36b50080  ori         $s5, $s5, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)128);
        if (branch_taken_0x3aa0cc) {
            ctx->pc = 0x3A9FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9fd4;
        }
    }
label_3aa0d4:
    // 0x3aa0d4: 0x802d  daddu       $s0, $zero, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa0d8: 0x2403000a  addiu       $v1, $zero, 0xA
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3aa0dc: 0x0  nop
    ctx->pc = 0x3aa0dcu;
    // NOP
label_3aa0e0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r22 = Ps2GetGprU64(ctx, 22);
        // 0x3aa0e0: 0x2031018  mult        $v0, $s0, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r16)) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x3aa0e4: 0x2442ffd0  addiu       $v0, $v0, -0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967248)))));
        // 0x3aa0e8: 0x568021  addu        $s0, $v0, $s6
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r22))))));
        // 0x3aa0ec: 0x83d60000  lb          $s6, 0x0($fp)
        static_cast<void>(bb_r22 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 30), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3AA0ECu)))));
        // 0x3aa0f0: 0x26c2ffd0  addiu       $v0, $s6, -0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r22), 4294967248)))));
        // 0x3aa0f4: 0x2c42000a  sltiu       $v0, $v0, 0xA
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x3aa0f8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x3aa0f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3aa0fc: 0x27de0001  addiu       $fp, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        if (branch_taken_0x3aa0f8) {
            ctx->pc = 0x3AA0E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3aa0e0;
        }
    }
    // 0x3aa100: 0x1000ffb6  b           . + 4 + (-0x4A << 2)
    ctx->pc = 0x3aa100u;
    {
        const bool branch_taken_0x3aa100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA100u;
        // 0x3aa104: 0xafb00194  sw          $s0, 0x194($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 404), GPR_U32(ctx, 16), 0x3aa104u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa100) {
            ctx->pc = 0x3A9FDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9fdc;
        }
    }
    ctx->pc = 0x3AA108u;
label_3aa108:
    // 0x3aa108: 0x1000ffb2  b           . + 4 + (-0x4E << 2)
    {
        const bool branch_taken_0x3aa108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3aa10c: 0x36b50008  ori         $s5, $s5, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)8);
        if (branch_taken_0x3aa108) {
            ctx->pc = 0x3A9FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9fd4;
        }
    }
    ctx->pc = 0x3AA110u;
label_3aa110:
    // 0x3aa110: 0x1000ffb0  b           . + 4 + (-0x50 << 2)
    {
        const bool branch_taken_0x3aa110 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3aa114: 0x36b50040  ori         $s5, $s5, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)64);
        if (branch_taken_0x3aa110) {
            ctx->pc = 0x3A9FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9fd4;
        }
    }
label_3aa118:
    // 0x3aa118: 0x83c30000  lb          $v1, 0x0($fp)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 30), 0), 0x3aa118u));
    // 0x3aa11c: 0x2402006c  addiu       $v0, $zero, 0x6C
    ctx->pc = 0x3aa11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    // 0x3aa120: 0x5462ffac  bnel        $v1, $v0, . + 4 + (-0x54 << 2)
    {
        const bool branch_taken_0x3aa120 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3aa120) {
            // 0x3aa124: 0x36b50010  ori         $s5, $s5, 0x10 (Delay Slot)
            SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)16);
            ctx->pc = 0x3A9FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9fd4;
        }
    }
    // 0x3aa128: 0x27de0001  addiu       $fp, $fp, 0x1
    ctx->pc = 0x3aa128u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
label_3aa12c:
    // 0x3aa12c: 0x1000ffa9  b           . + 4 + (-0x57 << 2)
    {
        const bool branch_taken_0x3aa12c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3aa130: 0x36b50020  ori         $s5, $s5, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)32);
        if (branch_taken_0x3aa12c) {
            ctx->pc = 0x3A9FD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9fd4;
        }
    }
    ctx->pc = 0x3AA134u;
label_3aa134:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3aa134: 0x26730008  addiu       $s3, $s3, 0x8
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 8)))));
        // 0x3aa138: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3aa13c: 0x9263fff8  lbu         $v1, -0x8($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4294967288), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x3AA13Cu))));
        // 0x3aa140: 0x32a40004  andi        $a0, $s5, 0x4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r21 & (uint64_t)(uint16_t)4));
        // 0x3aa144: 0x27b40010  addiu       $s4, $sp, 0x10
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x3aa148: 0xafa2018c  sw          $v0, 0x18C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 396), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x3AA148u);
        // 0x3aa14c: 0x32b70084  andi        $s7, $s5, 0x84
        SET_GPR_U64(ctx, 23, bb_r21 & (uint64_t)(uint16_t)132);
        // 0x3aa150: 0xa3a30010  sb          $v1, 0x10($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x3AA150u);
        // 0x3aa154: 0xafa401b0  sw          $a0, 0x1B0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 432), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x3AA154u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x3aa158: 0x10000148  b           . + 4 + (0x148 << 2)
    ctx->pc = 0x3aa158u;
    {
        const bool branch_taken_0x3aa158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA158u;
        // 0x3aa15c: 0xa3a00180  sb          $zero, 0x180($sp) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 29), 384), (uint8_t)GPR_U32(ctx, 0), 0x3aa15cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa158) {
            ctx->pc = 0x3AA67Cu;
            goto label_3aa67c;
        }
    }
label_3aa160:
    // 0x3aa160: 0x36b50010  ori         $s5, $s5, 0x10
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)16);
label_3aa164:
    // 0x3aa164: 0x32a20020  andi        $v0, $s5, 0x20
    ctx->pc = 0x3aa164u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
    // 0x3aa168: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3aa168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aa168) {
            // 0x3aa16c: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
            ctx->pc = 0x3AA180u;
            goto label_3aa180;
        }
    }
    // 0x3aa170: 0x32a20010  andi        $v0, $s5, 0x10
    ctx->pc = 0x3aa170u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)16);
    // 0x3aa174: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3aa174 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3aa178: 0x32a20040  andi        $v0, $s5, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)64);
        if (branch_taken_0x3aa174) {
            ctx->pc = 0x3AA188u;
            goto label_3aa188;
        }
    }
    // 0x3aa17c: 0x26730008  addiu       $s3, $s3, 0x8
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_3aa180:
    // 0x3aa180: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3aa180u;
    {
        const bool branch_taken_0x3aa180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA180u;
        // 0x3aa184: 0xde70fff8  ld          $s0, -0x8($s3) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 19), 4294967288), 0x3aa184u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa180) {
            ctx->pc = 0x3AA19Cu;
            goto label_3aa19c;
        }
    }
    ctx->pc = 0x3AA188u;
label_3aa188:
    // 0x3aa188: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3aa188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3aa18c: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        if (branch_taken_0x3aa188) {
            ctx->pc = 0x3AA198u;
            goto label_3aa198;
        }
    }
    // 0x3aa190: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3aa190u;
    {
        const bool branch_taken_0x3aa190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA190u;
        // 0x3aa194: 0x8670fff8  lh          $s0, -0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 4294967288), 0x3aa194u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa190) {
            ctx->pc = 0x3AA19Cu;
            goto label_3aa19c;
        }
    }
label_3aa198:
    // 0x3aa198: 0x8e70fff8  lw          $s0, -0x8($s3)
    ctx->pc = 0x3aa198u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294967288), 0x3aa198u));
label_3aa19c:
    // 0x3aa19c: 0x60100c8  bgez        $s0, . + 4 + (0xC8 << 2)
    {
        const bool branch_taken_0x3aa19c = (GPR_S64(ctx, 16) >= 0);
        // 0x3aa1a0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x3aa19c) {
            ctx->pc = 0x3AA4C0u;
            goto label_3aa4c0;
        }
    }
    ctx->pc = 0x3AA1A4u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3aa1a4: 0x2402002d  addiu       $v0, $zero, 0x2D
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        // 0x3aa1a8: 0x10802f  dsubu       $s0, $zero, $s0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(GPR_U64(ctx, 0) - bb_r16));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3aa1ac: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x3aa1acu;
    {
        const bool branch_taken_0x3aa1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA1ACu;
        // 0x3aa1b0: 0xa3a20180  sb          $v0, 0x180($sp) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 29), 384), (uint8_t)GPR_U32(ctx, 2), 0x3aa1b0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa1ac) {
            ctx->pc = 0x3AA4C0u;
            goto label_3aa4c0;
        }
    }
    ctx->pc = 0x3AA1B4u;
label_3aa1b4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3aa1b4: 0x171027  nor         $v0, $zero, $s7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(~(GPR_U64(ctx, 0) | GPR_U64(ctx, 23))));
        // 0x3aa1b8: 0x24030006  addiu       $v1, $zero, 0x6
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        // 0x3aa1bc: 0x26730008  addiu       $s3, $s3, 0x8
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 8)))));
        // 0x3aa1c0: 0x62b80a  movz        $s7, $v1, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 3));
        // 0x3aa1c4: 0xde74fff8  ld          $s4, -0x8($s3)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4294967288), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x3AA1C4u));
        // 0x3aa1c8: 0x24020067  addiu       $v0, $zero, 0x67
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 103)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x3aa1cc: 0x12c20004  beq         $s6, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3aa1cc = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        // 0x3aa1d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3aa1cc) {
            ctx->pc = 0x3AA1E0u;
            goto label_3aa1e0;
        }
    }
    // 0x3aa1d4: 0x24020047  addiu       $v0, $zero, 0x47
    ctx->pc = 0x3aa1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x3aa1d8: 0x16c2002a  bne         $s6, $v0, . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x3aa1d8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        // 0x3aa1dc: 0x32a20001  andi        $v0, $s5, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
        if (branch_taken_0x3aa1d8) {
            ctx->pc = 0x3AA284u;
            goto label_3aa284;
        }
    }
label_3aa1e0:
    // 0x3aa1e0: 0x902d  daddu       $s2, $zero, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa1e4: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa1e8: 0xc0c7a1c  jal         func_31E870
    SET_GPR_U32(ctx, 31, 0x3AA1F0u);
    // 0x3aa1ec: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x3aa1f0u)) {
        return;
    }
    ctx->pc = 0x3AA1F0u;
label_3aa1f0:
    // 0x3aa1f0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x3aa1f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3aa1f4: 0x280802d  daddu       $s0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3aa1f0) {
            ctx->pc = 0x3AA228u;
            goto label_3aa228;
        }
    }
    // 0x3aa1f8: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa1fc: 0xc0c7a1c  jal         func_31E870
    SET_GPR_U32(ctx, 31, 0x3AA204u);
    // 0x3aa200: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x3aa204u)) {
        return;
    }
    ctx->pc = 0x3AA204u;
label_3aa204:
    // 0x3aa204: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3aa204 = (GPR_S64(ctx, 2) >= 0);
        // 0x3aa208: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3aa204) {
            ctx->pc = 0x3AA218u;
            goto label_3aa218;
        }
    }
    // 0x3aa20c: 0xc0c78b8  jal         func_31E2E0
    SET_GPR_U32(ctx, 31, 0x3AA214u);
    // 0x3aa210: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpsub_0x31e2e0, 0x31e2e0u, 0x3aa214u)) {
        return;
    }
label_3aa214:
    // 0x3aa214: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3aa218:
    // 0x3aa218: 0xc0eb76a  jal         func_3ADDA8
    SET_GPR_U32(ctx, 31, 0x3AA220u);
    // 0x3aa21c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003ADDA8_0x3adda8, 0x3adda8u, 0x3aa220u)) {
        return;
    }
    ctx->pc = 0x3AA220u;
label_3aa220:
    // 0x3aa220: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3aa220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3aa224: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3aa220) {
            ctx->pc = 0x3AA230u;
            goto label_3aa230;
        }
    }
    ctx->pc = 0x3AA228u;
label_3aa228:
    {
        uint64_t bb_r16 = 0;
        // 0x3aa228: 0x3410ffc0  ori         $s0, $zero, 0xFFC0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65472));
        // 0x3aa22c: 0x1083bc  dsll32      $s0, $s0, 14
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 << (32 + 14)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_3aa230:
    {
        uint64_t bb_r5 = 0;
        // 0x3aa230: 0x3405c010  ori         $a1, $zero, 0xC010
        static_cast<void>(bb_r5 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49168));
        // 0x3aa234: 0x52c3c  dsll32      $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 16)));
        // 0x3aa238: 0xc0c7a1c  jal         func_31E870
        SET_GPR_U32(ctx, 31, 0x3AA240u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3aa23c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x3aa240u)) {
        return;
    }
    ctx->pc = 0x3AA240u;
label_3aa240:
    // 0x3aa240: 0x4400008  bltz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3aa240 = (GPR_S64(ctx, 2) < 0);
        // 0x3aa244: 0x3ac40067  xori        $a0, $s6, 0x67 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)103);
        if (branch_taken_0x3aa240) {
            ctx->pc = 0x3AA264u;
            goto label_3aa264;
        }
    }
    // 0x3aa248: 0xc0c7a30  jal         func_31E8C0
    SET_GPR_U32(ctx, 31, 0x3AA250u);
    // 0x3aa24c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &litodp_0x31e8c0, 0x31e8c0u, 0x3aa250u)) {
        return;
    }
label_3aa250:
    // 0x3aa250: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa254: 0xc0c7a1c  jal         func_31E870
    SET_GPR_U32(ctx, 31, 0x3AA25Cu);
    // 0x3aa258: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &dpcmp_0x31e870, 0x31e870u, 0x3aa25cu)) {
        return;
    }
    ctx->pc = 0x3AA25Cu;
label_3aa25c:
    // 0x3aa25c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3aa25c = (GPR_S64(ctx, 2) < 0);
        // 0x3aa260: 0x3ac40067  xori        $a0, $s6, 0x67 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) ^ (uint64_t)(uint16_t)103);
        if (branch_taken_0x3aa25c) {
            ctx->pc = 0x3AA278u;
            goto label_3aa278;
        }
    }
    ctx->pc = 0x3AA264u;
label_3aa264:
    {
        uint64_t bb_r2 = 0;
        // 0x3aa264: 0x24020065  addiu       $v0, $zero, 0x65
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 101)))));
        // 0x3aa268: 0x24030045  addiu       $v1, $zero, 0x45
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        // 0x3aa26c: 0x40b02d  daddu       $s6, $v0, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3aa270: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x3aa270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3aa274: 0x64b00b  movn        $s6, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 3));
        if (branch_taken_0x3aa270) {
            ctx->pc = 0x3AA27Cu;
            goto label_3aa27c;
        }
    }
label_3aa278:
    // 0x3aa278: 0x24160066  addiu       $s6, $zero, 0x66
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
label_3aa27c:
    // 0x3aa27c: 0x24070001  addiu       $a3, $zero, 0x1
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3aa280: 0x32a20001  andi        $v0, $s5, 0x1
    ctx->pc = 0x3aa280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
label_3aa284:
    // 0x3aa284: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3aa284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3aa288: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x3aa284) {
            ctx->pc = 0x3AA294u;
            goto label_3aa294;
        }
    }
    // 0x3aa28c: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa290: 0x57b80a  movz        $s7, $v0, $s7
    ctx->pc = 0x3aa290u;
    if (GPR_U64(ctx, 23) == 0) SET_GPR_VEC(ctx, 23, GPR_VEC(ctx, 2));
label_3aa294:
    // 0x3aa294: 0x2e0282d  daddu       $a1, $s7, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa298: 0x280202d  daddu       $a0, $s4, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa29c: 0x2c0302d  daddu       $a2, $s6, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa2a0: 0xc0ea5b0  jal         func_3A96C0
    SET_GPR_U32(ctx, 31, 0x3AA2A8u);
    // 0x3aa2a4: 0x27a80180  addiu       $t0, $sp, 0x180 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A96C0_0x3a96c0, 0x3a96c0u, 0x3aa2a8u)) {
        return;
    }
    ctx->pc = 0x3AA2A8u;
label_3aa2a8:
    {
        uint64_t bb_r5 = 0;
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3aa2a8: 0x32b70084  andi        $s7, $s5, 0x84
        SET_GPR_U64(ctx, 23, bb_r21 & (uint64_t)(uint16_t)132);
        // 0x3aa2ac: 0x32a50004  andi        $a1, $s5, 0x4
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r21 & (uint64_t)(uint16_t)4));
        // 0x3aa2b0: 0x40a02d  daddu       $s4, $v0, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3aa2b4: 0xafa501b0  sw          $a1, 0x1B0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 432), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AA2B4u);
        // 0x3aa2b8: 0xc0e9637  jal         func_3A58DC
        SET_GPR_U32(ctx, 31, 0x3AA2C0u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3aa2bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &strlen_0x3a58dc, 0x3a58dcu, 0x3aa2c0u)) {
        return;
    }
label_3aa2c0:
    // 0x3aa2c0: 0x32a30200  andi        $v1, $s5, 0x200
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)512);
    // 0x3aa2c4: 0x106000ed  beqz        $v1, . + 4 + (0xED << 2)
    ctx->pc = 0x3aa2c4u;
    {
        const bool branch_taken_0x3aa2c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA2C4u;
        // 0x3aa2c8: 0xafa2018c  sw          $v0, 0x18C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2), 0x3aa2c8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa2c4) {
            ctx->pc = 0x3AA67Cu;
            goto label_3aa67c;
        }
    }
    ctx->pc = 0x3AA2CCu;
    {
        uint64_t bb_r4 = 0;
        // 0x3aa2cc: 0x280202d  daddu       $a0, $s4, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3aa2d0: 0x27a7018c  addiu       $a3, $sp, 0x18C
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 396));
        // 0x3aa2d4: 0x823021  addu        $a2, $a0, $v0
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), GPR_U32(ctx, 2)));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3aa2d8: 0x100000d7  b           . + 4 + (0xD7 << 2)
    {
        const bool branch_taken_0x3aa2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3aa2dc: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3aa2d8) {
            ctx->pc = 0x3AA638u;
            goto label_3aa638;
        }
    }
label_3aa2e0:
    // 0x3aa2e0: 0x32a20020  andi        $v0, $s5, 0x20
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
    // 0x3aa2e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3aa2e4u;
    {
        const bool branch_taken_0x3aa2e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA2E4u;
        // 0x3aa2e8: 0x8fa60190  lw          $a2, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 400), 0x3aa2e8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa2e4) {
            ctx->pc = 0x3AA2FCu;
            goto label_3aa2fc;
        }
    }
    ctx->pc = 0x3AA2ECu;
    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3aa2ec: 0x26730008  addiu       $s3, $s3, 0x8
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 8)))));
        // 0x3aa2f0: 0x8e62fff8  lw          $v0, -0x8($s3)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4294967288), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x3AA2F0u));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x3aa2f4: 0x1000feee  b           . + 4 + (-0x112 << 2)
    ctx->pc = 0x3aa2f4u;
    {
        const bool branch_taken_0x3aa2f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA2F4u;
        // 0x3aa2f8: 0xfc460000  sd          $a2, 0x0($v0) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 6), 0x3aa2f8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa2f4) {
            ctx->pc = 0x3A9EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9eb0;
        }
    }
label_3aa2fc:
    // 0x3aa2fc: 0x32a20010  andi        $v0, $s5, 0x10
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)16);
    // 0x3aa300: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3aa300u;
    {
        const bool branch_taken_0x3aa300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA300u;
        // 0x3aa304: 0x8fa30190  lw          $v1, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 400), 0x3aa304u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa300) {
            ctx->pc = 0x3AA318u;
            goto label_3aa318;
        }
    }
    ctx->pc = 0x3AA308u;
    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3aa308: 0x26730008  addiu       $s3, $s3, 0x8
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 8)))));
        // 0x3aa30c: 0x8e62fff8  lw          $v0, -0x8($s3)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4294967288), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x3AA30Cu));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x3aa310: 0x1000fee7  b           . + 4 + (-0x119 << 2)
    ctx->pc = 0x3aa310u;
    {
        const bool branch_taken_0x3aa310 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA310u;
        // 0x3aa314: 0xfc430000  sd          $v1, 0x0($v0) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3), 0x3aa314u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa310) {
            ctx->pc = 0x3A9EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9eb0;
        }
    }
label_3aa318:
    // 0x3aa318: 0x32a20040  andi        $v0, $s5, 0x40
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)64);
    // 0x3aa31c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3aa31cu;
    {
        const bool branch_taken_0x3aa31c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA31Cu;
        // 0x3aa320: 0x8fa40190  lw          $a0, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 400), 0x3aa320u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa31c) {
            ctx->pc = 0x3AA334u;
            goto label_3aa334;
        }
    }
    ctx->pc = 0x3AA324u;
    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3aa324: 0x26730008  addiu       $s3, $s3, 0x8
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 8)))));
        // 0x3aa328: 0x8e62fff8  lw          $v0, -0x8($s3)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4294967288), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x3AA328u));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x3aa32c: 0x1000fee0  b           . + 4 + (-0x120 << 2)
    ctx->pc = 0x3aa32cu;
    {
        const bool branch_taken_0x3aa32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA32Cu;
        // 0x3aa330: 0xa4440000  sh          $a0, 0x0($v0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 4), 0x3aa330u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa32c) {
            ctx->pc = 0x3A9EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9eb0;
        }
    }
    ctx->pc = 0x3AA334u;
label_3aa334:
    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3aa334: 0x26730008  addiu       $s3, $s3, 0x8
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 8)))));
        // 0x3aa338: 0x8fa50190  lw          $a1, 0x190($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 400), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x3AA338u));
        // 0x3aa33c: 0x8e62fff8  lw          $v0, -0x8($s3)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4294967288), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x3AA33Cu));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x3aa340: 0x1000fedb  b           . + 4 + (-0x125 << 2)
    ctx->pc = 0x3aa340u;
    {
        const bool branch_taken_0x3aa340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA340u;
        // 0x3aa344: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5), 0x3aa344u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa340) {
            ctx->pc = 0x3A9EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9eb0;
        }
    }
label_3aa348:
    // 0x3aa348: 0x36b50010  ori         $s5, $s5, 0x10
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)16);
label_3aa34c:
    // 0x3aa34c: 0x32a20020  andi        $v0, $s5, 0x20
    ctx->pc = 0x3aa34cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
    // 0x3aa350: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3aa350 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aa350) {
            // 0x3aa354: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
            ctx->pc = 0x3AA368u;
            goto label_3aa368;
        }
    }
    // 0x3aa358: 0x32a20010  andi        $v0, $s5, 0x10
    ctx->pc = 0x3aa358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)16);
    // 0x3aa35c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3aa35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3aa360: 0x32a20040  andi        $v0, $s5, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)64);
        if (branch_taken_0x3aa35c) {
            ctx->pc = 0x3AA370u;
            goto label_3aa370;
        }
    }
    // 0x3aa364: 0x26730008  addiu       $s3, $s3, 0x8
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_3aa368:
    // 0x3aa368: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3aa368u;
    {
        const bool branch_taken_0x3aa368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA368u;
        // 0x3aa36c: 0xde70fff8  ld          $s0, -0x8($s3) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 19), 4294967288), 0x3aa36cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa368) {
            ctx->pc = 0x3AA384u;
            goto label_3aa384;
        }
    }
    ctx->pc = 0x3AA370u;
label_3aa370:
    // 0x3aa370: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3aa370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3aa374: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        if (branch_taken_0x3aa370) {
            ctx->pc = 0x3AA380u;
            goto label_3aa380;
        }
    }
    // 0x3aa378: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3aa378u;
    {
        const bool branch_taken_0x3aa378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA378u;
        // 0x3aa37c: 0x9670fff8  lhu         $s0, -0x8($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 4294967288), 0x3aa37cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa378) {
            ctx->pc = 0x3AA384u;
            goto label_3aa384;
        }
    }
label_3aa380:
    // 0x3aa380: 0x9e70fff8  lwu         $s0, -0x8($s3)
    ctx->pc = 0x3aa380u;
    SET_GPR_ZE32(ctx, 16, READ32_PC(ADD32(GPR_U32(ctx, 19), 4294967288), 0x3aa380u));
label_3aa384:
    // 0x3aa384: 0x1000004d  b           . + 4 + (0x4D << 2)
    {
        const bool branch_taken_0x3aa384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3aa388: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3aa384) {
            ctx->pc = 0x3AA4BCu;
            goto label_3aa4bc;
        }
    }
    ctx->pc = 0x3AA38Cu;
label_3aa38c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3aa38c: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3aa390: 0x26730008  addiu       $s3, $s3, 0x8
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 8)))));
        // 0x3aa394: 0x2442f7c0  addiu       $v0, $v0, -0x840
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294965184)))));
        // 0x3aa398: 0x24120002  addiu       $s2, $zero, 0x2
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x3aa39c: 0xafa201a0  sw          $v0, 0x1A0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 416), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x3AA39Cu);
        // 0x3aa3a0: 0x36b50002  ori         $s5, $s5, 0x2
        static_cast<void>(bb_r21 = static_cast<uint64_t>(bb_r21 | (uint64_t)(uint16_t)2));
        // 0x3aa3a4: 0x24160078  addiu       $s6, $zero, 0x78
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x3aa3a8: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x3aa3a8u;
    {
        const bool branch_taken_0x3aa3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA3A8u;
        // 0x3aa3ac: 0x8e70fff8  lw          $s0, -0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 4294967288), 0x3aa3acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa3a8) {
            ctx->pc = 0x3AA4BCu;
            goto label_3aa4bc;
        }
    }
    ctx->pc = 0x3AA3B0u;
label_3aa3b0:
    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3aa3b0: 0x26730008  addiu       $s3, $s3, 0x8
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 8)))));
        // 0x3aa3b4: 0x8e74fff8  lw          $s4, -0x8($s3)
        SET_GPR_S32(ctx, 20, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4294967288), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x3AA3B4u));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x3aa3b8: 0x16800002  bnez        $s4, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x3aa3b8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        // 0x3aa3bc: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x3aa3b8) {
            ctx->pc = 0x3AA3C4u;
            goto label_3aa3c4;
        }
    }
    // 0x3aa3c0: 0x2454f7d8  addiu       $s4, $v0, -0x828
    ctx->pc = 0x3aa3c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965208));
label_3aa3c4:
    // 0x3aa3c4: 0x6e0000b  bltz        $s7, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x3aa3c4 = (GPR_S64(ctx, 23) < 0);
        // 0x3aa3c8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3aa3c4) {
            ctx->pc = 0x3AA3F4u;
            goto label_3aa3f4;
        }
    }
    // 0x3aa3cc: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa3d0: 0xc0e93f2  jal         func_3A4FC8
    SET_GPR_U32(ctx, 31, 0x3AA3D8u);
    // 0x3aa3d4: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A4FC8_0x3a4fc8, 0x3a4fc8u, 0x3aa3d8u)) {
        return;
    }
    ctx->pc = 0x3AA3D8u;
label_3aa3d8:
    // 0x3aa3d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3aa3d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3aa3dc: 0x541023  subu        $v0, $v0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
        if (branch_taken_0x3aa3d8) {
            ctx->pc = 0x3AA3ECu;
            goto label_3aa3ec;
        }
    }
    // 0x3aa3e0: 0x2e2182a  slt         $v1, $s7, $v0
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3aa3e4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3aa3e4u;
    {
        const bool branch_taken_0x3aa3e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA3E4u;
        // 0x3aa3e8: 0xafa2018c  sw          $v0, 0x18C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2), 0x3aa3e8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa3e4) {
            ctx->pc = 0x3AA400u;
            goto label_3aa400;
        }
    }
label_3aa3ec:
    // 0x3aa3ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3aa3ecu;
    {
        const bool branch_taken_0x3aa3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA3ECu;
        // 0x3aa3f0: 0xafb7018c  sw          $s7, 0x18C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 23), 0x3aa3f0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa3ec) {
            ctx->pc = 0x3AA400u;
            goto label_3aa400;
        }
    }
label_3aa3f4:
    // 0x3aa3f4: 0xc0e9637  jal         func_3A58DC
    SET_GPR_U32(ctx, 31, 0x3AA3FCu);
    // 0x3aa3f8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &strlen_0x3a58dc, 0x3a58dcu, 0x3aa3fcu)) {
        return;
    }
label_3aa3fc:
    // 0x3aa3fc: 0xafa2018c  sw          $v0, 0x18C($sp)
    ctx->pc = 0x3aa3fcu;
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2), 0x3aa3fcu);
label_3aa400:
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3aa400: 0x32a60004  andi        $a2, $s5, 0x4
        SET_GPR_U64(ctx, 6, bb_r21 & (uint64_t)(uint16_t)4);
        // 0x3aa404: 0xa3a00180  sb          $zero, 0x180($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 384), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x3AA404u);
        // 0x3aa408: 0x32b70084  andi        $s7, $s5, 0x84
        SET_GPR_U64(ctx, 23, bb_r21 & (uint64_t)(uint16_t)132);
    }
    // 0x3aa40c: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x3aa40cu;
    {
        const bool branch_taken_0x3aa40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA40Cu;
        // 0x3aa410: 0xafa601b0  sw          $a2, 0x1B0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 6), 0x3aa410u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa40c) {
            ctx->pc = 0x3AA67Cu;
            goto label_3aa67c;
        }
    }
label_3aa414:
    // 0x3aa414: 0x36b50010  ori         $s5, $s5, 0x10
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)16);
label_3aa418:
    // 0x3aa418: 0x32a20020  andi        $v0, $s5, 0x20
    ctx->pc = 0x3aa418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32);
    // 0x3aa41c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3aa41c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aa41c) {
            // 0x3aa420: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
            ctx->pc = 0x3AA434u;
            goto label_3aa434;
        }
    }
    // 0x3aa424: 0x32a20010  andi        $v0, $s5, 0x10
    ctx->pc = 0x3aa424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)16);
    // 0x3aa428: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3aa428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3aa42c: 0x32a20040  andi        $v0, $s5, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)64);
        if (branch_taken_0x3aa428) {
            ctx->pc = 0x3AA43Cu;
            goto label_3aa43c;
        }
    }
    // 0x3aa430: 0x26730008  addiu       $s3, $s3, 0x8
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_3aa434:
    // 0x3aa434: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3aa434u;
    {
        const bool branch_taken_0x3aa434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA434u;
        // 0x3aa438: 0xde70fff8  ld          $s0, -0x8($s3) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 19), 4294967288), 0x3aa438u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa434) {
            ctx->pc = 0x3AA450u;
            goto label_3aa450;
        }
    }
    ctx->pc = 0x3AA43Cu;
label_3aa43c:
    // 0x3aa43c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3aa43c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3aa440: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        if (branch_taken_0x3aa43c) {
            ctx->pc = 0x3AA44Cu;
            goto label_3aa44c;
        }
    }
    // 0x3aa444: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3aa444u;
    {
        const bool branch_taken_0x3aa444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA444u;
        // 0x3aa448: 0x9670fff8  lhu         $s0, -0x8($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 4294967288), 0x3aa448u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa444) {
            ctx->pc = 0x3AA450u;
            goto label_3aa450;
        }
    }
label_3aa44c:
    // 0x3aa44c: 0x9e70fff8  lwu         $s0, -0x8($s3)
    ctx->pc = 0x3aa44cu;
    SET_GPR_ZE32(ctx, 16, READ32_PC(ADD32(GPR_U32(ctx, 19), 4294967288), 0x3aa44cu));
label_3aa450:
    // 0x3aa450: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x3aa450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3aa454: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x3aa450) {
            ctx->pc = 0x3AA4BCu;
            goto label_3aa4bc;
        }
    }
label_3aa458:
    // 0x3aa458: 0x3c020046  lui         $v0, 0x46
    ctx->pc = 0x3aa458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
    // 0x3aa45c: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3aa45c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3aa460: 0x2442f7e0  addiu       $v0, $v0, -0x820 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965216));
        if (branch_taken_0x3aa45c) {
            ctx->pc = 0x3AA46Cu;
            goto label_3aa46c;
        }
    }
    ctx->pc = 0x3AA464u;
label_3aa464:
    {
        uint64_t bb_r2 = 0;
        // 0x3aa464: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3aa468: 0x2442f7c0  addiu       $v0, $v0, -0x840
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294965184)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3aa46c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3aa46c: 0xafa201a0  sw          $v0, 0x1A0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 416), static_cast<uint32_t>(bb_r2), ctx->pc = 0x3AA46Cu);
        // 0x3aa470: 0x32a20020  andi        $v0, $s5, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 21) & (uint64_t)(uint16_t)32));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3aa474: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3aa474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aa474) {
            // 0x3aa478: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
            ctx->pc = 0x3AA48Cu;
            goto label_3aa48c;
        }
    }
    // 0x3aa47c: 0x32a20010  andi        $v0, $s5, 0x10
    ctx->pc = 0x3aa47cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)16);
    // 0x3aa480: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3aa480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3aa484: 0x32a20040  andi        $v0, $s5, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)64);
        if (branch_taken_0x3aa480) {
            ctx->pc = 0x3AA494u;
            goto label_3aa494;
        }
    }
    // 0x3aa488: 0x26730008  addiu       $s3, $s3, 0x8
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_3aa48c:
    // 0x3aa48c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3aa48cu;
    {
        const bool branch_taken_0x3aa48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA48Cu;
        // 0x3aa490: 0xde70fff8  ld          $s0, -0x8($s3) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 19), 4294967288), 0x3aa490u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa48c) {
            ctx->pc = 0x3AA4A8u;
            goto label_3aa4a8;
        }
    }
    ctx->pc = 0x3AA494u;
label_3aa494:
    // 0x3aa494: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3aa494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3aa498: 0x26730008  addiu       $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        if (branch_taken_0x3aa494) {
            ctx->pc = 0x3AA4A4u;
            goto label_3aa4a4;
        }
    }
    // 0x3aa49c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3aa49cu;
    {
        const bool branch_taken_0x3aa49c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA49Cu;
        // 0x3aa4a0: 0x9670fff8  lhu         $s0, -0x8($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 19), 4294967288), 0x3aa4a0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa49c) {
            ctx->pc = 0x3AA4A8u;
            goto label_3aa4a8;
        }
    }
label_3aa4a4:
    // 0x3aa4a4: 0x9e70fff8  lwu         $s0, -0x8($s3)
    SET_GPR_ZE32(ctx, 16, READ32_PC(ADD32(GPR_U32(ctx, 19), 4294967288), 0x3aa4a4u));
label_3aa4a8:
    // 0x3aa4a8: 0x32a30001  andi        $v1, $s5, 0x1
    ctx->pc = 0x3aa4a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)1);
    // 0x3aa4ac: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3aa4ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x3aa4b0: 0x24120002  addiu       $s2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x3aa4ac) {
            ctx->pc = 0x3AA4BCu;
            goto label_3aa4bc;
        }
    }
    // 0x3aa4b4: 0x36a20002  ori         $v0, $s5, 0x2
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)2);
    // 0x3aa4b8: 0x50a80b  movn        $s5, $v0, $s0
    ctx->pc = 0x3aa4b8u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
label_3aa4bc:
    // 0x3aa4bc: 0xa3a00180  sb          $zero, 0x180($sp)
    WRITE8_PC(ADD32(GPR_U32(ctx, 29), 384), (uint8_t)GPR_U32(ctx, 0), 0x3aa4bcu);
label_3aa4c0:
    // 0x3aa4c0: 0x6e00003  bltz        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x3aa4c0u;
    {
        const bool branch_taken_0x3aa4c0 = (GPR_S64(ctx, 23) < 0);
        ctx->pc = 0x3AA4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA4C0u;
        // 0x3aa4c4: 0xafb70198  sw          $s7, 0x198($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 23), 0x3aa4c4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa4c0) {
            ctx->pc = 0x3AA4D0u;
            goto label_3aa4d0;
        }
    }
    ctx->pc = 0x3AA4C8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3aa4c8: 0x2402ff7f  addiu       $v0, $zero, -0x81
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967167)))));
        // 0x3aa4cc: 0x2a2a824  and         $s5, $s5, $v0
        static_cast<void>(bb_r21 = static_cast<uint64_t>(bb_r21 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
label_3aa4d0:
    // 0x3aa4d0: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3aa4d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x3aa4d4: 0x27b4016c  addiu       $s4, $sp, 0x16C (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 364));
        if (branch_taken_0x3aa4d0) {
            ctx->pc = 0x3AA4ECu;
            goto label_3aa4ec;
        }
    }
    ctx->pc = 0x3AA4D8u;
    {
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3aa4d8: 0x32a20004  andi        $v0, $s5, 0x4
        SET_GPR_U64(ctx, 2, bb_r21 & (uint64_t)(uint16_t)4);
        // 0x3aa4dc: 0x8fa30198  lw          $v1, 0x198($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 408), ctx->pc = 0x3AA4DCu));
        // 0x3aa4e0: 0x32b70084  andi        $s7, $s5, 0x84
        SET_GPR_U64(ctx, 23, bb_r21 & (uint64_t)(uint16_t)132);
    }
    // 0x3aa4e4: 0x1060004b  beqz        $v1, . + 4 + (0x4B << 2)
    ctx->pc = 0x3aa4e4u;
    {
        const bool branch_taken_0x3aa4e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA4E4u;
        // 0x3aa4e8: 0xafa201b0  sw          $v0, 0x1B0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 2), 0x3aa4e8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa4e4) {
            ctx->pc = 0x3AA614u;
            goto label_3aa614;
        }
    }
label_3aa4ec:
    // 0x3aa4ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3aa4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3aa4f0: 0x12420019  beq         $s2, $v0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x3aa4f0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        // 0x3aa4f4: 0x32a50004  andi        $a1, $s5, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)4);
        if (branch_taken_0x3aa4f0) {
            ctx->pc = 0x3AA558u;
            goto label_3aa558;
        }
    }
    ctx->pc = 0x3AA4F8u;
    // 0x3aa4f8: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3aa4f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        // 0x3aa4fc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x3aa4f8) {
            ctx->pc = 0x3AA510u;
            goto label_3aa510;
        }
    }
    ctx->pc = 0x3AA500u;
    // 0x3aa500: 0x1242002d  beq         $s2, $v0, . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x3aa500 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        // 0x3aa504: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x3aa500) {
            ctx->pc = 0x3AA5B8u;
            goto label_3aa5b8;
        }
    }
    ctx->pc = 0x3AA508u;
    // 0x3aa508: 0x1000003b  b           . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x3aa508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3aa50c: 0x32a40004  andi        $a0, $s5, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)4);
        if (branch_taken_0x3aa508) {
            ctx->pc = 0x3AA5F8u;
            goto label_3aa5f8;
        }
    }
    ctx->pc = 0x3AA510u;
label_3aa510:
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3aa510: 0x32a40004  andi        $a0, $s5, 0x4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r21 & (uint64_t)(uint16_t)4));
        // 0x3aa514: 0x32a30001  andi        $v1, $s5, 0x1
        SET_GPR_U64(ctx, 3, bb_r21 & (uint64_t)(uint16_t)1);
        // 0x3aa518: 0xafa401b0  sw          $a0, 0x1B0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 432), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3AA518u);
        // 0x3aa51c: 0x32b70084  andi        $s7, $s5, 0x84
        SET_GPR_U64(ctx, 23, bb_r21 & (uint64_t)(uint16_t)132);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_3aa520:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x3aa520: 0x32020007  andi        $v0, $s0, 0x7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r16 & (uint64_t)(uint16_t)7));
        // 0x3aa524: 0x2694ffff  addiu       $s4, $s4, -0x1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 4294967295)))));
        // 0x3aa528: 0x64420030  daddiu      $v0, $v0, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r2) + (int64_t)(int32_t)48));
        // 0x3aa52c: 0x1080fa  dsrl        $s0, $s0, 3
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 >> 3));
        // 0x3aa530: 0x304200ff  andi        $v0, $v0, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)255));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x3aa534: 0x1600fffa  bnez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3aa534u;
    {
        const bool branch_taken_0x3aa534 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AA538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA534u;
        // 0x3aa538: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2), 0x3aa538u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa534) {
            ctx->pc = 0x3AA520u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3aa520;
        }
    }
    ctx->pc = 0x3AA53Cu;
    // 0x3aa53c: 0x10600035  beqz        $v1, . + 4 + (0x35 << 2)
    {
        const bool branch_taken_0x3aa53c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x3aa540: 0x24030030  addiu       $v1, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        if (branch_taken_0x3aa53c) {
            ctx->pc = 0x3AA614u;
            goto label_3aa614;
        }
    }
    ctx->pc = 0x3AA544u;
    // 0x3aa544: 0x10430034  beq         $v0, $v1, . + 4 + (0x34 << 2)
    {
        const bool branch_taken_0x3aa544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x3aa548: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x3aa544) {
            ctx->pc = 0x3AA618u;
            goto label_3aa618;
        }
    }
    // 0x3aa54c: 0x2694ffff  addiu       $s4, $s4, -0x1
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x3aa550: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x3aa550u;
    {
        const bool branch_taken_0x3aa550 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA550u;
        // 0x3aa554: 0xa2830000  sb          $v1, 0x0($s4) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3), 0x3aa554u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa550) {
            ctx->pc = 0x3AA618u;
            goto label_3aa618;
        }
    }
label_3aa558:
    // 0x3aa558: 0x2e02000a  sltiu       $v0, $s0, 0xA
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3aa55c: 0x32b70084  andi        $s7, $s5, 0x84
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)132);
    // 0x3aa560: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3aa560u;
    {
        const bool branch_taken_0x3aa560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AA564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA560u;
        // 0x3aa564: 0xafa501b0  sw          $a1, 0x1B0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 5), 0x3aa564u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa560) {
            ctx->pc = 0x3AA5A4u;
            goto label_3aa5a4;
        }
    }
    // 0x3aa568: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa56c: 0x0  nop
    // NOP
label_3aa570:
    // 0x3aa570: 0xc0ee516  jal         func_3B9458
    SET_GPR_U32(ctx, 31, 0x3AA578u);
    // 0x3aa574: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___umoddi3_0x3b9458, 0x3b9458u, 0x3aa578u)) {
        return;
    }
    ctx->pc = 0x3AA578u;
label_3aa578:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x3aa578: 0x2694ffff  addiu       $s4, $s4, -0x1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 4294967295)))));
        // 0x3aa57c: 0x64420030  daddiu      $v0, $v0, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r2) + (int64_t)(int32_t)48));
        // 0x3aa580: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3aa584: 0x304200ff  andi        $v0, $v0, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)255));
        // 0x3aa588: 0x2405000a  addiu       $a1, $zero, 0xA
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x3aa58c: 0xc0ee3a2  jal         func_3B8E88
    SET_GPR_U32(ctx, 31, 0x3AA594u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA58Cu;
    // 0x3aa590: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2), 0x3aa590u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___udivdi3_0x3b8e88, 0x3b8e88u, 0x3aa594u)) {
        return;
    }
    ctx->pc = 0x3AA594u;
label_3aa594:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = 0;
        // 0x3aa594: 0x40802d  daddu       $s0, $v0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3aa598: 0x2e02000a  sltiu       $v0, $s0, 0xA
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r16 < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3aa59c: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    {
        const bool branch_taken_0x3aa59c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3aa5a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3aa59c) {
            ctx->pc = 0x3AA570u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3aa570;
        }
    }
    ctx->pc = 0x3AA5A4u;
label_3aa5a4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x3aa5a4: 0x66020030  daddiu      $v0, $s0, 0x30
        static_cast<void>(bb_r2 = static_cast<uint64_t>((int64_t)GPR_S64(ctx, 16) + (int64_t)(int32_t)48));
        // 0x3aa5a8: 0x2694ffff  addiu       $s4, $s4, -0x1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 4294967295)))));
        // 0x3aa5ac: 0x304200ff  andi        $v0, $v0, 0xFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)255));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x3aa5b0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x3aa5b0u;
    {
        const bool branch_taken_0x3aa5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA5B0u;
        // 0x3aa5b4: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2), 0x3aa5b4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa5b0) {
            ctx->pc = 0x3AA614u;
            goto label_3aa614;
        }
    }
    ctx->pc = 0x3AA5B8u;
label_3aa5b8:
    {
        uint64_t bb_r6 = 0;
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3aa5b8: 0x32a60004  andi        $a2, $s5, 0x4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r21 & (uint64_t)(uint16_t)4));
        // 0x3aa5bc: 0x32b70084  andi        $s7, $s5, 0x84
        SET_GPR_U64(ctx, 23, bb_r21 & (uint64_t)(uint16_t)132);
        // 0x3aa5c0: 0xafa601b0  sw          $a2, 0x1B0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 432), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AA5C0u);
        // 0x3aa5c4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_3aa5c8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x3aa5c8: 0x8fa301a0  lw          $v1, 0x1A0($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 416), ctx->pc = 0x3AA5C8u)))));
        // 0x3aa5cc: 0x3202000f  andi        $v0, $s0, 0xF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r16 & (uint64_t)(uint16_t)15));
        // 0x3aa5d0: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x3aa5d4: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x3aa5d8: 0x2694ffff  addiu       $s4, $s4, -0x1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 4294967295)))));
        // 0x3aa5dc: 0x621021  addu        $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x3aa5e0: 0x10813a  dsrl        $s0, $s0, 4
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r16 >> 4));
        // 0x3aa5e4: 0x90430000  lbu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x3AA5E4u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x3aa5e8: 0x1600fff7  bnez        $s0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3aa5e8u;
    {
        const bool branch_taken_0x3aa5e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AA5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA5E8u;
        // 0x3aa5ec: 0xa2830000  sb          $v1, 0x0($s4) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3), 0x3aa5ecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa5e8) {
            ctx->pc = 0x3AA5C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3aa5c8;
        }
    }
    ctx->pc = 0x3AA5F0u;
    // 0x3aa5f0: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x3aa5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3aa5f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x3aa5f0) {
            ctx->pc = 0x3AA618u;
            goto label_3aa618;
        }
    }
    ctx->pc = 0x3AA5F8u;
label_3aa5f8:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r20 = 0;
        // 0x3aa5f8: 0x2454f7f8  addiu       $s4, $v0, -0x808
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 2), 4294965240)))));
        // 0x3aa5fc: 0xafa401b0  sw          $a0, 0x1B0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 432), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x3AA5FCu);
        // 0x3aa600: 0x280202d  daddu       $a0, $s4, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3aa604: 0xc0e9637  jal         func_3A58DC
        SET_GPR_U32(ctx, 31, 0x3AA60Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x3aa608: 0x32b70084  andi        $s7, $s5, 0x84 (Delay Slot)
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)132);
    if (!runtime->callDirectStatic(rdram, ctx, &strlen_0x3a58dc, 0x3a58dcu, 0x3aa60cu)) {
        return;
    }
label_3aa60c:
    // 0x3aa60c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x3aa60cu;
    {
        const bool branch_taken_0x3aa60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA60Cu;
        // 0x3aa610: 0xafa2018c  sw          $v0, 0x18C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2), 0x3aa610u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa60c) {
            ctx->pc = 0x3AA67Cu;
            goto label_3aa67c;
        }
    }
label_3aa614:
    // 0x3aa614: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3aa614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3aa618:
    // 0x3aa618: 0x1642000c  bne         $s2, $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x3aa618 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        // 0x3aa61c: 0x3b41023  subu        $v0, $sp, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 20)));
        if (branch_taken_0x3aa618) {
            ctx->pc = 0x3AA64Cu;
            goto label_3aa64c;
        }
    }
    // 0x3aa620: 0x32a20200  andi        $v0, $s5, 0x200
    ctx->pc = 0x3aa620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)512);
    // 0x3aa624: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3aa624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3aa628: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3aa624) {
            ctx->pc = 0x3AA648u;
            goto label_3aa648;
        }
    }
    ctx->pc = 0x3AA62Cu;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3aa62c: 0x27a6016c  addiu       $a2, $sp, 0x16C
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 364));
        // 0x3aa630: 0x27a40010  addiu       $a0, $sp, 0x10
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x3aa634: 0x27a7018c  addiu       $a3, $sp, 0x18C
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 396));
    }
label_3aa638:
    // 0x3aa638: 0xc0eaba8  jal         func_3AAEA0
    SET_GPR_U32(ctx, 31, 0x3AA640u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003AAEA0_0x3aaea0, 0x3aaea0u, 0x3aa640u)) {
        return;
    }
    ctx->pc = 0x3AA640u;
label_3aa640:
    // 0x3aa640: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x3aa640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3aa644: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3aa640) {
            ctx->pc = 0x3AA67Cu;
            goto label_3aa67c;
        }
    }
label_3aa648:
    // 0x3aa648: 0x3b41023  subu        $v0, $sp, $s4
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 29), GPR_U32(ctx, 20)));
label_3aa64c:
    // 0x3aa64c: 0x2442016c  addiu       $v0, $v0, 0x16C
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 364));
    // 0x3aa650: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3aa650u;
    {
        const bool branch_taken_0x3aa650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA650u;
        // 0x3aa654: 0xafa2018c  sw          $v0, 0x18C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 396), GPR_U32(ctx, 2), 0x3aa654u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa650) {
            ctx->pc = 0x3AA67Cu;
            goto label_3aa67c;
        }
    }
    ctx->pc = 0x3AA658u;
label_3aa658:
    // 0x3aa658: 0x12c001fa  beqz        $s6, . + 4 + (0x1FA << 2)
    {
        const bool branch_taken_0x3aa658 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        // 0x3aa65c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x3aa658) {
            ctx->pc = 0x3AAE44u;
            goto label_3aae44;
        }
    }
    ctx->pc = 0x3AA660u;
    {
        uint64_t bb_r5 = 0;
        const uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3aa660: 0x32a50004  andi        $a1, $s5, 0x4
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r21 & (uint64_t)(uint16_t)4));
        // 0x3aa664: 0xa3b60010  sb          $s6, 0x10($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), (uint8_t)GPR_U32(ctx, 22), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AA664u);
        // 0x3aa668: 0x27b40010  addiu       $s4, $sp, 0x10
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x3aa66c: 0xafa2018c  sw          $v0, 0x18C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 396), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AA66Cu);
        // 0x3aa670: 0x32b70084  andi        $s7, $s5, 0x84
        SET_GPR_U64(ctx, 23, bb_r21 & (uint64_t)(uint16_t)132);
        // 0x3aa674: 0xa3a00180  sb          $zero, 0x180($sp)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AA674u);
        // 0x3aa678: 0xafa501b0  sw          $a1, 0x1B0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 432), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AA678u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_3aa67c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3aa67c: 0x8fa6018c  lw          $a2, 0x18C($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 396), ctx->pc = 0x3AA67Cu));
        // 0x3aa680: 0x8fa40198  lw          $a0, 0x198($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 408), ctx->pc = 0x3AA680u));
        // 0x3aa684: 0x83a30180  lb          $v1, 0x180($sp)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 384), ctx->pc = 0x3AA684u));
        // 0x3aa688: 0xc4102a  slt         $v0, $a2, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0));
        // 0x3aa68c: 0xc2200a  movz        $a0, $a2, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 6));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3aa690: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3aa690u;
    {
        const bool branch_taken_0x3aa690 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA690u;
        // 0x3aa694: 0xafa4019c  sw          $a0, 0x19C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 4), 0x3aa694u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa690) {
            ctx->pc = 0x3AA6A4u;
            goto label_3aa6a4;
        }
    }
    // 0x3aa698: 0x24840001  addiu       $a0, $a0, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3aa69c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3aa69cu;
    {
        const bool branch_taken_0x3aa69c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA69Cu;
        // 0x3aa6a0: 0xafa4019c  sw          $a0, 0x19C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 4), 0x3aa6a0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa69c) {
            ctx->pc = 0x3AA6B4u;
            goto label_3aa6b4;
        }
    }
    ctx->pc = 0x3AA6A4u;
label_3aa6a4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3aa6a4: 0x8fa5019c  lw          $a1, 0x19C($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 412), ctx->pc = 0x3AA6A4u)))));
        // 0x3aa6a8: 0x32a20002  andi        $v0, $s5, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 21) & (uint64_t)(uint16_t)2));
        // 0x3aa6ac: 0x452821  addu        $a1, $v0, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r5))))));
        // 0x3aa6b0: 0xafa5019c  sw          $a1, 0x19C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 412), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AA6B0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_3aa6b4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3aa6b4: 0x8fa6019c  lw          $a2, 0x19C($sp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 412), ctx->pc = 0x3AA6B4u)))));
        // 0x3aa6b8: 0x8fa20194  lw          $v0, 0x194($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 404), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AA6B8u)))));
        // 0x3aa6bc: 0xc2302a  slt         $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3aa6c0: 0x16e0005a  bnez        $s7, . + 4 + (0x5A << 2)
    ctx->pc = 0x3aa6c0u;
    {
        const bool branch_taken_0x3aa6c0 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AA6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA6C0u;
        // 0x3aa6c4: 0xafa601a4  sw          $a2, 0x1A4($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 6), 0x3aa6c4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa6c0) {
            ctx->pc = 0x3AA82Cu;
            goto label_3aa82c;
        }
    }
    ctx->pc = 0x3AA6C8u;
    {
        uint64_t bb_r3 = 0;
        // 0x3aa6c8: 0x8fa3019c  lw          $v1, 0x19C($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 412), ctx->pc = 0x3AA6C8u)))));
        // 0x3aa6cc: 0x438023  subu        $s0, $v0, $v1
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), static_cast<uint32_t>(bb_r3)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3aa6d0: 0x1a000056  blez        $s0, . + 4 + (0x56 << 2)
    {
        const bool branch_taken_0x3aa6d0 = (GPR_S64(ctx, 16) <= 0);
        // 0x3aa6d4: 0x2a020011  slti        $v0, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        if (branch_taken_0x3aa6d0) {
            ctx->pc = 0x3AA82Cu;
            goto label_3aa82c;
        }
    }
    ctx->pc = 0x3AA6D8u;
    // 0x3aa6d8: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    {
        const bool branch_taken_0x3aa6d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3aa6dc: 0x3c120046  lui         $s2, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x3aa6d8) {
            ctx->pc = 0x3AA79Cu;
            goto label_3aa79c;
        }
    }
    // 0x3aa6e0: 0x9622000c  lhu         $v0, 0xC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3aa6e0u));
    // 0x3aa6e4: 0x0  nop
    // NOP
label_3aa6e8:
    // 0x3aa6e8: 0x30420200  andi        $v0, $v0, 0x200
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x3aa6ec: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x3aa6ecu;
    {
        const bool branch_taken_0x3aa6ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aa6ec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AA6ECu;
            // 0x3aa6f0: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3aa6f0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AA768u;
            goto label_3aa768;
        }
    }
    ctx->pc = 0x3AA6F4u;
    {
        uint64_t bb_r6 = 0;
        // 0x3aa6f4: 0x8e260008  lw          $a2, 0x8($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->pc = 0x3AA6F4u)))));
        // 0x3aa6f8: 0x28c20011  slti        $v0, $a2, 0x11
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)(int32_t)17) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3aa6fc: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x3aa6fcu;
    {
        const bool branch_taken_0x3aa6fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aa6fc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AA6FCu;
            // 0x3aa700: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3aa700u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AA748u;
            goto label_3aa748;
        }
    }
    ctx->pc = 0x3AA704u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aa704: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AA704u)))));
        // 0x3aa708: 0x2643f7a0  addiu       $v1, $s2, -0x860
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 4294965152)))));
        // 0x3aa70c: 0x68640007  ldl         $a0, 0x7($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AA70Cu); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem << shift))); }
        // 0x3aa710: 0x6c640000  ldr         $a0, 0x0($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3AA710u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem >> shift))); }
        // 0x3aa714: 0x6865000f  ldl         $a1, 0xF($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3AA714u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem << shift))); }
        // 0x3aa718: 0x6c650008  ldr         $a1, 0x8($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AA718u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem >> shift))); }
        // 0x3aa71c: 0xb0440007  sdl         $a0, 0x7($v0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AA71Cu); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AA71Cu); }
        // 0x3aa720: 0xb4440000  sdr         $a0, 0x0($v0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AA720u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AA720u); }
        // 0x3aa724: 0xb045000f  sdl         $a1, 0xF($v0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AA724u); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AA724u); }
        // 0x3aa728: 0xb4450008  sdr         $a1, 0x8($v0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AA728u); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AA728u); }
        // 0x3aa72c: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AA72Cu)))));
        // 0x3aa730: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AA730u)))));
        // 0x3aa734: 0x24630010  addiu       $v1, $v1, 0x10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 16)))));
        // 0x3aa738: 0x2442fff0  addiu       $v0, $v0, -0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967280)))));
        // 0x3aa73c: 0xae230000  sw          $v1, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AA73Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3aa740: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x3aa740u;
    {
        const bool branch_taken_0x3aa740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA740u;
        // 0x3aa744: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2), 0x3aa744u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa740) {
            ctx->pc = 0x3AA78Cu;
            goto label_3aa78c;
        }
    }
label_3aa748:
    // 0x3aa748: 0xc0e9452  jal         func_3A5148
    SET_GPR_U32(ctx, 31, 0x3AA750u);
    // 0x3aa74c: 0x2645f7a0  addiu       $a1, $s2, -0x860 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965152));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x3aa750u)) {
        return;
    }
    ctx->pc = 0x3AA750u;
label_3aa750:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aa750: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AA750u)))));
        // 0x3aa754: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AA754u)))));
        // 0x3aa758: 0xae200008  sw          $zero, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AA758u);
        // 0x3aa75c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3aa760: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3aa760u;
    {
        const bool branch_taken_0x3aa760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA760u;
        // 0x3aa764: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3), 0x3aa764u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa760) {
            ctx->pc = 0x3AA78Cu;
            goto label_3aa78c;
        }
    }
label_3aa768:
    // 0x3aa768: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3aa768u;
    {
        const bool branch_taken_0x3aa768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aa768) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AA768u;
            // 0x3aa76c: 0x8624000e  lh          $a0, 0xE($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 14), 0x3aa76cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AA77Cu;
            goto label_3aa77c;
        }
    }
    ctx->pc = 0x3AA770u;
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aa770: 0x24040001  addiu       $a0, $zero, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3aa774: 0xa624000e  sh          $a0, 0xE($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 14), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3AA774u);
        // 0x3aa778: 0x8624000e  lh          $a0, 0xE($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 14), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3AA778u)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_3aa77c:
    // 0x3aa77c: 0x2645f7a0  addiu       $a1, $s2, -0x860
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965152));
    // 0x3aa780: 0x24060010  addiu       $a2, $zero, 0x10
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3aa784: 0xc0ea720  jal         func_3A9C80
    SET_GPR_U32(ctx, 31, 0x3AA78Cu);
    // 0x3aa788: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A9C80_0x3a9c80, 0x3a9c80u, 0x3aa78cu)) {
        return;
    }
    ctx->pc = 0x3AA78Cu;
label_3aa78c:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3aa78c: 0x2610fff0  addiu       $s0, $s0, -0x10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294967280)))));
        // 0x3aa790: 0x2a020011  slti        $v0, $s0, 0x11
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)(int32_t)17) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3aa794: 0x5040ffd4  beql        $v0, $zero, . + 4 + (-0x2C << 2)
    ctx->pc = 0x3aa794u;
    {
        const bool branch_taken_0x3aa794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aa794) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AA794u;
            // 0x3aa798: 0x9622000c  lhu         $v0, 0xC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3aa798u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AA6E8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3aa6e8;
        }
    }
    ctx->pc = 0x3AA79Cu;
label_3aa79c:
    {
        uint64_t bb_r2 = 0;
        // 0x3aa79c: 0x9622000c  lhu         $v0, 0xC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 12), ctx->pc = 0x3AA79Cu))));
        // 0x3aa7a0: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3aa7a4: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x3aa7a4u;
    {
        const bool branch_taken_0x3aa7a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aa7a4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AA7A4u;
            // 0x3aa7a8: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3aa7a8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AA808u;
            goto label_3aa808;
        }
    }
    ctx->pc = 0x3AA7ACu;
    {
        uint64_t bb_r6 = 0;
        // 0x3aa7ac: 0x8e260008  lw          $a2, 0x8($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->pc = 0x3AA7ACu)))));
        // 0x3aa7b0: 0x206102a  slt         $v0, $s0, $a2
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)static_cast<int64_t>(bb_r6)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3aa7b4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x3aa7b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3aa7b8: 0x2645f7a0  addiu       $a1, $s2, -0x860 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965152));
        if (branch_taken_0x3aa7b4) {
            ctx->pc = 0x3AA7E4u;
            goto label_3aa7e4;
        }
    }
    // 0x3aa7bc: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3aa7bcu));
    // 0x3aa7c0: 0xc0e9452  jal         func_3A5148
    SET_GPR_U32(ctx, 31, 0x3AA7C8u);
    // 0x3aa7c4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x3aa7c8u)) {
        return;
    }
    ctx->pc = 0x3AA7C8u;
label_3aa7c8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aa7c8: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AA7C8u)))));
        // 0x3aa7cc: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AA7CCu)))));
        // 0x3aa7d0: 0x701821  addu        $v1, $v1, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r16))))));
        // 0x3aa7d4: 0x501023  subu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r16))))));
        // 0x3aa7d8: 0xae230000  sw          $v1, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AA7D8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3aa7dc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x3aa7dcu;
    {
        const bool branch_taken_0x3aa7dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA7DCu;
        // 0x3aa7e0: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2), 0x3aa7e0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa7dc) {
            ctx->pc = 0x3AA82Cu;
            goto label_3aa82c;
        }
    }
label_3aa7e4:
    // 0x3aa7e4: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3aa7e4u));
    // 0x3aa7e8: 0xc0e9452  jal         func_3A5148
    SET_GPR_U32(ctx, 31, 0x3AA7F0u);
    // 0x3aa7ec: 0x2645f7a0  addiu       $a1, $s2, -0x860 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965152));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x3aa7f0u)) {
        return;
    }
    ctx->pc = 0x3AA7F0u;
label_3aa7f0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aa7f0: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AA7F0u)))));
        // 0x3aa7f4: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AA7F4u)))));
        // 0x3aa7f8: 0xae200008  sw          $zero, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AA7F8u);
        // 0x3aa7fc: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3aa800: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3aa800u;
    {
        const bool branch_taken_0x3aa800 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA800u;
        // 0x3aa804: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3), 0x3aa804u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa800) {
            ctx->pc = 0x3AA82Cu;
            goto label_3aa82c;
        }
    }
label_3aa808:
    // 0x3aa808: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3aa808u;
    {
        const bool branch_taken_0x3aa808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aa808) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AA808u;
            // 0x3aa80c: 0x8624000e  lh          $a0, 0xE($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 14), 0x3aa80cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AA81Cu;
            goto label_3aa81c;
        }
    }
    ctx->pc = 0x3AA810u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aa810: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3aa814: 0xa622000e  sh          $v0, 0xE($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 14), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3AA814u);
        // 0x3aa818: 0x8624000e  lh          $a0, 0xE($s1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 14), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3AA818u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3aa81c:
    // 0x3aa81c: 0x2645f7a0  addiu       $a1, $s2, -0x860
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965152));
    // 0x3aa820: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa824: 0xc0ea720  jal         func_3A9C80
    SET_GPR_U32(ctx, 31, 0x3AA82Cu);
    // 0x3aa828: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A9C80_0x3a9c80, 0x3a9c80u, 0x3aa82cu)) {
        return;
    }
label_3aa82c:
    // 0x3aa82c: 0x83a20180  lb          $v0, 0x180($sp)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 384), 0x3aa82cu));
    // 0x3aa830: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x3aa830u;
    {
        const bool branch_taken_0x3aa830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA830u;
        // 0x3aa834: 0x93a30180  lbu         $v1, 0x180($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 384), 0x3aa834u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa830) {
            ctx->pc = 0x3AA8A8u;
            goto label_3aa8a8;
        }
    }
    ctx->pc = 0x3AA838u;
    {
        uint64_t bb_r2 = 0;
        // 0x3aa838: 0x9622000c  lhu         $v0, 0xC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 12), ctx->pc = 0x3AA838u))));
        // 0x3aa83c: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3aa840: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x3aa840u;
    {
        const bool branch_taken_0x3aa840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aa840) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AA840u;
            // 0x3aa844: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3aa844u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AA87Cu;
            goto label_3aa87c;
        }
    }
    ctx->pc = 0x3AA848u;
    {
        uint64_t bb_r6 = 0;
        // 0x3aa848: 0x8e260008  lw          $a2, 0x8($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->pc = 0x3AA848u)))));
        // 0x3aa84c: 0x28c20002  slti        $v0, $a2, 0x2
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)(int32_t)2) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3aa850: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3aa850u;
    {
        const bool branch_taken_0x3aa850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aa850) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AA850u;
            // 0x3aa854: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3aa854u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AA874u;
            goto label_3aa874;
        }
    }
    ctx->pc = 0x3AA858u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aa858: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AA858u)))));
        // 0x3aa85c: 0xa0430000  sb          $v1, 0x0($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3AA85Cu);
        // 0x3aa860: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3AA860u)))));
        // 0x3aa864: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AA864u)))));
        // 0x3aa868: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3aa86c: 0x10000023  b           . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x3aa86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3aa870: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x3aa86c) {
            ctx->pc = 0x3AA8FCu;
            goto label_3aa8fc;
        }
    }
    ctx->pc = 0x3AA874u;
label_3aa874:
    // 0x3aa874: 0x10000025  b           . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x3aa874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3aa878: 0x27a50180  addiu       $a1, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        if (branch_taken_0x3aa874) {
            ctx->pc = 0x3AA90Cu;
            goto label_3aa90c;
        }
    }
label_3aa87c:
    // 0x3aa87c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3aa87cu;
    {
        const bool branch_taken_0x3aa87c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aa87c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AA87Cu;
            // 0x3aa880: 0x8624000e  lh          $a0, 0xE($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 14), 0x3aa880u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AA890u;
            goto label_3aa890;
        }
    }
    ctx->pc = 0x3AA884u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aa884: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3aa888: 0xa622000e  sh          $v0, 0xE($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 14), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3AA888u);
        // 0x3aa88c: 0x8624000e  lh          $a0, 0xE($s1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 14), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3AA88Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3aa890:
    // 0x3aa890: 0x27a50180  addiu       $a1, $sp, 0x180
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
    // 0x3aa894: 0x24060001  addiu       $a2, $zero, 0x1
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3aa898: 0xc0ea720  jal         func_3A9C80
    SET_GPR_U32(ctx, 31, 0x3AA8A0u);
    // 0x3aa89c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A9C80_0x3a9c80, 0x3a9c80u, 0x3aa8a0u)) {
        return;
    }
    ctx->pc = 0x3AA8A0u;
label_3aa8a0:
    // 0x3aa8a0: 0x1000002d  b           . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x3aa8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3aa8a4: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        if (branch_taken_0x3aa8a0) {
            ctx->pc = 0x3AA958u;
            goto label_3aa958;
        }
    }
label_3aa8a8:
    // 0x3aa8a8: 0x32a20002  andi        $v0, $s5, 0x2
    ctx->pc = 0x3aa8a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)2);
    // 0x3aa8ac: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x3aa8ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3aa8b0: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        if (branch_taken_0x3aa8ac) {
            ctx->pc = 0x3AA954u;
            goto label_3aa954;
        }
    }
    ctx->pc = 0x3AA8B4u;
    {
        uint64_t bb_r3 = 0;
        // 0x3aa8b4: 0x9623000c  lhu         $v1, 0xC($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 12), ctx->pc = 0x3AA8B4u))));
        // 0x3aa8b8: 0xa3a20170  sb          $v0, 0x170($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 368), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AA8B8u);
        // 0x3aa8bc: 0x30630200  andi        $v1, $v1, 0x200
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3aa8c0: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x3aa8c0u;
    {
        const bool branch_taken_0x3aa8c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA8C0u;
        // 0x3aa8c4: 0xa3b60171  sb          $s6, 0x171($sp) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 29), 369), (uint8_t)GPR_U32(ctx, 22), 0x3aa8c4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa8c0) {
            ctx->pc = 0x3AA92Cu;
            goto label_3aa92c;
        }
    }
    ctx->pc = 0x3AA8C8u;
    {
        uint64_t bb_r6 = 0;
        // 0x3aa8c8: 0x8e260008  lw          $a2, 0x8($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->pc = 0x3AA8C8u)))));
        // 0x3aa8cc: 0x28c20003  slti        $v0, $a2, 0x3
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)(int32_t)3) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3aa8d0: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x3aa8d0u;
    {
        const bool branch_taken_0x3aa8d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aa8d0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AA8D0u;
            // 0x3aa8d4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3aa8d4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AA908u;
            goto label_3aa908;
        }
    }
    ctx->pc = 0x3AA8D8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3aa8d8: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AA8D8u)))));
        // 0x3aa8dc: 0x83a50170  lb          $a1, 0x170($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 368), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3AA8DCu)))));
        // 0x3aa8e0: 0x83a60171  lb          $a2, 0x171($sp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 369), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AA8E0u)))));
        // 0x3aa8e4: 0xa0450000  sb          $a1, 0x0($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), (uint8_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AA8E4u);
        // 0x3aa8e8: 0xa0460001  sb          $a2, 0x1($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1), (uint8_t)static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AA8E8u);
        // 0x3aa8ec: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AA8ECu)))));
        // 0x3aa8f0: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AA8F0u)))));
        // 0x3aa8f4: 0x24630002  addiu       $v1, $v1, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x3aa8f8: 0x2442fffe  addiu       $v0, $v0, -0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967294)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_3aa8fc:
    // 0x3aa8fc: 0xae230000  sw          $v1, 0x0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3), 0x3aa8fcu);
    // 0x3aa900: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x3aa900u;
    {
        const bool branch_taken_0x3aa900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA900u;
        // 0x3aa904: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2), 0x3aa904u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa900) {
            ctx->pc = 0x3AA954u;
            goto label_3aa954;
        }
    }
label_3aa908:
    // 0x3aa908: 0x27a50170  addiu       $a1, $sp, 0x170
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
label_3aa90c:
    // 0x3aa90c: 0xc0e9452  jal         func_3A5148
    SET_GPR_U32(ctx, 31, 0x3AA914u);
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x3aa914u)) {
        return;
    }
    ctx->pc = 0x3AA914u;
label_3aa914:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aa914: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AA914u)))));
        // 0x3aa918: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AA918u)))));
        // 0x3aa91c: 0xae200008  sw          $zero, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AA91Cu);
        // 0x3aa920: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3aa924: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3aa924u;
    {
        const bool branch_taken_0x3aa924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA924u;
        // 0x3aa928: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3), 0x3aa928u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa924) {
            ctx->pc = 0x3AA954u;
            goto label_3aa954;
        }
    }
label_3aa92c:
    // 0x3aa92c: 0x8e22000c  lw          $v0, 0xC($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3aa92cu));
    // 0x3aa930: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3aa930u;
    {
        const bool branch_taken_0x3aa930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aa930) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AA930u;
            // 0x3aa934: 0x8624000e  lh          $a0, 0xE($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 14), 0x3aa934u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AA944u;
            goto label_3aa944;
        }
    }
    ctx->pc = 0x3AA938u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aa938: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3aa93c: 0xa622000e  sh          $v0, 0xE($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 14), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3AA93Cu);
        // 0x3aa940: 0x8624000e  lh          $a0, 0xE($s1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 14), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3AA940u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3aa944:
    // 0x3aa944: 0x27a50170  addiu       $a1, $sp, 0x170
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x3aa948: 0x24060002  addiu       $a2, $zero, 0x2
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3aa94c: 0xc0ea720  jal         func_3A9C80
    SET_GPR_U32(ctx, 31, 0x3AA954u);
    // 0x3aa950: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A9C80_0x3a9c80, 0x3a9c80u, 0x3aa954u)) {
        return;
    }
label_3aa954:
    // 0x3aa954: 0x24020080  addiu       $v0, $zero, 0x80
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_3aa958:
    // 0x3aa958: 0x16e2005b  bne         $s7, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x3aa958u;
    {
        const bool branch_taken_0x3aa958 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x3AA95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA958u;
        // 0x3aa95c: 0x8fa2018c  lw          $v0, 0x18C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 396), 0x3aa95cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa958) {
            ctx->pc = 0x3AAAC8u;
            goto label_3aaac8;
        }
    }
    ctx->pc = 0x3AA960u;
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3aa960: 0x8fa50194  lw          $a1, 0x194($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 404), ctx->pc = 0x3AA960u)))));
        // 0x3aa964: 0x8fa6019c  lw          $a2, 0x19C($sp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 412), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AA964u)))));
        // 0x3aa968: 0xa68023  subu        $s0, $a1, $a2
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r6)));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3aa96c: 0x1a000055  blez        $s0, . + 4 + (0x55 << 2)
    {
        const bool branch_taken_0x3aa96c = (GPR_S64(ctx, 16) <= 0);
        // 0x3aa970: 0x2a020011  slti        $v0, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        if (branch_taken_0x3aa96c) {
            ctx->pc = 0x3AAAC4u;
            goto label_3aaac4;
        }
    }
    ctx->pc = 0x3AA974u;
    // 0x3aa974: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x3aa974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3aa978: 0x3c120046  lui         $s2, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x3aa974) {
            ctx->pc = 0x3AAA34u;
            goto label_3aaa34;
        }
    }
    // 0x3aa97c: 0x24150001  addiu       $s5, $zero, 0x1
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3aa980: 0x9622000c  lhu         $v0, 0xC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3aa980u));
    // 0x3aa984: 0x0  nop
    // NOP
label_3aa988:
    // 0x3aa988: 0x30420200  andi        $v0, $v0, 0x200
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x3aa98c: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x3aa98cu;
    {
        const bool branch_taken_0x3aa98c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aa98c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AA98Cu;
            // 0x3aa990: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3aa990u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AAA08u;
            goto label_3aaa08;
        }
    }
    ctx->pc = 0x3AA994u;
    {
        uint64_t bb_r6 = 0;
        // 0x3aa994: 0x8e260008  lw          $a2, 0x8($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->pc = 0x3AA994u)))));
        // 0x3aa998: 0x28c20011  slti        $v0, $a2, 0x11
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)(int32_t)17) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3aa99c: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x3aa99cu;
    {
        const bool branch_taken_0x3aa99c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aa99c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AA99Cu;
            // 0x3aa9a0: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3aa9a0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AA9E8u;
            goto label_3aa9e8;
        }
    }
    ctx->pc = 0x3AA9A4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aa9a4: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AA9A4u)))));
        // 0x3aa9a8: 0x2646f7b0  addiu       $a2, $s2, -0x850
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 4294965168)))));
        // 0x3aa9ac: 0x68c30007  ldl         $v1, 0x7($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AA9ACu); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem << shift))); }
        // 0x3aa9b0: 0x6cc30000  ldr         $v1, 0x0($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AA9B0u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem >> shift))); }
        // 0x3aa9b4: 0x68c4000f  ldl         $a0, 0xF($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AA9B4u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem << shift))); }
        // 0x3aa9b8: 0x6cc40008  ldr         $a0, 0x8($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AA9B8u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem >> shift))); }
        // 0x3aa9bc: 0xb0430007  sdl         $v1, 0x7($v0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AA9BCu); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AA9BCu); }
        // 0x3aa9c0: 0xb4430000  sdr         $v1, 0x0($v0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AA9C0u); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AA9C0u); }
        // 0x3aa9c4: 0xb044000f  sdl         $a0, 0xF($v0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AA9C4u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AA9C4u); }
        // 0x3aa9c8: 0xb4440008  sdr         $a0, 0x8($v0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AA9C8u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AA9C8u); }
        // 0x3aa9cc: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AA9CCu)))));
        // 0x3aa9d0: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AA9D0u)))));
        // 0x3aa9d4: 0x24630010  addiu       $v1, $v1, 0x10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 16)))));
        // 0x3aa9d8: 0x2442fff0  addiu       $v0, $v0, -0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967280)))));
        // 0x3aa9dc: 0xae230000  sw          $v1, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AA9DCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3aa9e0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3aa9e0u;
    {
        const bool branch_taken_0x3aa9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA9E0u;
        // 0x3aa9e4: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2), 0x3aa9e4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa9e0) {
            ctx->pc = 0x3AAA24u;
            goto label_3aaa24;
        }
    }
label_3aa9e8:
    // 0x3aa9e8: 0xc0e9452  jal         func_3A5148
    SET_GPR_U32(ctx, 31, 0x3AA9F0u);
    // 0x3aa9ec: 0x2645f7b0  addiu       $a1, $s2, -0x850 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965168));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x3aa9f0u)) {
        return;
    }
    ctx->pc = 0x3AA9F0u;
label_3aa9f0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aa9f0: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AA9F0u)))));
        // 0x3aa9f4: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AA9F4u)))));
        // 0x3aa9f8: 0xae200008  sw          $zero, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AA9F8u);
        // 0x3aa9fc: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3aaa00: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3aaa00u;
    {
        const bool branch_taken_0x3aaa00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AAA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAA00u;
        // 0x3aaa04: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3), 0x3aaa04u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aaa00) {
            ctx->pc = 0x3AAA24u;
            goto label_3aaa24;
        }
    }
label_3aaa08:
    // 0x3aaa08: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3aaa08u;
    {
        const bool branch_taken_0x3aaa08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aaa08) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AAA08u;
            // 0x3aaa0c: 0xa635000e  sh          $s5, 0xE($s1) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 21), 0x3aaa0cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AAA10u;
            goto label_3aaa10;
        }
    }
label_3aaa10:
    // 0x3aaa10: 0x8624000e  lh          $a0, 0xE($s1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 14), 0x3aaa10u));
    // 0x3aaa14: 0x2645f7b0  addiu       $a1, $s2, -0x850
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965168));
    // 0x3aaa18: 0x24060010  addiu       $a2, $zero, 0x10
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3aaa1c: 0xc0ea720  jal         func_3A9C80
    SET_GPR_U32(ctx, 31, 0x3AAA24u);
    // 0x3aaa20: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A9C80_0x3a9c80, 0x3a9c80u, 0x3aaa24u)) {
        return;
    }
    ctx->pc = 0x3AAA24u;
label_3aaa24:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3aaa24: 0x2610fff0  addiu       $s0, $s0, -0x10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294967280)))));
        // 0x3aaa28: 0x2a020011  slti        $v0, $s0, 0x11
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)(int32_t)17) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3aaa2c: 0x5040ffd6  beql        $v0, $zero, . + 4 + (-0x2A << 2)
    ctx->pc = 0x3aaa2cu;
    {
        const bool branch_taken_0x3aaa2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aaa2c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AAA2Cu;
            // 0x3aaa30: 0x9622000c  lhu         $v0, 0xC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3aaa30u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AA988u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3aa988;
        }
    }
    ctx->pc = 0x3AAA34u;
label_3aaa34:
    {
        uint64_t bb_r2 = 0;
        // 0x3aaa34: 0x9622000c  lhu         $v0, 0xC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 12), ctx->pc = 0x3AAA34u))));
        // 0x3aaa38: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3aaa3c: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x3aaa3cu;
    {
        const bool branch_taken_0x3aaa3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aaa3c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AAA3Cu;
            // 0x3aaa40: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3aaa40u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AAAA0u;
            goto label_3aaaa0;
        }
    }
    ctx->pc = 0x3AAA44u;
    {
        uint64_t bb_r6 = 0;
        // 0x3aaa44: 0x8e260008  lw          $a2, 0x8($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->pc = 0x3AAA44u)))));
        // 0x3aaa48: 0x206102a  slt         $v0, $s0, $a2
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)static_cast<int64_t>(bb_r6)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3aaa4c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x3aaa4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3aaa50: 0x2645f7b0  addiu       $a1, $s2, -0x850 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965168));
        if (branch_taken_0x3aaa4c) {
            ctx->pc = 0x3AAA7Cu;
            goto label_3aaa7c;
        }
    }
    // 0x3aaa54: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3aaa54u));
    // 0x3aaa58: 0xc0e9452  jal         func_3A5148
    SET_GPR_U32(ctx, 31, 0x3AAA60u);
    // 0x3aaa5c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x3aaa60u)) {
        return;
    }
    ctx->pc = 0x3AAA60u;
label_3aaa60:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aaa60: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AAA60u)))));
        // 0x3aaa64: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AAA64u)))));
        // 0x3aaa68: 0x701821  addu        $v1, $v1, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r16))))));
        // 0x3aaa6c: 0x501023  subu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r16))))));
        // 0x3aaa70: 0xae230000  sw          $v1, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AAA70u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3aaa74: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x3aaa74u;
    {
        const bool branch_taken_0x3aaa74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AAA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAA74u;
        // 0x3aaa78: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2), 0x3aaa78u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aaa74) {
            ctx->pc = 0x3AAAC4u;
            goto label_3aaac4;
        }
    }
label_3aaa7c:
    // 0x3aaa7c: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3aaa7cu));
    // 0x3aaa80: 0xc0e9452  jal         func_3A5148
    SET_GPR_U32(ctx, 31, 0x3AAA88u);
    // 0x3aaa84: 0x2645f7b0  addiu       $a1, $s2, -0x850 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965168));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x3aaa88u)) {
        return;
    }
    ctx->pc = 0x3AAA88u;
label_3aaa88:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aaa88: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AAA88u)))));
        // 0x3aaa8c: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AAA8Cu)))));
        // 0x3aaa90: 0xae200008  sw          $zero, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AAA90u);
        // 0x3aaa94: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3aaa98: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3aaa98u;
    {
        const bool branch_taken_0x3aaa98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AAA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAA98u;
        // 0x3aaa9c: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3), 0x3aaa9cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aaa98) {
            ctx->pc = 0x3AAAC4u;
            goto label_3aaac4;
        }
    }
label_3aaaa0:
    // 0x3aaaa0: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3aaaa0u;
    {
        const bool branch_taken_0x3aaaa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aaaa0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AAAA0u;
            // 0x3aaaa4: 0x8624000e  lh          $a0, 0xE($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 14), 0x3aaaa4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AAAB4u;
            goto label_3aaab4;
        }
    }
    ctx->pc = 0x3AAAA8u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aaaa8: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3aaaac: 0xa622000e  sh          $v0, 0xE($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 14), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3AAAACu);
        // 0x3aaab0: 0x8624000e  lh          $a0, 0xE($s1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 14), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3AAAB0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3aaab4:
    // 0x3aaab4: 0x2645f7b0  addiu       $a1, $s2, -0x850
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965168));
    // 0x3aaab8: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aaabc: 0xc0ea720  jal         func_3A9C80
    SET_GPR_U32(ctx, 31, 0x3AAAC4u);
    // 0x3aaac0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A9C80_0x3a9c80, 0x3a9c80u, 0x3aaac4u)) {
        return;
    }
label_3aaac4:
    // 0x3aaac4: 0x8fa2018c  lw          $v0, 0x18C($sp)
    ctx->pc = 0x3aaac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 396), 0x3aaac4u));
label_3aaac8:
    {
        uint64_t bb_r3 = 0;
        // 0x3aaac8: 0x8fa30198  lw          $v1, 0x198($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 408), ctx->pc = 0x3AAAC8u)))));
        // 0x3aaacc: 0x628023  subu        $s0, $v1, $v0
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 2)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3aaad0: 0x1a000054  blez        $s0, . + 4 + (0x54 << 2)
    {
        const bool branch_taken_0x3aaad0 = (GPR_S64(ctx, 16) <= 0);
        // 0x3aaad4: 0x2a020011  slti        $v0, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        if (branch_taken_0x3aaad0) {
            ctx->pc = 0x3AAC24u;
            goto label_3aac24;
        }
    }
    ctx->pc = 0x3AAAD8u;
    // 0x3aaad8: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    {
        const bool branch_taken_0x3aaad8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3aaadc: 0x3c120046  lui         $s2, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x3aaad8) {
            ctx->pc = 0x3AAB94u;
            goto label_3aab94;
        }
    }
    // 0x3aaae0: 0x24150001  addiu       $s5, $zero, 0x1
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3aaae4: 0x9622000c  lhu         $v0, 0xC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3aaae4u));
label_3aaae8:
    // 0x3aaae8: 0x30420200  andi        $v0, $v0, 0x200
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x3aaaec: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x3aaaecu;
    {
        const bool branch_taken_0x3aaaec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aaaec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AAAECu;
            // 0x3aaaf0: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3aaaf0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AAB68u;
            goto label_3aab68;
        }
    }
    ctx->pc = 0x3AAAF4u;
    {
        uint64_t bb_r6 = 0;
        // 0x3aaaf4: 0x8e260008  lw          $a2, 0x8($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->pc = 0x3AAAF4u)))));
        // 0x3aaaf8: 0x28c20011  slti        $v0, $a2, 0x11
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)(int32_t)17) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3aaafc: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x3aaafcu;
    {
        const bool branch_taken_0x3aaafc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aaafc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AAAFCu;
            // 0x3aab00: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3aab00u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AAB48u;
            goto label_3aab48;
        }
    }
    ctx->pc = 0x3AAB04u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aab04: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AAB04u)))));
        // 0x3aab08: 0x2643f7b0  addiu       $v1, $s2, -0x850
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 4294965168)))));
        // 0x3aab0c: 0x68640007  ldl         $a0, 0x7($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AAB0Cu); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem << shift))); }
        // 0x3aab10: 0x6c640000  ldr         $a0, 0x0($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3AAB10u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem >> shift))); }
        // 0x3aab14: 0x6865000f  ldl         $a1, 0xF($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3AAB14u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem << shift))); }
        // 0x3aab18: 0x6c650008  ldr         $a1, 0x8($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AAB18u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r5 = static_cast<uint64_t>((bb_r5 & keepMask) | (mem >> shift))); }
        // 0x3aab1c: 0xb0440007  sdl         $a0, 0x7($v0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AAB1Cu); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AAB1Cu); }
        // 0x3aab20: 0xb4440000  sdr         $a0, 0x0($v0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AAB20u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AAB20u); }
        // 0x3aab24: 0xb045000f  sdl         $a1, 0xF($v0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AAB24u); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AAB24u); }
        // 0x3aab28: 0xb4450008  sdr         $a1, 0x8($v0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AAB28u); uint64_t val = bb_r5; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AAB28u); }
        // 0x3aab2c: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AAB2Cu)))));
        // 0x3aab30: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AAB30u)))));
        // 0x3aab34: 0x24630010  addiu       $v1, $v1, 0x10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 16)))));
        // 0x3aab38: 0x2442fff0  addiu       $v0, $v0, -0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967280)))));
        // 0x3aab3c: 0xae230000  sw          $v1, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3AAB3Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3aab40: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3aab40u;
    {
        const bool branch_taken_0x3aab40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AAB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAB40u;
        // 0x3aab44: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2), 0x3aab44u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aab40) {
            ctx->pc = 0x3AAB84u;
            goto label_3aab84;
        }
    }
label_3aab48:
    // 0x3aab48: 0xc0e9452  jal         func_3A5148
    SET_GPR_U32(ctx, 31, 0x3AAB50u);
    // 0x3aab4c: 0x2645f7b0  addiu       $a1, $s2, -0x850 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965168));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x3aab50u)) {
        return;
    }
    ctx->pc = 0x3AAB50u;
label_3aab50:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aab50: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AAB50u)))));
        // 0x3aab54: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AAB54u)))));
        // 0x3aab58: 0xae200008  sw          $zero, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AAB58u);
        // 0x3aab5c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3aab60: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3aab60u;
    {
        const bool branch_taken_0x3aab60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AAB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAB60u;
        // 0x3aab64: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3), 0x3aab64u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aab60) {
            ctx->pc = 0x3AAB84u;
            goto label_3aab84;
        }
    }
label_3aab68:
    // 0x3aab68: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3aab68u;
    {
        const bool branch_taken_0x3aab68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aab68) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AAB68u;
            // 0x3aab6c: 0xa635000e  sh          $s5, 0xE($s1) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 21), 0x3aab6cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AAB70u;
            goto label_3aab70;
        }
    }
label_3aab70:
    // 0x3aab70: 0x8624000e  lh          $a0, 0xE($s1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 14), 0x3aab70u));
    // 0x3aab74: 0x2645f7b0  addiu       $a1, $s2, -0x850
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965168));
    // 0x3aab78: 0x24060010  addiu       $a2, $zero, 0x10
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3aab7c: 0xc0ea720  jal         func_3A9C80
    SET_GPR_U32(ctx, 31, 0x3AAB84u);
    // 0x3aab80: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A9C80_0x3a9c80, 0x3a9c80u, 0x3aab84u)) {
        return;
    }
    ctx->pc = 0x3AAB84u;
label_3aab84:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3aab84: 0x2610fff0  addiu       $s0, $s0, -0x10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294967280)))));
        // 0x3aab88: 0x2a020011  slti        $v0, $s0, 0x11
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)(int32_t)17) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3aab8c: 0x5040ffd6  beql        $v0, $zero, . + 4 + (-0x2A << 2)
    ctx->pc = 0x3aab8cu;
    {
        const bool branch_taken_0x3aab8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aab8c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AAB8Cu;
            // 0x3aab90: 0x9622000c  lhu         $v0, 0xC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3aab90u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AAAE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3aaae8;
        }
    }
    ctx->pc = 0x3AAB94u;
label_3aab94:
    {
        uint64_t bb_r2 = 0;
        // 0x3aab94: 0x9622000c  lhu         $v0, 0xC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 12), ctx->pc = 0x3AAB94u))));
        // 0x3aab98: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3aab9c: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x3aab9cu;
    {
        const bool branch_taken_0x3aab9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aab9c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AAB9Cu;
            // 0x3aaba0: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3aaba0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AAC00u;
            goto label_3aac00;
        }
    }
    ctx->pc = 0x3AABA4u;
    {
        uint64_t bb_r6 = 0;
        // 0x3aaba4: 0x8e260008  lw          $a2, 0x8($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->pc = 0x3AABA4u)))));
        // 0x3aaba8: 0x206102a  slt         $v0, $s0, $a2
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)static_cast<int64_t>(bb_r6)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3aabac: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x3aabac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3aabb0: 0x2645f7b0  addiu       $a1, $s2, -0x850 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965168));
        if (branch_taken_0x3aabac) {
            ctx->pc = 0x3AABDCu;
            goto label_3aabdc;
        }
    }
    // 0x3aabb4: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3aabb4u));
    // 0x3aabb8: 0xc0e9452  jal         func_3A5148
    SET_GPR_U32(ctx, 31, 0x3AABC0u);
    // 0x3aabbc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x3aabc0u)) {
        return;
    }
    ctx->pc = 0x3AABC0u;
label_3aabc0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aabc0: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AABC0u)))));
        // 0x3aabc4: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AABC4u)))));
        // 0x3aabc8: 0x701821  addu        $v1, $v1, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r16))))));
        // 0x3aabcc: 0x501023  subu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r16))))));
        // 0x3aabd0: 0xae230000  sw          $v1, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AABD0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3aabd4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x3aabd4u;
    {
        const bool branch_taken_0x3aabd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AABD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AABD4u;
        // 0x3aabd8: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2), 0x3aabd8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aabd4) {
            ctx->pc = 0x3AAC24u;
            goto label_3aac24;
        }
    }
label_3aabdc:
    // 0x3aabdc: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3aabdcu));
    // 0x3aabe0: 0xc0e9452  jal         func_3A5148
    SET_GPR_U32(ctx, 31, 0x3AABE8u);
    // 0x3aabe4: 0x2645f7b0  addiu       $a1, $s2, -0x850 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965168));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x3aabe8u)) {
        return;
    }
    ctx->pc = 0x3AABE8u;
label_3aabe8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aabe8: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AABE8u)))));
        // 0x3aabec: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AABECu)))));
        // 0x3aabf0: 0xae200008  sw          $zero, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AABF0u);
        // 0x3aabf4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3aabf8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3aabf8u;
    {
        const bool branch_taken_0x3aabf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AABF8u;
        // 0x3aabfc: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3), 0x3aabfcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aabf8) {
            ctx->pc = 0x3AAC24u;
            goto label_3aac24;
        }
    }
label_3aac00:
    // 0x3aac00: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3aac00u;
    {
        const bool branch_taken_0x3aac00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aac00) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AAC00u;
            // 0x3aac04: 0x8624000e  lh          $a0, 0xE($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 14), 0x3aac04u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AAC14u;
            goto label_3aac14;
        }
    }
    ctx->pc = 0x3AAC08u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aac08: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3aac0c: 0xa622000e  sh          $v0, 0xE($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 14), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3AAC0Cu);
        // 0x3aac10: 0x8624000e  lh          $a0, 0xE($s1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 14), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3AAC10u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3aac14:
    // 0x3aac14: 0x2645f7b0  addiu       $a1, $s2, -0x850
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965168));
    // 0x3aac18: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aac1c: 0xc0ea720  jal         func_3A9C80
    SET_GPR_U32(ctx, 31, 0x3AAC24u);
    // 0x3aac20: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A9C80_0x3a9c80, 0x3a9c80u, 0x3aac24u)) {
        return;
    }
    ctx->pc = 0x3AAC24u;
label_3aac24:
    {
        uint64_t bb_r2 = 0;
        // 0x3aac24: 0x9622000c  lhu         $v0, 0xC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 12), ctx->pc = 0x3AAC24u))));
        // 0x3aac28: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3aac2c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3aac2cu;
    {
        const bool branch_taken_0x3aac2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AAC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAC2Cu;
        // 0x3aac30: 0x8fa6018c  lw          $a2, 0x18C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 396), 0x3aac30u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aac2c) {
            ctx->pc = 0x3AAC90u;
            goto label_3aac90;
        }
    }
    ctx->pc = 0x3AAC34u;
    {
        uint64_t bb_r3 = 0;
        // 0x3aac34: 0x8e230008  lw          $v1, 0x8($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->pc = 0x3AAC34u)))));
        // 0x3aac38: 0xc3102a  slt         $v0, $a2, $v1
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3aac3c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3aac3cu;
    {
        const bool branch_taken_0x3aac3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AAC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAC3Cu;
        // 0x3aac40: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3aac40u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aac3c) {
            ctx->pc = 0x3AAC6Cu;
            goto label_3aac6c;
        }
    }
    // 0x3aac44: 0xc0e9452  jal         func_3A5148
    SET_GPR_U32(ctx, 31, 0x3AAC4Cu);
    // 0x3aac48: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x3aac4cu)) {
        return;
    }
    ctx->pc = 0x3AAC4Cu;
label_3aac4c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aac4c: 0x8fa4018c  lw          $a0, 0x18C($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 396), ctx->pc = 0x3AAC4Cu)))));
        // 0x3aac50: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3AAC50u)))));
        // 0x3aac54: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3AAC54u)))));
        // 0x3aac58: 0x641821  addu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x3aac5c: 0x441023  subu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x3aac60: 0xae230000  sw          $v1, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3AAC60u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3aac64: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x3aac64u;
    {
        const bool branch_taken_0x3aac64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AAC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAC64u;
        // 0x3aac68: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2), 0x3aac68u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aac64) {
            ctx->pc = 0x3AACB8u;
            goto label_3aacb8;
        }
    }
label_3aac6c:
    // 0x3aac6c: 0x60302d  daddu       $a2, $v1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aac70: 0xc0e9452  jal         func_3A5148
    SET_GPR_U32(ctx, 31, 0x3AAC78u);
    // 0x3aac74: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x3aac78u)) {
        return;
    }
    ctx->pc = 0x3AAC78u;
label_3aac78:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aac78: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AAC78u)))));
        // 0x3aac7c: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AAC7Cu)))));
        // 0x3aac80: 0xae200008  sw          $zero, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AAC80u);
        // 0x3aac84: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3aac88: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3aac88u;
    {
        const bool branch_taken_0x3aac88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AAC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAC88u;
        // 0x3aac8c: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3), 0x3aac8cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aac88) {
            ctx->pc = 0x3AACB8u;
            goto label_3aacb8;
        }
    }
label_3aac90:
    // 0x3aac90: 0x8e22000c  lw          $v0, 0xC($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3aac90u));
    // 0x3aac94: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3aac94u;
    {
        const bool branch_taken_0x3aac94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aac94) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AAC94u;
            // 0x3aac98: 0x8624000e  lh          $a0, 0xE($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 14), 0x3aac98u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AACA8u;
            goto label_3aaca8;
        }
    }
    ctx->pc = 0x3AAC9Cu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aac9c: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3aaca0: 0xa622000e  sh          $v0, 0xE($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 14), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3AACA0u);
        // 0x3aaca4: 0x8624000e  lh          $a0, 0xE($s1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 14), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3AACA4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3aaca8:
    // 0x3aaca8: 0x280282d  daddu       $a1, $s4, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aacac: 0x8fa6018c  lw          $a2, 0x18C($sp)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 396), 0x3aacacu));
    // 0x3aacb0: 0xc0ea720  jal         func_3A9C80
    SET_GPR_U32(ctx, 31, 0x3AACB8u);
    // 0x3aacb4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A9C80_0x3a9c80, 0x3a9c80u, 0x3aacb8u)) {
        return;
    }
label_3aacb8:
    // 0x3aacb8: 0x8fa401b0  lw          $a0, 0x1B0($sp)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 432), 0x3aacb8u));
    // 0x3aacbc: 0x10800059  beqz        $a0, . + 4 + (0x59 << 2)
    ctx->pc = 0x3aacbcu;
    {
        const bool branch_taken_0x3aacbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AACC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AACBCu;
        // 0x3aacc0: 0x8fa50194  lw          $a1, 0x194($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 404), 0x3aacc0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aacbc) {
            ctx->pc = 0x3AAE24u;
            goto label_3aae24;
        }
    }
    ctx->pc = 0x3AACC4u;
    {
        uint64_t bb_r6 = 0;
        // 0x3aacc4: 0x8fa6019c  lw          $a2, 0x19C($sp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 412), ctx->pc = 0x3AACC4u)))));
        // 0x3aacc8: 0xa68023  subu        $s0, $a1, $a2
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r6)));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3aaccc: 0x1a000055  blez        $s0, . + 4 + (0x55 << 2)
    {
        const bool branch_taken_0x3aaccc = (GPR_S64(ctx, 16) <= 0);
        // 0x3aacd0: 0x2a020011  slti        $v0, $s0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)17) ? 1 : 0);
        if (branch_taken_0x3aaccc) {
            ctx->pc = 0x3AAE24u;
            goto label_3aae24;
        }
    }
    ctx->pc = 0x3AACD4u;
    // 0x3aacd4: 0x1440002f  bnez        $v0, . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x3aacd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3aacd8: 0x3c120046  lui         $s2, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x3aacd4) {
            ctx->pc = 0x3AAD94u;
            goto label_3aad94;
        }
    }
    // 0x3aacdc: 0x24140001  addiu       $s4, $zero, 0x1
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3aace0: 0x9622000c  lhu         $v0, 0xC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3aace0u));
    // 0x3aace4: 0x0  nop
    // NOP
label_3aace8:
    // 0x3aace8: 0x30420200  andi        $v0, $v0, 0x200
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x3aacec: 0x5040001e  beql        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x3aacecu;
    {
        const bool branch_taken_0x3aacec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aacec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AACECu;
            // 0x3aacf0: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3aacf0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AAD68u;
            goto label_3aad68;
        }
    }
    ctx->pc = 0x3AACF4u;
    {
        uint64_t bb_r6 = 0;
        // 0x3aacf4: 0x8e260008  lw          $a2, 0x8($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->pc = 0x3AACF4u)))));
        // 0x3aacf8: 0x28c20011  slti        $v0, $a2, 0x11
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)(int32_t)17) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3aacfc: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x3aacfcu;
    {
        const bool branch_taken_0x3aacfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aacfc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AACFCu;
            // 0x3aad00: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3aad00u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AAD48u;
            goto label_3aad48;
        }
    }
    ctx->pc = 0x3AAD04u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aad04: 0x8e220000  lw          $v0, 0x0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AAD04u)))));
        // 0x3aad08: 0x2646f7a0  addiu       $a2, $s2, -0x860
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 4294965152)))));
        // 0x3aad0c: 0x68c30007  ldl         $v1, 0x7($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AAD0Cu); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem << shift))); }
        // 0x3aad10: 0x6cc30000  ldr         $v1, 0x0($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AAD10u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem >> shift))); }
        // 0x3aad14: 0x68c4000f  ldl         $a0, 0xF($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AAD14u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem << shift))); }
        // 0x3aad18: 0x6cc40008  ldr         $a0, 0x8($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AAD18u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem >> shift))); }
        // 0x3aad1c: 0xb0430007  sdl         $v1, 0x7($v0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AAD1Cu); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AAD1Cu); }
        // 0x3aad20: 0xb4430000  sdr         $v1, 0x0($v0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AAD20u); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AAD20u); }
        // 0x3aad24: 0xb044000f  sdl         $a0, 0xF($v0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AAD24u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AAD24u); }
        // 0x3aad28: 0xb4440008  sdr         $a0, 0x8($v0)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AAD28u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AAD28u); }
        // 0x3aad2c: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AAD2Cu)))));
        // 0x3aad30: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AAD30u)))));
        // 0x3aad34: 0x24630010  addiu       $v1, $v1, 0x10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 16)))));
        // 0x3aad38: 0x2442fff0  addiu       $v0, $v0, -0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967280)))));
        // 0x3aad3c: 0xae230000  sw          $v1, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3AAD3Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3aad40: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3aad40u;
    {
        const bool branch_taken_0x3aad40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AAD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAD40u;
        // 0x3aad44: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2), 0x3aad44u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aad40) {
            ctx->pc = 0x3AAD84u;
            goto label_3aad84;
        }
    }
label_3aad48:
    // 0x3aad48: 0xc0e9452  jal         func_3A5148
    SET_GPR_U32(ctx, 31, 0x3AAD50u);
    // 0x3aad4c: 0x2645f7a0  addiu       $a1, $s2, -0x860 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965152));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x3aad50u)) {
        return;
    }
    ctx->pc = 0x3AAD50u;
label_3aad50:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aad50: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AAD50u)))));
        // 0x3aad54: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AAD54u)))));
        // 0x3aad58: 0xae200008  sw          $zero, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AAD58u);
        // 0x3aad5c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3aad60: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3aad60u;
    {
        const bool branch_taken_0x3aad60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AAD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAD60u;
        // 0x3aad64: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3), 0x3aad64u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aad60) {
            ctx->pc = 0x3AAD84u;
            goto label_3aad84;
        }
    }
label_3aad68:
    // 0x3aad68: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3aad68u;
    {
        const bool branch_taken_0x3aad68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aad68) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AAD68u;
            // 0x3aad6c: 0xa634000e  sh          $s4, 0xE($s1) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 20), 0x3aad6cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AAD70u;
            goto label_3aad70;
        }
    }
label_3aad70:
    // 0x3aad70: 0x8624000e  lh          $a0, 0xE($s1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 14), 0x3aad70u));
    // 0x3aad74: 0x2645f7a0  addiu       $a1, $s2, -0x860
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965152));
    // 0x3aad78: 0x24060010  addiu       $a2, $zero, 0x10
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3aad7c: 0xc0ea720  jal         func_3A9C80
    SET_GPR_U32(ctx, 31, 0x3AAD84u);
    // 0x3aad80: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A9C80_0x3a9c80, 0x3a9c80u, 0x3aad84u)) {
        return;
    }
    ctx->pc = 0x3AAD84u;
label_3aad84:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3aad84: 0x2610fff0  addiu       $s0, $s0, -0x10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294967280)))));
        // 0x3aad88: 0x2a020011  slti        $v0, $s0, 0x11
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)(int32_t)17) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3aad8c: 0x5040ffd6  beql        $v0, $zero, . + 4 + (-0x2A << 2)
    ctx->pc = 0x3aad8cu;
    {
        const bool branch_taken_0x3aad8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aad8c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AAD8Cu;
            // 0x3aad90: 0x9622000c  lhu         $v0, 0xC($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3aad90u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AACE8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3aace8;
        }
    }
    ctx->pc = 0x3AAD94u;
label_3aad94:
    {
        uint64_t bb_r2 = 0;
        // 0x3aad94: 0x9622000c  lhu         $v0, 0xC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 12), ctx->pc = 0x3AAD94u))));
        // 0x3aad98: 0x30420200  andi        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)512));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3aad9c: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x3aad9cu;
    {
        const bool branch_taken_0x3aad9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aad9c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AAD9Cu;
            // 0x3aada0: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3aada0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AAE00u;
            goto label_3aae00;
        }
    }
    ctx->pc = 0x3AADA4u;
    {
        uint64_t bb_r6 = 0;
        // 0x3aada4: 0x8e260008  lw          $a2, 0x8($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), ctx->pc = 0x3AADA4u)))));
        // 0x3aada8: 0x206102a  slt         $v0, $s0, $a2
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)static_cast<int64_t>(bb_r6)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3aadac: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x3aadac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3aadb0: 0x2645f7a0  addiu       $a1, $s2, -0x860 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965152));
        if (branch_taken_0x3aadac) {
            ctx->pc = 0x3AADDCu;
            goto label_3aaddc;
        }
    }
    // 0x3aadb4: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3aadb4u));
    // 0x3aadb8: 0xc0e9452  jal         func_3A5148
    SET_GPR_U32(ctx, 31, 0x3AADC0u);
    // 0x3aadbc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x3aadc0u)) {
        return;
    }
    ctx->pc = 0x3AADC0u;
label_3aadc0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aadc0: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AADC0u)))));
        // 0x3aadc4: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AADC4u)))));
        // 0x3aadc8: 0x701821  addu        $v1, $v1, $s0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r16))))));
        // 0x3aadcc: 0x501023  subu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r16))))));
        // 0x3aadd0: 0xae230000  sw          $v1, 0x0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AADD0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3aadd4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x3aadd4u;
    {
        const bool branch_taken_0x3aadd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AADD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AADD4u;
        // 0x3aadd8: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2), 0x3aadd8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aadd4) {
            ctx->pc = 0x3AAE24u;
            goto label_3aae24;
        }
    }
label_3aaddc:
    // 0x3aaddc: 0x8e240000  lw          $a0, 0x0($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3aaddcu));
    // 0x3aade0: 0xc0e9452  jal         func_3A5148
    SET_GPR_U32(ctx, 31, 0x3AADE8u);
    // 0x3aade4: 0x2645f7a0  addiu       $a1, $s2, -0x860 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965152));
    if (!runtime->callDirectStatic(rdram, ctx, &memcpy_0x3a5148, 0x3a5148u, 0x3aade8u)) {
        return;
    }
    ctx->pc = 0x3AADE8u;
label_3aade8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aade8: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x3AADE8u)))));
        // 0x3aadec: 0x8e220008  lw          $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AADECu)))));
        // 0x3aadf0: 0xae200008  sw          $zero, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AADF0u);
        // 0x3aadf4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3aadf8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3aadf8u;
    {
        const bool branch_taken_0x3aadf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AADFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AADF8u;
        // 0x3aadfc: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3), 0x3aadfcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aadf8) {
            ctx->pc = 0x3AAE24u;
            goto label_3aae24;
        }
    }
label_3aae00:
    // 0x3aae00: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3aae00u;
    {
        const bool branch_taken_0x3aae00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3aae00) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AAE00u;
            // 0x3aae04: 0x8624000e  lh          $a0, 0xE($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 14), 0x3aae04u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AAE14u;
            goto label_3aae14;
        }
    }
    ctx->pc = 0x3AAE08u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3aae08: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3aae0c: 0xa622000e  sh          $v0, 0xE($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 14), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3AAE0Cu);
        // 0x3aae10: 0x8624000e  lh          $a0, 0xE($s1)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 14), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3AAE10u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3aae14:
    // 0x3aae14: 0x2645f7a0  addiu       $a1, $s2, -0x860
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294965152));
    // 0x3aae18: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aae1c: 0xc0ea720  jal         func_3A9C80
    SET_GPR_U32(ctx, 31, 0x3AAE24u);
    // 0x3aae20: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A9C80_0x3a9c80, 0x3a9c80u, 0x3aae24u)) {
        return;
    }
    ctx->pc = 0x3AAE24u;
label_3aae24:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3aae24: 0x8fa20194  lw          $v0, 0x194($sp)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 404), ctx->pc = 0x3AAE24u));
        // 0x3aae28: 0x8fa301a4  lw          $v1, 0x1A4($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 420), ctx->pc = 0x3AAE28u)))));
        // 0x3aae2c: 0x8fa4019c  lw          $a0, 0x19C($sp)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 412), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AAE2Cu));
        // 0x3aae30: 0x8fa50190  lw          $a1, 0x190($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 400), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3AAE30u)))));
        // 0x3aae34: 0x83100a  movz        $v0, $a0, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        // 0x3aae38: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), GPR_U32(ctx, 2))))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3aae3c: 0x1000fc1c  b           . + 4 + (-0x3E4 << 2)
    ctx->pc = 0x3aae3cu;
    {
        const bool branch_taken_0x3aae3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AAE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAE3Cu;
        // 0x3aae40: 0xafa50190  sw          $a1, 0x190($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 5), 0x3aae40u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aae3c) {
            ctx->pc = 0x3A9EB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a9eb0;
        }
    }
label_3aae44:
    // 0x3aae44: 0x9622000c  lhu         $v0, 0xC($s1)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 12), 0x3aae44u));
label_3aae48:
    // 0x3aae48: 0x30420200  andi        $v0, $v0, 0x200
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x3aae4c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3aae4cu;
    {
        const bool branch_taken_0x3aae4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3AAE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AAE4Cu;
        // 0x3aae50: 0x8fa20190  lw          $v0, 0x190($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 400), 0x3aae50u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aae4c) {
            ctx->pc = 0x3AAE6Cu;
            goto label_3aae6c;
        }
    }
    // 0x3aae54: 0x8624000e  lh          $a0, 0xE($s1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 14), 0x3aae54u));
    // 0x3aae58: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aae5c: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aae60: 0xc0ea720  jal         func_3A9C80
    SET_GPR_U32(ctx, 31, 0x3AAE68u);
    // 0x3aae64: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A9C80_0x3a9c80, 0x3a9c80u, 0x3aae68u)) {
        return;
    }
label_3aae68:
    // 0x3aae68: 0x8fa20190  lw          $v0, 0x190($sp)
    ctx->pc = 0x3aae68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 400), 0x3aae68u));
label_3aae6c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3aae6c: 0x7bb00250  lq          $s0, 0x250($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 592), ctx->pc = 0x3AAE6Cu));
        // 0x3aae70: 0x7bb10240  lq          $s1, 0x240($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 576), ctx->pc = 0x3AAE70u));
        // 0x3aae74: 0x7bb20230  lq          $s2, 0x230($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 560), ctx->pc = 0x3AAE74u));
        // 0x3aae78: 0x7bb30220  lq          $s3, 0x220($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 544), ctx->pc = 0x3AAE78u));
        // 0x3aae7c: 0x7bb40210  lq          $s4, 0x210($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 528), ctx->pc = 0x3AAE7Cu));
        // 0x3aae80: 0x7bb50200  lq          $s5, 0x200($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 512), ctx->pc = 0x3AAE80u));
        // 0x3aae84: 0x7bb601f0  lq          $s6, 0x1F0($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 496), ctx->pc = 0x3AAE84u));
        // 0x3aae88: 0x7bb701e0  lq          $s7, 0x1E0($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 480), ctx->pc = 0x3AAE88u));
        // 0x3aae8c: 0x7bbe01d0  lq          $fp, 0x1D0($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 464), ctx->pc = 0x3AAE8Cu));
        // 0x3aae90: 0xdfbf01c0  ld          $ra, 0x1C0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 448), ctx->pc = 0x3AAE90u));
    }
    // 0x3aae94: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3aae98: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AAE94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3aae9c: 0x0  nop
    // NOP
    ctx->pc = 0x3aaea0u;
}