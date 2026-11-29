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
// Function: fpmul
// Address: 0x79aa50 - 0x79ac48
void fpmul_0x79aa50(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("fpmul_0x79aa50");
#endif

    if (__builtin_expect(ctx->pc != 0x79aa50u, 0)) {
        switch (ctx->pc) {
            case 0x79aa70u: goto label_79aa70;
            case 0x79aa80u: goto label_79aa80;
            case 0x79ab88u: goto label_79ab88;
            case 0x79abd0u: goto label_79abd0;
            case 0x79ac34u: goto label_79ac34;
            default: break;
        }
    }


    ctx->pc = 0x79aa50u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79aa50: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x79aa54: 0xffb00040  sd          $s0, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79AA54u);
        // 0x79aa58: 0x27a40030  addiu       $a0, $sp, 0x30
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x79aa5c: 0xffbf0050  sd          $ra, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79AA5Cu);
        // 0x79aa60: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79aa64: 0xe7ac0030  swc1        $f12, 0x30($sp)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79AA64u); }
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79aa68: 0xc1e69b2  jal         func_79A6C8
    SET_GPR_U32(ctx, 31, 0x79AA70u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AA68u;
    // 0x79aa6c: 0xe7ad0034  swc1        $f13, 0x34($sp) (Delay Slot)
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 52), bits, 0x79aa6cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___unpack_f_0x79a6c8, 0x79A6C8u, 0x79AA70u)) {
        return;
    }
    ctx->pc = 0x79AA70u;
label_79aa70:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79aa70: 0x27b00010  addiu       $s0, $sp, 0x10
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x79aa74: 0x27a40034  addiu       $a0, $sp, 0x34
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 52));
        // 0x79aa78: 0xc1e69b2  jal         func_79A6C8
        SET_GPR_U32(ctx, 31, 0x79AA80u);
    }
    // 0x79aa7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___unpack_f_0x79a6c8, 0x79A6C8u, 0x79AA80u)) {
        return;
    }
    ctx->pc = 0x79AA80u;
label_79aa80:
    {
        uint64_t bb_r4 = 0;
        // 0x79aa80: 0x8fa40000  lw          $a0, 0x0($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x79AA80u)))));
        // 0x79aa84: 0x2c820002  sltiu       $v0, $a0, 0x2
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r4 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x79aa88: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x79aa88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79aa8c: 0x27a90020  addiu       $t1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        if (branch_taken_0x79aa88) {
            ctx->pc = 0x79AAE4u;
            goto label_79aae4;
        }
    }
    ctx->pc = 0x79AA90u;
    {
        uint64_t bb_r3 = 0;
        // 0x79aa90: 0x8fa30010  lw          $v1, 0x10($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 16), ctx->pc = 0x79AA90u)))));
        // 0x79aa94: 0x2c620002  sltiu       $v0, $v1, 0x2
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79aa98: 0x5440001c  bnel        $v0, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x79aa98u;
    {
        const bool branch_taken_0x79aa98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79aa98) {
            ctx->pc = 0x79AA9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79AA98u;
            // 0x79aa9c: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x79aa9cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79AB0Cu;
            goto label_79ab0c;
        }
    }
    // 0x79aaa0: 0x38820004  xori        $v0, $a0, 0x4
    ctx->pc = 0x79aaa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)4);
    // 0x79aaa4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x79aaa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79aaa8: 0x38620004  xori        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
        if (branch_taken_0x79aaa4) {
            ctx->pc = 0x79AAC0u;
            goto label_79aac0;
        }
    }
    // 0x79aaac: 0x38620002  xori        $v0, $v1, 0x2
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x79aab0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x79aab0u;
    {
        const bool branch_taken_0x79aab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AAB0u;
        // 0x79aab4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x79aab4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aab0) {
            ctx->pc = 0x79AAD0u;
            goto label_79aad0;
        }
    }
    ctx->pc = 0x79AAB8u;
    // 0x79aab8: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x79aab8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79aabc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79aab8) {
            ctx->pc = 0x79AAECu;
            goto label_79aaec;
        }
    }
    ctx->pc = 0x79AAC0u;
label_79aac0:
    // 0x79aac0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x79aac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79aac4: 0x38820002  xori        $v0, $a0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)2);
        if (branch_taken_0x79aac0) {
            ctx->pc = 0x79AADCu;
            goto label_79aadc;
        }
    }
    // 0x79aac8: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x79aac8u;
    {
        const bool branch_taken_0x79aac8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79AACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AAC8u;
        // 0x79aacc: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x79aaccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aac8) {
            ctx->pc = 0x79AB0Cu;
            goto label_79ab0c;
        }
    }
label_79aad0:
    // 0x79aad0: 0x3c02007a  lui         $v0, 0x7A
    ctx->pc = 0x79aad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
    // 0x79aad4: 0x10000055  b           . + 4 + (0x55 << 2)
    {
        const bool branch_taken_0x79aad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79aad8: 0x2444c288  addiu       $a0, $v0, -0x3D78 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951560));
        if (branch_taken_0x79aad4) {
            ctx->pc = 0x79AC2Cu;
            goto label_79ac2c;
        }
    }
    ctx->pc = 0x79AADCu;
label_79aadc:
    // 0x79aadc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x79aadc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79aae0: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        if (branch_taken_0x79aadc) {
            ctx->pc = 0x79AB00u;
            goto label_79ab00;
        }
    }
    ctx->pc = 0x79AAE4u;
label_79aae4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79aae4: 0x8fa20004  lw          $v0, 0x4($sp)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x79AAE4u));
        // 0x79aae8: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
    }
label_79aaec:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x79aaec: 0x8fa30014  lw          $v1, 0x14($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 20), ctx->pc = 0x79AAECu)))));
        // 0x79aaf0: 0x431026  xor         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ bb_r3));
        // 0x79aaf4: 0x2102b  sltu        $v0, $zero, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 0) < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79aaf8: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x79aaf8u;
    {
        const bool branch_taken_0x79aaf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AAF8u;
        // 0x79aafc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2), 0x79aafcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aaf8) {
            ctx->pc = 0x79AC2Cu;
            goto label_79ac2c;
        }
    }
label_79ab00:
    // 0x79ab00: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x79ab00u;
    {
        const bool branch_taken_0x79ab00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x79AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AB00u;
        // 0x79ab04: 0x8fa4000c  lw          $a0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 12), 0x79ab04u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ab00) {
            ctx->pc = 0x79AB24u;
            goto label_79ab24;
        }
    }
    // 0x79ab08: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x79ab08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x79ab08u));
label_79ab0c:
    {
        uint64_t bb_r2 = 0;
        // 0x79ab0c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79ab10: 0x8fa20004  lw          $v0, 0x4($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 4), ctx->pc = 0x79AB10u)))));
        // 0x79ab14: 0x431026  xor         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ GPR_U64(ctx, 3)));
        // 0x79ab18: 0x2102b  sltu        $v0, $zero, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 0) < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79ab1c: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x79ab1cu;
    {
        const bool branch_taken_0x79ab1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AB1Cu;
        // 0x79ab20: 0xafa20014  sw          $v0, 0x14($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2), 0x79ab20u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ab1c) {
            ctx->pc = 0x79AC2Cu;
            goto label_79ac2c;
        }
    }
    ctx->pc = 0x79AB24u;
label_79ab24:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79ab24: 0x8fa2001c  lw          $v0, 0x1C($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 28), ctx->pc = 0x79AB24u)))));
        // 0x79ab28: 0x8fa30008  lw          $v1, 0x8($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79AB28u)))));
        // 0x79ab2c: 0x820019  multu       $a0, $v0
        { uint64_t result = (uint64_t)static_cast<uint32_t>(bb_r4) * (uint64_t)static_cast<uint32_t>(bb_r2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        // 0x79ab30: 0x8fa60014  lw          $a2, 0x14($sp)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79AB30u)))));
        // 0x79ab34: 0x8fa20004  lw          $v0, 0x4($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79AB34u)))));
        // 0x79ab38: 0x461026  xor         $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ bb_r6));
        // 0x79ab3c: 0x2812  mflo        $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(ctx->lo));
        // 0x79ab40: 0x2010  mfhi        $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(ctx->hi));
        // 0x79ab44: 0x5283c  dsll32      $a1, $a1, 0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 << (32 + 0)));
        // 0x79ab48: 0x4203c  dsll32      $a0, $a0, 0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 << (32 + 0)));
        // 0x79ab4c: 0x5283e  dsrl32      $a1, $a1, 0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 >> (32 + 0)));
        // 0x79ab50: 0x2102b  sltu        $v0, $zero, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 0) < (uint64_t)bb_r2) ? 1 : 0));
        // 0x79ab54: 0x852025  or          $a0, $a0, $a1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 | bb_r5));
        // 0x79ab58: 0xafa20024  sw          $v0, 0x24($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79AB58u);
        // 0x79ab5c: 0x8fa50018  lw          $a1, 0x18($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79AB5Cu)))));
        // 0x79ab60: 0x651821  addu        $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r5))))));
        // 0x79ab64: 0x24630002  addiu       $v1, $v1, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x79ab68: 0x4283c  dsll32      $a1, $a0, 0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r4 << (32 + 0)));
        // 0x79ab6c: 0x5283f  dsra32      $a1, $a1, 0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(bb_r5) >> (32 + 0)));
        // 0x79ab70: 0x4203f  dsra32      $a0, $a0, 0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(bb_r4) >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x79ab74: 0x481000c  bgez        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x79ab74u;
    {
        const bool branch_taken_0x79ab74 = (GPR_S64(ctx, 4) >= 0);
        ctx->pc = 0x79AB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AB74u;
        // 0x79ab78: 0xafa30028  sw          $v1, 0x28($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3), 0x79ab78u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ab74) {
            ctx->pc = 0x79ABA8u;
            goto label_79aba8;
        }
    }
    // 0x79ab7c: 0x3c068000  lui         $a2, 0x8000
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32768 << 16));
    // 0x79ab80: 0x30820001  andi        $v0, $a0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x79ab84: 0x0  nop
    ctx->pc = 0x79ab84u;
    // NOP
label_79ab88:
    // 0x79ab88: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79ab88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79ab8c: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        if (branch_taken_0x79ab88) {
            ctx->pc = 0x79AB98u;
            goto label_79ab98;
        }
    }
    ctx->pc = 0x79AB90u;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x79ab90: 0x52842  srl         $a1, $a1, 1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x79ab94: 0xa62825  or          $a1, $a1, $a2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | GPR_U64(ctx, 6)));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_79ab98:
    // 0x79ab98: 0x42042  srl         $a0, $a0, 1
    ctx->pc = 0x79ab98u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x79ab9c: 0x480fffa  bltz        $a0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x79ab9c = (GPR_S64(ctx, 4) < 0);
        // 0x79aba0: 0x30820001  andi        $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
        if (branch_taken_0x79ab9c) {
            ctx->pc = 0x79AB88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79ab88;
        }
    }
    // 0x79aba4: 0xafa30028  sw          $v1, 0x28($sp)
    ctx->pc = 0x79aba4u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 3), 0x79aba4u);
label_79aba8:
    {
        uint64_t bb_r2 = 0;
        // 0x79aba8: 0x3c023fff  lui         $v0, 0x3FFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16383 << 16)))));
        // 0x79abac: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x79abb0: 0x44102b  sltu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79abb4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x79abb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79abb8: 0x3083007f  andi        $v1, $a0, 0x7F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
        if (branch_taken_0x79abb4) {
            ctx->pc = 0x79ABF8u;
            goto label_79abf8;
        }
    }
    ctx->pc = 0x79ABBCu;
    {
        uint64_t bb_r7 = 0;
        // 0x79abbc: 0x3c073fff  lui         $a3, 0x3FFF
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16383 << 16)))));
        // 0x79abc0: 0x8fa60028  lw          $a2, 0x28($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 40), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x79ABC0u));
        // 0x79abc4: 0x3c088000  lui         $t0, 0x8000
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)32768 << 16));
        // 0x79abc8: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 | (uint64_t)(uint16_t)65535));
        // 0x79abcc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_79abd0:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x79abd0: 0x42040  sll         $a0, $a0, 1
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
        // 0x79abd4: 0xa81824  and         $v1, $a1, $t0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 5) & GPR_U64(ctx, 8)));
        // 0x79abd8: 0x34820001  ori         $v0, $a0, 0x1
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
        // 0x79abdc: 0x24c6ffff  addiu       $a2, $a2, -0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294967295)))));
        // 0x79abe0: 0x43200b  movn        $a0, $v0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
        // 0x79abe4: 0xe4102b  sltu        $v0, $a3, $a0
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x79abe8: 0x1040fff9  beqz        $v0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x79abe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79abec: 0x52840  sll         $a1, $a1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x79abe8) {
            ctx->pc = 0x79ABD0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79abd0;
        }
    }
    // 0x79abf0: 0xafa60028  sw          $a2, 0x28($sp)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6), 0x79abf0u);
    // 0x79abf4: 0x3083007f  andi        $v1, $a0, 0x7F
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
label_79abf8:
    // 0x79abf8: 0x24020040  addiu       $v0, $zero, 0x40
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x79abfc: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x79abfcu;
    {
        const bool branch_taken_0x79abfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x79abfc) {
            ctx->pc = 0x79AC00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79ABFCu;
            // 0x79ac00: 0xafa4002c  sw          $a0, 0x2C($sp) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 4), 0x79ac00u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x79AC20u;
            goto label_79ac20;
        }
    }
    // 0x79ac04: 0x30820080  andi        $v0, $a0, 0x80
    ctx->pc = 0x79ac04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
    // 0x79ac08: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79ac08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79ac0c: 0x24820040  addiu       $v0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        if (branch_taken_0x79ac08) {
            ctx->pc = 0x79AC18u;
            goto label_79ac18;
        }
    }
    ctx->pc = 0x79AC10u;
    // 0x79ac10: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x79ac10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79ac14: 0x24840040  addiu       $a0, $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 64));
        if (branch_taken_0x79ac10) {
            ctx->pc = 0x79AC1Cu;
            goto label_79ac1c;
        }
    }
label_79ac18:
    // 0x79ac18: 0x45200b  movn        $a0, $v0, $a1
    ctx->pc = 0x79ac18u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_79ac1c:
    // 0x79ac1c: 0xafa4002c  sw          $a0, 0x2C($sp)
    ctx->pc = 0x79ac1cu;
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 4), 0x79ac1cu);
label_79ac20:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x79ac20: 0x24020003  addiu       $v0, $zero, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x79ac24: 0xad220000  sw          $v0, 0x0($t1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x79AC24u);
        // 0x79ac28: 0x120202d  daddu       $a0, $t1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r9 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_79ac2c:
    // 0x79ac2c: 0xc1e696e  jal         func_79A5B8
    SET_GPR_U32(ctx, 31, 0x79AC34u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___pack_f_0x79a5b8, 0x79A5B8u, 0x79AC34u)) {
        return;
    }
    ctx->pc = 0x79AC34u;
label_79ac34:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79ac34: 0xdfbf0050  ld          $ra, 0x50($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x79AC34u));
        // 0x79ac38: 0xdfb00040  ld          $s0, 0x40($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x79AC38u));
    }
    // 0x79ac3c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79ac40: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79AC3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79ac44: 0x0  nop
    // NOP
    ctx->pc = 0x79ac48u;
}
} // namespace gh_r505
