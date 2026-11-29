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

// Function: AdjustRowScrollPosition
// Address: 0x381150 - 0x3812b0
void AdjustRowScrollPosition_0x381150(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("AdjustRowScrollPosition_0x381150");
#endif

    if (__builtin_expect(ctx->pc != 0x381150u, 0)) {
        switch (ctx->pc) {
            case 0x381200u: goto label_381200;
            case 0x381298u: goto label_381298;
            default: break;
        }
    }

    ctx->pc = 0x381150u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r8 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x381150: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x381154: 0x80402d  daddu       $t0, $a0, $zero
        static_cast<void>(bb_r8 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x381158: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x381158u);
        // 0x38115c: 0x24040048  addiu       $a0, $zero, 0x48
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        // 0x381160: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x381160u);
        // 0x381164: 0x24070001  addiu       $a3, $zero, 0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x381168: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x381168u);
        // 0x38116c: 0x91030005  lbu         $v1, 0x5($t0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 5), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38116Cu))));
        // 0x381170: 0x8ca2002c  lw          $v0, 0x2C($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 44), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x381170u)))));
        // 0x381174: 0x641818  mult        $v1, $v1, $a0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x381178: 0x8ca60038  lw          $a2, 0x38($a1)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x381178u));
        // 0x38117c: 0x2404000a  addiu       $a0, $zero, 0xA
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x381180: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        // 0x381184: 0x82380b  movn        $a3, $a0, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
        // 0x381188: 0x24630048  addiu       $v1, $v1, 0x48
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 72)))));
        // 0x38118c: 0x1038021  addu        $s0, $t0, $v1
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r8), static_cast<uint32_t>(bb_r3)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x381190: 0x4c1000c  bgez        $a2, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x381190 = (GPR_S64(ctx, 6) >= 0);
        // 0x381194: 0x26110010  addiu       $s1, $s0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
        if (branch_taken_0x381190) {
            ctx->pc = 0x3811C4u;
            goto label_3811c4;
        }
    }
    ctx->pc = 0x381198u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x381198: 0x86020004  lh          $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 4), ctx->pc = 0x381198u)))));
        // 0x38119c: 0x24e3fc40  addiu       $v1, $a3, -0x3C0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), 4294966336)))));
        // 0x3811a0: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3811a4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3811a4u;
    {
        const bool branch_taken_0x3811a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3811A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3811A4u;
        // 0x3811a8: 0x96040004  lhu         $a0, 0x4($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 4), 0x3811a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3811a4) {
            ctx->pc = 0x3811B8u;
            goto label_3811b8;
        }
    }
    // 0x3811ac: 0x871023  subu        $v0, $a0, $a3
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x3811b0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3811b0u;
    {
        const bool branch_taken_0x3811b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3811B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3811B0u;
        // 0x3811b4: 0xa6020004  sh          $v0, 0x4($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2), 0x3811b4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3811b0) {
            ctx->pc = 0x3811F4u;
            goto label_3811f4;
        }
    }
label_3811b8:
    // 0x3811b8: 0x2402fc40  addiu       $v0, $zero, -0x3C0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966336));
    // 0x3811bc: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x3811bcu;
    {
        const bool branch_taken_0x3811bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3811C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3811BCu;
        // 0x3811c0: 0xa6020004  sh          $v0, 0x4($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2), 0x3811c0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3811bc) {
            ctx->pc = 0x3811F4u;
            goto label_3811f4;
        }
    }
    ctx->pc = 0x3811C4u;
label_3811c4:
    {
        uint64_t bb_r2 = 0;
        // 0x3811c4: 0x3c024000  lui         $v0, 0x4000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x3811c8: 0xc21024  and         $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 6) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3811cc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x3811cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3811d0: 0x71023  negu        $v0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
        if (branch_taken_0x3811cc) {
            ctx->pc = 0x381208u;
            goto label_381208;
        }
    }
    ctx->pc = 0x3811D4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x3811d4: 0x86030004  lh          $v1, 0x4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 4), ctx->pc = 0x3811D4u)))));
        // 0x3811d8: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3811dc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3811dcu;
    {
        const bool branch_taken_0x3811dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3811E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3811DCu;
        // 0x3811e0: 0x96040004  lhu         $a0, 0x4($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 4), 0x3811e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3811dc) {
            ctx->pc = 0x3811F0u;
            goto label_3811f0;
        }
    }
    // 0x3811e4: 0xe41021  addu        $v0, $a3, $a0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x3811e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3811e8u;
    {
        const bool branch_taken_0x3811e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3811ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3811E8u;
        // 0x3811ec: 0xa6020004  sh          $v0, 0x4($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 2), 0x3811ecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3811e8) {
            ctx->pc = 0x3811F4u;
            goto label_3811f4;
        }
    }
label_3811f0:
    // 0x3811f0: 0xa6000004  sh          $zero, 0x4($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0), 0x3811f0u);
label_3811f4:
    // 0x3811f4: 0x86050004  lh          $a1, 0x4($s0)
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 4), 0x3811f4u));
    // 0x3811f8: 0xc0e01f8  jal         func_3807E0
    SET_GPR_U32(ctx, 31, 0x381200u);
    // 0x3811fc: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003807E0_0x3807e0, 0x3807e0u, 0x381200u)) {
        return;
    }
label_381200:
    // 0x381200: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x381200u;
    {
        const bool branch_taken_0x381200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x381204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381200u;
        // 0x381204: 0xa6020006  sh          $v0, 0x6($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2), 0x381204u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x381200) {
            ctx->pc = 0x381284u;
            goto label_381284;
        }
    }
label_381208:
    // 0x381208: 0x30c28000  andi        $v0, $a2, 0x8000
    ctx->pc = 0x381208u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)32768);
    // 0x38120c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x38120c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x381210: 0x30c22000  andi        $v0, $a2, 0x2000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)8192);
        if (branch_taken_0x38120c) {
            ctx->pc = 0x381238u;
            goto label_381238;
        }
    }
    ctx->pc = 0x381214u;
    {
        uint64_t bb_r2 = 0;
        // 0x381214: 0x86020006  lh          $v0, 0x6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 6), ctx->pc = 0x381214u)))));
        // 0x381218: 0x47102a  slt         $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38121c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x38121cu;
    {
        const bool branch_taken_0x38121c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x381220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38121Cu;
        // 0x381220: 0x96030006  lhu         $v1, 0x6($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 6), 0x381220u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38121c) {
            ctx->pc = 0x381230u;
            goto label_381230;
        }
    }
    // 0x381224: 0x671023  subu        $v0, $v1, $a3
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x381228: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x381228u;
    {
        const bool branch_taken_0x381228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381228u;
        // 0x38122c: 0xa6020006  sh          $v0, 0x6($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2), 0x38122cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x381228) {
            ctx->pc = 0x381268u;
            goto label_381268;
        }
    }
label_381230:
    // 0x381230: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x381230u;
    {
        const bool branch_taken_0x381230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x381234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381230u;
        // 0x381234: 0xa6000006  sh          $zero, 0x6($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 0), 0x381234u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x381230) {
            ctx->pc = 0x381268u;
            goto label_381268;
        }
    }
label_381238:
    // 0x381238: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x381238u;
    {
        const bool branch_taken_0x381238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x381238) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x381238u;
            // 0x38123c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x38123cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38129Cu;
            goto label_38129c;
        }
    }
    ctx->pc = 0x381240u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x381240: 0x86030006  lh          $v1, 0x6($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 6), ctx->pc = 0x381240u)))));
        // 0x381244: 0x2405007f  addiu       $a1, $zero, 0x7F
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 127)))));
        // 0x381248: 0xa71023  subu        $v0, $a1, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r5), GPR_U32(ctx, 7))))));
        // 0x38124c: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x381250: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x381250u;
    {
        const bool branch_taken_0x381250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x381254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381250u;
        // 0x381254: 0x96040006  lhu         $a0, 0x6($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 6), 0x381254u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381250) {
            ctx->pc = 0x381264u;
            goto label_381264;
        }
    }
    // 0x381258: 0xe41021  addu        $v0, $a3, $a0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x38125c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x38125cu;
    {
        const bool branch_taken_0x38125c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x381260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38125Cu;
        // 0x381260: 0xa6020006  sh          $v0, 0x6($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2), 0x381260u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38125c) {
            ctx->pc = 0x381268u;
            goto label_381268;
        }
    }
label_381264:
    // 0x381264: 0xa6050006  sh          $a1, 0x6($s0)
    ctx->pc = 0x381264u;
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 5), 0x381264u);
label_381268:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x381268: 0x86020006  lh          $v0, 0x6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6), ctx->pc = 0x381268u)))));
        // 0x38126c: 0x3c03003f  lui         $v1, 0x3F
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x381270: 0x24632060  addiu       $v1, $v1, 0x2060
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 8288)))));
        // 0x381274: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x381278: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x38127c: 0x94440000  lhu         $a0, 0x0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38127Cu))));
        // 0x381280: 0xa6040004  sh          $a0, 0x4($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x381280u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_381284:
    // 0x381284: 0x8e240030  lw          $a0, 0x30($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 48), 0x381284u));
    // 0x381288: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x381288u;
    {
        const bool branch_taken_0x381288 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x381288) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x381288u;
            // 0x38128c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x38128cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38129Cu;
            goto label_38129c;
        }
    }
    // 0x381290: 0xc0caa7c  jal         func_32A9F0
    SET_GPR_U32(ctx, 31, 0x381298u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381290u;
    // 0x381294: 0x86050004  lh          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 4), 0x381294u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032A9F0_0x32a9f0, 0x32a9f0u, 0x381298u)) {
        return;
    }
label_381298:
    // 0x381298: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x381298u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x381298u));
label_38129c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38129c: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x38129Cu));
        // 0x3812a0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3812A0u));
    }
    // 0x3812a4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3812a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3812A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3812ac: 0x0  nop
    // NOP
    ctx->pc = 0x3812b0u;
}