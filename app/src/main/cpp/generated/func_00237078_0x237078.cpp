#include "godhand/frame_patches.h"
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

// Function: func_00237078
// Address: 0x237078 - 0x2373b0
void func_00237078_0x237078(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237078_0x237078");
#endif

    if (__builtin_expect(ctx->pc != 0x237078u, 0)) {
        switch (ctx->pc) {
            case 0x237094u: goto label_237094;
            case 0x2370acu: goto label_2370ac;
            case 0x237124u: goto label_237124;
            case 0x237138u: goto label_237138;
            case 0x2371dcu: goto label_2371dc;
            case 0x237208u: goto label_237208;
            case 0x237214u: goto label_237214;
            case 0x237234u: goto label_237234;
            case 0x2372dcu: goto label_2372dc;
            case 0x237324u: goto label_237324;
            case 0x237334u: goto label_237334;
            case 0x237348u: goto label_237348;
            case 0x237354u: goto label_237354;
            case 0x237384u: goto label_237384;
            default: break;
        }
    }


    // 0x237078: 0x27bdffc0  addiu       $sp, $sp, -0x40
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23707c: 0x7fb00020  sq          $s0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16), 0x23707cu);
    // 0x237080: 0x80802d  daddu       $s0, $a0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237084: 0x7fb10010  sq          $s1, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17), 0x237084u);
    // 0x237088: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x237088u);
    // 0x23708c: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x237094u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23708Cu;
    // 0x237090: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x237090u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x237094u)) {
        return;
    }
label_237094:
    // 0x237094: 0x3c040046  lui         $a0, 0x46
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x237098: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23709c: 0x24842fc0  addiu       $a0, $a0, 0x2FC0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12224));
    // 0x2370a0: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2370a4: 0xc04d476  jal         func_1351D8
    SET_GPR_U32(ctx, 31, 0x2370ACu);
    // 0x2370a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x2370A4u, 0x2370ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2370ac:
    // 0x2370ac: 0x3c014040  lui         $at, 0x4040
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x2370b0: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2370b4: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2370b8: 0x920302f6  lbu         $v1, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x2370b8u));
    // 0x2370bc: 0x1062003a  beq         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x2370BCu;
    {
        const bool branch_taken_0x2370bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2370C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2370BCu;
        // 0x2370c0: 0xe600054c  swc1        $f0, 0x54C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1356), bits, 0x2370c0u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2370bc) {
            ctx->pc = 0x2371A8u;
            goto label_2371a8;
        }
    }
    // 0x2370c4: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x2370c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2370c8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2370c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2370c8) {
            // 0x2370cc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x2370E0u;
            goto label_2370e0;
        }
    }
    // 0x2370d0: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2370D0u;
    {
        const bool branch_taken_0x2370d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2370d0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2370D0u;
            // 0x2370d4: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x2370d4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2370F8u;
            goto label_2370f8;
        }
    }
    // 0x2370d8: 0x100000b0  b           . + 4 + (0xB0 << 2)
    ctx->pc = 0x2370D8u;
    {
        const bool branch_taken_0x2370d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2370DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2370D8u;
        // 0x2370dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2370dcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2370d8) {
            ctx->pc = 0x23739Cu;
            goto label_23739c;
        }
    }
    ctx->pc = 0x2370E0u;
label_2370e0:
    // 0x2370e0: 0x10620072  beq         $v1, $v0, . + 4 + (0x72 << 2)
    {
        const bool branch_taken_0x2370e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x2370e4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x2370e0) {
            ctx->pc = 0x2372ACu;
            goto label_2372ac;
        }
    }
    // 0x2370e8: 0x50620082  beql        $v1, $v0, . + 4 + (0x82 << 2)
    ctx->pc = 0x2370E8u;
    {
        const bool branch_taken_0x2370e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2370e8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2370E8u;
            // 0x2370ec: 0x8602056e  lh          $v0, 0x56E($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x2370ecu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2372F4u;
            goto label_2372f4;
        }
    }
    // 0x2370f0: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x2370F0u;
    {
        const bool branch_taken_0x2370f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2370F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2370F0u;
        // 0x2370f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2370f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2370f0) {
            ctx->pc = 0x23739Cu;
            goto label_23739c;
        }
    }
label_2370f8:
    // 0x2370f8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2370fc: 0xa2001864  sb          $zero, 0x1864($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 6244), (uint8_t)GPR_U32(ctx, 0), 0x2370fcu);
    // 0x237100: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237104: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x237108: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23710c: 0x8c45240c  lw          $a1, 0x240C($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9228), 0x23710cu));
    // 0x237110: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237114: 0x8c462410  lw          $a2, 0x2410($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9232), 0x237114u));
    // 0x237118: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x23711c: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x237124u);
    // 0x237120: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x237124u)) {
        return;
    }
label_237124:
    // 0x237124: 0x2402003c  addiu       $v0, $zero, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x237128: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x23712c: 0xa602056e  sh          $v0, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 2), 0x23712cu);
    // 0x237130: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x237138u);
    // 0x237134: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x237138u)) {
        return;
    }
label_237138:
    // 0x237138: 0x2443ffff  addiu       $v1, $v0, -0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x23713c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x23713cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x237140: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x237140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x237144: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x237140) {
            ctx->pc = 0x237160u;
            goto label_237160;
        }
    }
    // 0x237148: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x23714c: 0x2442a2c0  addiu       $v0, $v0, -0x5D40
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943424));
    // 0x237150: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x237154: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x237154u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x237154u));
    // 0x237158: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x237160u: goto label_237160;
            case 0x237168u: goto label_237168;
            case 0x237170u: goto label_237170;
            case 0x237178u: goto label_237178;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237158u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x237160u;
label_237160:
    // 0x237160: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x237160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x237164: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x237160) {
            ctx->pc = 0x23717Cu;
            goto label_23717c;
        }
    }
    ctx->pc = 0x237168u;
label_237168:
    // 0x237168: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x237168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x23716c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x237168) {
            ctx->pc = 0x23717Cu;
            goto label_23717c;
        }
    }
    ctx->pc = 0x237170u;
label_237170:
    // 0x237170: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x237170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x237174: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        if (branch_taken_0x237170) {
            ctx->pc = 0x23717Cu;
            goto label_23717c;
        }
    }
label_237178:
    // 0x237178: 0x2402001e  addiu       $v0, $zero, 0x1E
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_23717c:
    // 0x23717c: 0xa6020568  sh          $v0, 0x568($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 2), 0x23717cu);
    // 0x237180: 0x8622054a  lh          $v0, 0x54A($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x237180u));
    // 0x237184: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x237184u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x237188: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x237188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x23718c: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        if (branch_taken_0x237188) {
            ctx->pc = 0x237194u;
            goto label_237194;
        }
    }
    // 0x237190: 0xa6020568  sh          $v0, 0x568($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 2), 0x237190u);
label_237194:
    // 0x237194: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x237194u));
    // 0x237198: 0x24030014  addiu       $v1, $zero, 0x14
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x23719c: 0xa603056a  sh          $v1, 0x56A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 3), 0x23719cu);
    // 0x2371a0: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2371a4: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x2371a4u);
label_2371a8:
    // 0x2371a8: 0x8602056e  lh          $v0, 0x56E($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x2371a8u));
    // 0x2371ac: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2371ACu;
    {
        const bool branch_taken_0x2371ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2371B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2371ACu;
        // 0x2371b0: 0x9603056e  lhu         $v1, 0x56E($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x2371b0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2371ac) {
            ctx->pc = 0x2371D4u;
            goto label_2371d4;
        }
    }
    // 0x2371b4: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x2371b4u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x2371b8: 0x8e0400f0  lw          $a0, 0xF0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x2371b8u));
    // 0x2371bc: 0xa602056e  sh          $v0, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 2), 0x2371bcu);
    // 0x2371c0: 0x26230550  addiu       $v1, $s1, 0x550
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1360));
    // 0x2371c4: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 4), 0), 0x2371c4u));
    // 0x2371c8: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x2371c8u));
    // 0x2371cc: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x2371d0: 0xf8840000  sqc2        $vf4, 0x0($a0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x2371d0u);
label_2371d4:
    // 0x2371d4: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x2371DCu);
    // 0x2371d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x2371D4u, 0x2371DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2371DCu;
label_2371dc:
    // 0x2371dc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2371dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2371e0: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        if (branch_taken_0x2371dc) {
            ctx->pc = 0x2371F4u;
            goto label_2371f4;
        }
    }
    // 0x2371e4: 0xa20002f4  sb          $zero, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 0), 0x2371e4u);
    // 0x2371e8: 0xa20202f5  sb          $v0, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 2), 0x2371e8u);
    // 0x2371ec: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x2371ecu);
    // 0x2371f0: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x2371f0u);
label_2371f4:
    // 0x2371f4: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2371f8: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2371fc: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237200: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x237208u);
    // 0x237204: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x237200u, 0x237208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_237208:
    // 0x237208: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x23720c: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x237214u);
    // 0x237210: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x23720Cu, 0x237214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_237214:
    // 0x237214: 0x8602056a  lh          $v0, 0x56A($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1386), 0x237214u));
    // 0x237218: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x237218u;
    {
        const bool branch_taken_0x237218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237218u;
        // 0x23721c: 0x9603056a  lhu         $v1, 0x56A($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1386), 0x23721cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237218) {
            ctx->pc = 0x23722Cu;
            goto label_23722c;
        }
    }
    // 0x237220: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x237220u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x237224: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x237224u;
    {
        const bool branch_taken_0x237224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237224u;
        // 0x237228: 0xa602056a  sh          $v0, 0x56A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 2), 0x237228u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x237224) {
            ctx->pc = 0x237278u;
            goto label_237278;
        }
    }
label_23722c:
    // 0x23722c: 0xc0b6ddc  jal         func_2DB770
    SET_GPR_U32(ctx, 31, 0x237234u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002DB770_0x2db770, 0x2db770u, 0x237234u)) {
        return;
    }
label_237234:
    // 0x237234: 0x3c030074  lui         $v1, 0x74
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
    // 0x237238: 0x246374a0  addiu       $v1, $v1, 0x74A0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29856));
    // 0x23723c: 0x8c620008  lw          $v0, 0x8($v1)
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7474A8u));
    // 0x237240: 0x304200f0  andi        $v0, $v0, 0xF0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x237244: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x237244u;
    {
        const bool branch_taken_0x237244 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x237244) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237244u;
            // 0x237248: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 8), 0x237248u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23725Cu;
            goto label_23725c;
        }
    }
    // 0x23724c: 0x96020568  lhu         $v0, 0x568($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1384), 0x23724cu));
    // 0x237250: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x237254: 0xa6020568  sh          $v0, 0x568($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 2), 0x237254u);
    // 0x237258: 0x8c620008  lw          $v0, 0x8($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 8), 0x237258u));
label_23725c:
    // 0x23725c: 0x3c0300f0  lui         $v1, 0xF0
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)240 << 16));
    // 0x237260: 0x431024  and         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x237264: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x237264u;
    {
        const bool branch_taken_0x237264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x237264) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237264u;
            // 0x237268: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x237268u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23727Cu;
            goto label_23727c;
        }
    }
    // 0x23726c: 0x96020568  lhu         $v0, 0x568($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1384), 0x23726cu));
    // 0x237270: 0x2442fffc  addiu       $v0, $v0, -0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x237274: 0xa6020568  sh          $v0, 0x568($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 2), 0x237274u);
label_237278:
    // 0x237278: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x237278u));
label_23727c:
    // 0x23727c: 0x30420010  andi        $v0, $v0, 0x10
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x237280: 0x50400046  beql        $v0, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x237280u;
    {
        const bool branch_taken_0x237280 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x237280) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237280u;
            // 0x237284: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x237284u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23739Cu;
            goto label_23739c;
        }
    }
    // 0x237288: 0x86020568  lh          $v0, 0x568($s0)
    ctx->pc = 0x237288u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1384), 0x237288u));
    // 0x23728c: 0x1c400005  bgtz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x23728c = (GPR_S64(ctx, 2) > 0);
        // 0x237290: 0x240203e7  addiu       $v0, $zero, 0x3E7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
        if (branch_taken_0x23728c) {
            ctx->pc = 0x2372A4u;
            goto label_2372a4;
        }
    }
    // 0x237294: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x237298: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x237298u);
    // 0x23729c: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x23729cu);
    // 0x2372a0: 0x240203e7  addiu       $v0, $zero, 0x3E7
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
label_2372a4:
    // 0x2372a4: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x2372A4u;
    {
        const bool branch_taken_0x2372a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2372A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2372A4u;
        // 0x2372a8: 0xa602056a  sh          $v0, 0x56A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 2), 0x2372a8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2372a4) {
            ctx->pc = 0x237398u;
            goto label_237398;
        }
    }
label_2372ac:
    // 0x2372ac: 0x8e020304  lw          $v0, 0x304($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x2372acu));
    // 0x2372b0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2372b4: 0xa2001864  sb          $zero, 0x1864($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 6244), (uint8_t)GPR_U32(ctx, 0), 0x2372b4u);
    // 0x2372b8: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2372bc: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x2372c0: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2372c4: 0x8c452420  lw          $a1, 0x2420($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9248), 0x2372c4u));
    // 0x2372c8: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2372cc: 0x8c462424  lw          $a2, 0x2424($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 9252), 0x2372ccu));
    // 0x2372d0: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2372d4: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x2372DCu);
    // 0x2372d8: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x2372dcu)) {
        return;
    }
label_2372dc:
    // 0x2372dc: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x2372dcu));
    // 0x2372e0: 0x2403000f  addiu       $v1, $zero, 0xF
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2372e4: 0xa603056e  sh          $v1, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 3), 0x2372e4u);
    // 0x2372e8: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2372ec: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x2372ecu);
    // 0x2372f0: 0x8602056e  lh          $v0, 0x56E($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x2372f0u));
label_2372f4:
    // 0x2372f4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2372F4u;
    {
        const bool branch_taken_0x2372f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2372F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2372F4u;
        // 0x2372f8: 0x9603056e  lhu         $v1, 0x56E($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x2372f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2372f4) {
            ctx->pc = 0x23731Cu;
            goto label_23731c;
        }
    }
    // 0x2372fc: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x2372fcu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x237300: 0x26240550  addiu       $a0, $s1, 0x550
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1360));
    // 0x237304: 0xa602056e  sh          $v0, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 2), 0x237304u);
    // 0x237308: 0x8e0300f0  lw          $v1, 0xF0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x237308u));
    // 0x23730c: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x23730cu));
    // 0x237310: 0xd8850000  lqc2        $vf5, 0x0($a0)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 4), 0), 0x237310u));
    // 0x237314: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x237318: 0xf8640000  sqc2        $vf4, 0x0($v1)
    WRITE128_PC(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x237318u);
label_23731c:
    // 0x23731c: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x237324u);
    // 0x237320: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x23731Cu, 0x237324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237324u;
label_237324:
    // 0x237324: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x237324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x237324) {
            ctx->pc = 0x237334u;
            goto label_237334;
        }
    }
    // 0x23732c: 0xc09c176  jal         func_2705D8
    SET_GPR_U32(ctx, 31, 0x237334u);
    // 0x237330: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002705D8_0x2705d8, 0x2705d8u, 0x237334u)) {
        return;
    }
label_237334:
    // 0x237334: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x237338: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x23733c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237340: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x237348u);
    // 0x237344: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x237340u, 0x237348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_237348:
    // 0x237348: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x23734c: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x237354u);
    // 0x237350: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x23734Cu, 0x237354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_237354:
    // 0x237354: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x237354u));
    // 0x237358: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x237358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x23735c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x23735c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x237360: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x23735c) {
            ctx->pc = 0x237398u;
            goto label_237398;
        }
    }
    // 0x237364: 0x8e030214  lw          $v1, 0x214($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x237364u));
    // 0x237368: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23736c: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237370: 0x846400a8  lh          $a0, 0xA8($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 168), 0x237370u));
    // 0x237374: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237378: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x237378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 172), 0x237378u));
    // 0x23737c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x237384u);
        // 0x237380: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x23737Cu, 0x237384u, "JALR")) {
            return;
        }
    }
label_237384:
    // 0x237384: 0x8603054a  lh          $v1, 0x54A($s0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x237384u));
    // 0x237388: 0x5c600004  bgtzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x237388u;
    {
        const bool branch_taken_0x237388 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x237388) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237388u;
            // 0x23738c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x23738cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23739Cu;
            goto label_23739c;
        }
    }
    // 0x237390: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237394: 0xa602054a  sh          $v0, 0x54A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 2), 0x237394u);
label_237398:
    // 0x237398: 0x7bb00020  lq          $s0, 0x20($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x237398u));
label_23739c:
    // 0x23739c: 0x7bb10010  lq          $s1, 0x10($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x23739cu));
    // 0x2373a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2373a0u));
    // 0x2373a4: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x2373a4u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2373a4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2373a8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2373ac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2373A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2373B0u;
}