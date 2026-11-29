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

// Function: func_002373B0
// Address: 0x2373b0 - 0x2376c0
void func_002373B0_0x2373b0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002373B0_0x2373b0");
#endif

    if (__builtin_expect(ctx->pc != 0x2373b0u, 0)) {
        switch (ctx->pc) {
            case 0x2373ccu: goto label_2373cc;
            case 0x2373e4u: goto label_2373e4;
            case 0x23745cu: goto label_23745c;
            case 0x237470u: goto label_237470;
            case 0x237514u: goto label_237514;
            case 0x237540u: goto label_237540;
            case 0x23754cu: goto label_23754c;
            case 0x237578u: goto label_237578;
            case 0x237614u: goto label_237614;
            case 0x237640u: goto label_237640;
            case 0x23764cu: goto label_23764c;
            case 0x23767cu: goto label_23767c;
            default: break;
        }
    }


    // 0x2373b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2373b4: 0x7fb00020  sq          $s0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16), 0x2373b4u);
    // 0x2373b8: 0x80802d  daddu       $s0, $a0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2373bc: 0x7fb10010  sq          $s1, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17), 0x2373bcu);
    // 0x2373c0: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x2373c0u);
    // 0x2373c4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2373CCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2373C4u;
    // 0x2373c8: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x2373c8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2373ccu)) {
        return;
    }
label_2373cc:
    // 0x2373cc: 0x3c040046  lui         $a0, 0x46
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x2373d0: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2373d4: 0x24842fc0  addiu       $a0, $a0, 0x2FC0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12224));
    // 0x2373d8: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2373dc: 0xc04d476  jal         func_1351D8
    SET_GPR_U32(ctx, 31, 0x2373E4u);
    // 0x2373e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x2373DCu, 0x2373E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2373e4:
    // 0x2373e4: 0x3c014040  lui         $at, 0x4040
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x2373e8: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2373ec: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2373f0: 0x920302f6  lbu         $v1, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x2373f0u));
    // 0x2373f4: 0x1062003a  beq         $v1, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x2373F4u;
    {
        const bool branch_taken_0x2373f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2373F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2373F4u;
        // 0x2373f8: 0xe600054c  swc1        $f0, 0x54C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1356), bits, 0x2373f8u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2373f4) {
            ctx->pc = 0x2374E0u;
            goto label_2374e0;
        }
    }
    // 0x2373fc: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x2373fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x237400: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x237400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x237400) {
            // 0x237404: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x237418u;
            goto label_237418;
        }
    }
    // 0x237408: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x237408u;
    {
        const bool branch_taken_0x237408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x237408) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237408u;
            // 0x23740c: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x23740cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237430u;
            goto label_237430;
        }
    }
    // 0x237410: 0x100000a6  b           . + 4 + (0xA6 << 2)
    ctx->pc = 0x237410u;
    {
        const bool branch_taken_0x237410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237410u;
        // 0x237414: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x237414u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237410) {
            ctx->pc = 0x2376ACu;
            goto label_2376ac;
        }
    }
    ctx->pc = 0x237418u;
label_237418:
    // 0x237418: 0x1062007b  beq         $v1, $v0, . + 4 + (0x7B << 2)
    {
        const bool branch_taken_0x237418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x23741c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x237418) {
            ctx->pc = 0x237608u;
            goto label_237608;
        }
    }
    ctx->pc = 0x237420u;
    // 0x237420: 0x1062007a  beq         $v1, $v0, . + 4 + (0x7A << 2)
    {
        const bool branch_taken_0x237420 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x237420) {
            ctx->pc = 0x23760Cu;
            goto label_23760c;
        }
    }
    // 0x237428: 0x100000a0  b           . + 4 + (0xA0 << 2)
    ctx->pc = 0x237428u;
    {
        const bool branch_taken_0x237428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237428u;
        // 0x23742c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x23742cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237428) {
            ctx->pc = 0x2376ACu;
            goto label_2376ac;
        }
    }
label_237430:
    // 0x237430: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237434: 0xa2001864  sb          $zero, 0x1864($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 6244), (uint8_t)GPR_U32(ctx, 0), 0x237434u);
    // 0x237438: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23743c: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x237440: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237444: 0x8c4520d8  lw          $a1, 0x20D8($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8408), 0x237444u));
    // 0x237448: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23744c: 0x8c4620dc  lw          $a2, 0x20DC($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8412), 0x23744cu));
    // 0x237450: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x237454: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x23745Cu);
    // 0x237458: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x23745cu)) {
        return;
    }
label_23745c:
    // 0x23745c: 0x2402003c  addiu       $v0, $zero, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x237460: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x237464: 0xa602056e  sh          $v0, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 2), 0x237464u);
    // 0x237468: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x237470u);
    // 0x23746c: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x237470u)) {
        return;
    }
label_237470:
    // 0x237470: 0x2443ffff  addiu       $v1, $v0, -0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x237474: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x237474u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x237478: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x237478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x23747c: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x237478) {
            ctx->pc = 0x237498u;
            goto label_237498;
        }
    }
    // 0x237480: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x237484: 0x2442a2e0  addiu       $v0, $v0, -0x5D20
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943456));
    // 0x237488: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x23748c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x23748cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x23748cu));
    // 0x237490: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x237498u: goto label_237498;
            case 0x2374A0u: goto label_2374a0;
            case 0x2374A8u: goto label_2374a8;
            case 0x2374B0u: goto label_2374b0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237490u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x237498u;
label_237498:
    // 0x237498: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x237498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x23749c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x237498) {
            ctx->pc = 0x2374B4u;
            goto label_2374b4;
        }
    }
    ctx->pc = 0x2374A0u;
label_2374a0:
    // 0x2374a0: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x2374a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2374a4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        if (branch_taken_0x2374a0) {
            ctx->pc = 0x2374B4u;
            goto label_2374b4;
        }
    }
    ctx->pc = 0x2374A8u;
label_2374a8:
    // 0x2374a8: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2374a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2374ac: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        if (branch_taken_0x2374a8) {
            ctx->pc = 0x2374B4u;
            goto label_2374b4;
        }
    }
label_2374b0:
    // 0x2374b0: 0x2402001e  addiu       $v0, $zero, 0x1E
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_2374b4:
    // 0x2374b4: 0xa6020568  sh          $v0, 0x568($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 2), 0x2374b4u);
    // 0x2374b8: 0x8622054a  lh          $v0, 0x54A($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x2374b8u));
    // 0x2374bc: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2374bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2374c0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2374c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2374c4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        if (branch_taken_0x2374c0) {
            ctx->pc = 0x2374CCu;
            goto label_2374cc;
        }
    }
    // 0x2374c8: 0xa6020568  sh          $v0, 0x568($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 2), 0x2374c8u);
label_2374cc:
    // 0x2374cc: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x2374ccu));
    // 0x2374d0: 0x2403005a  addiu       $v1, $zero, 0x5A
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x2374d4: 0xa603056a  sh          $v1, 0x56A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 3), 0x2374d4u);
    // 0x2374d8: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2374dc: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x2374dcu);
label_2374e0:
    // 0x2374e0: 0x8602056e  lh          $v0, 0x56E($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x2374e0u));
    // 0x2374e4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2374E4u;
    {
        const bool branch_taken_0x2374e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2374E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2374E4u;
        // 0x2374e8: 0x9603056e  lhu         $v1, 0x56E($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1390), 0x2374e8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2374e4) {
            ctx->pc = 0x23750Cu;
            goto label_23750c;
        }
    }
    // 0x2374ec: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x2374ecu;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x2374f0: 0x8e0400f0  lw          $a0, 0xF0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x2374f0u));
    // 0x2374f4: 0xa602056e  sh          $v0, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 2), 0x2374f4u);
    // 0x2374f8: 0x26230550  addiu       $v1, $s1, 0x550
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1360));
    // 0x2374fc: 0xd8840000  lqc2        $vf4, 0x0($a0)
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 4), 0), 0x2374fcu));
    // 0x237500: 0xd8650000  lqc2        $vf5, 0x0($v1)
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128_PC(ADD32(GPR_U32(ctx, 3), 0), 0x237500u));
    // 0x237504: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[5]); ctx->vu0_vf[4] = ps2VuBlendMask<0xEu>(ctx->vu0_vf[4], res); }
    // 0x237508: 0xf8840000  sqc2        $vf4, 0x0($a0)
    WRITE128_PC(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[4]), 0x237508u);
label_23750c:
    // 0x23750c: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x237514u);
    // 0x237510: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x23750Cu, 0x237514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237514u;
label_237514:
    // 0x237514: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x237514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x237518: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        if (branch_taken_0x237514) {
            ctx->pc = 0x23752Cu;
            goto label_23752c;
        }
    }
    // 0x23751c: 0xa20002f4  sb          $zero, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 0), 0x23751cu);
    // 0x237520: 0xa20202f5  sb          $v0, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 2), 0x237520u);
    // 0x237524: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x237524u);
    // 0x237528: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x237528u);
label_23752c:
    // 0x23752c: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x237530: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x237534: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237538: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x237540u);
    // 0x23753c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x237538u, 0x237540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_237540:
    // 0x237540: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x237544: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x23754Cu);
    // 0x237548: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x237544u, 0x23754Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_23754c:
    // 0x23754c: 0x8622054a  lh          $v0, 0x54A($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x23754cu));
    // 0x237550: 0x58400056  blezl       $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x237550u;
    {
        const bool branch_taken_0x237550 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x237550) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237550u;
            // 0x237554: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x237554u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2376ACu;
            goto label_2376ac;
        }
    }
    // 0x237558: 0x8602056a  lh          $v0, 0x56A($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1386), 0x237558u));
    // 0x23755c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x23755Cu;
    {
        const bool branch_taken_0x23755c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x237560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23755Cu;
        // 0x237560: 0x9603056a  lhu         $v1, 0x56A($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1386), 0x237560u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23755c) {
            ctx->pc = 0x237570u;
            goto label_237570;
        }
    }
    // 0x237564: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x237564u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x237568: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x237568u;
    {
        const bool branch_taken_0x237568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23756Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237568u;
        // 0x23756c: 0xa602056a  sh          $v0, 0x56A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 2), 0x23756cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x237568) {
            ctx->pc = 0x2375BCu;
            goto label_2375bc;
        }
    }
label_237570:
    // 0x237570: 0xc0b6ddc  jal         func_2DB770
    SET_GPR_U32(ctx, 31, 0x237578u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002DB770_0x2db770, 0x2db770u, 0x237578u)) {
        return;
    }
label_237578:
    // 0x237578: 0x3c030074  lui         $v1, 0x74
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
    // 0x23757c: 0x246374a0  addiu       $v1, $v1, 0x74A0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 29856));
    // 0x237580: 0x8c620008  lw          $v0, 0x8($v1)
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7474A8u));
    // 0x237584: 0x304200f0  andi        $v0, $v0, 0xF0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x237588: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x237588u;
    {
        const bool branch_taken_0x237588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x237588) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237588u;
            // 0x23758c: 0x8c620008  lw          $v0, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 8), 0x23758cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2375A0u;
            goto label_2375a0;
        }
    }
    // 0x237590: 0x96020568  lhu         $v0, 0x568($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1384), 0x237590u));
    // 0x237594: 0x2442ffff  addiu       $v0, $v0, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x237598: 0xa6020568  sh          $v0, 0x568($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 2), 0x237598u);
    // 0x23759c: 0x8c620008  lw          $v0, 0x8($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 8), 0x23759cu));
label_2375a0:
    // 0x2375a0: 0x3c0300f0  lui         $v1, 0xF0
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)240 << 16));
    // 0x2375a4: 0x431024  and         $v0, $v0, $v1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2375a8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2375A8u;
    {
        const bool branch_taken_0x2375a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2375a8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2375A8u;
            // 0x2375ac: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x2375acu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2375C0u;
            goto label_2375c0;
        }
    }
    // 0x2375b0: 0x96020568  lhu         $v0, 0x568($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1384), 0x2375b0u));
    // 0x2375b4: 0x2442fffc  addiu       $v0, $v0, -0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x2375b8: 0xa6020568  sh          $v0, 0x568($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 2), 0x2375b8u);
label_2375bc:
    // 0x2375bc: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x2375bcu));
label_2375c0:
    // 0x2375c0: 0x30420010  andi        $v0, $v0, 0x10
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x2375c4: 0x50400039  beql        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x2375C4u;
    {
        const bool branch_taken_0x2375c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2375c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2375C4u;
            // 0x2375c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2375c8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2376ACu;
            goto label_2376ac;
        }
    }
    // 0x2375cc: 0x8622054a  lh          $v0, 0x54A($s1)
    ctx->pc = 0x2375ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x2375ccu));
    // 0x2375d0: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2375d0 = (GPR_S64(ctx, 2) <= 0);
        // 0x2375d4: 0x240203e7  addiu       $v0, $zero, 0x3E7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
        if (branch_taken_0x2375d0) {
            ctx->pc = 0x237600u;
            goto label_237600;
        }
    }
    // 0x2375d8: 0x86020568  lh          $v0, 0x568($s0)
    ctx->pc = 0x2375d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1384), 0x2375d8u));
    // 0x2375dc: 0x1c400008  bgtz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2375dc = (GPR_S64(ctx, 2) > 0);
        // 0x2375e0: 0x240203e7  addiu       $v0, $zero, 0x3E7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
        if (branch_taken_0x2375dc) {
            ctx->pc = 0x237600u;
            goto label_237600;
        }
    }
    // 0x2375e4: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x2375e4u));
    // 0x2375e8: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2375ec: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x2375ecu);
    // 0x2375f0: 0x920302f6  lbu         $v1, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x2375f0u));
    // 0x2375f4: 0x24630001  addiu       $v1, $v1, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2375f8: 0xa20302f6  sb          $v1, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 3), 0x2375f8u);
    // 0x2375fc: 0x240203e7  addiu       $v0, $zero, 0x3E7
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
label_237600:
    // 0x237600: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x237600u;
    {
        const bool branch_taken_0x237600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237600u;
        // 0x237604: 0xa602056a  sh          $v0, 0x56A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 2), 0x237604u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x237600) {
            ctx->pc = 0x2376A8u;
            goto label_2376a8;
        }
    }
label_237608:
    // 0x237608: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x237608u);
label_23760c:
    // 0x23760c: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x237614u);
    // 0x237610: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x23760Cu, 0x237614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237614u;
label_237614:
    // 0x237614: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x237614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x237618: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        if (branch_taken_0x237614) {
            ctx->pc = 0x23762Cu;
            goto label_23762c;
        }
    }
    // 0x23761c: 0xa20002f4  sb          $zero, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 0), 0x23761cu);
    // 0x237620: 0xa20202f5  sb          $v0, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 2), 0x237620u);
    // 0x237624: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x237624u);
    // 0x237628: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x237628u);
label_23762c:
    // 0x23762c: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x237630: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x237634: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237638: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x237640u);
    // 0x23763c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x237638u, 0x237640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_237640:
    // 0x237640: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x237644: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x23764Cu);
    // 0x237648: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x237644u, 0x23764Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_23764c:
    // 0x23764c: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x23764cu));
    // 0x237650: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x237650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x237654: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x237654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x237658: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        if (branch_taken_0x237654) {
            ctx->pc = 0x2376A8u;
            goto label_2376a8;
        }
    }
    // 0x23765c: 0x8e030214  lw          $v1, 0x214($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x23765cu));
    // 0x237660: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237664: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237668: 0x846400a8  lh          $a0, 0xA8($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 168), 0x237668u));
    // 0x23766c: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237670: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x237670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 172), 0x237670u));
    // 0x237674: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23767Cu);
        // 0x237678: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x237674u, 0x23767Cu, "JALR")) {
            return;
        }
    }
label_23767c:
    // 0x23767c: 0x8603054a  lh          $v1, 0x54A($s0)
    ctx->pc = 0x23767cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x23767cu));
    // 0x237680: 0x1c600004  bgtz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x237680 = (GPR_S64(ctx, 3) > 0);
        // 0x237684: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x237680) {
            ctx->pc = 0x237694u;
            goto label_237694;
        }
    }
    // 0x237688: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23768c: 0xa602054a  sh          $v0, 0x54A($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 2), 0x23768cu);
    // 0x237690: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_237694:
    // 0x237694: 0x24030015  addiu       $v1, $zero, 0x15
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x237698: 0xa20202f4  sb          $v0, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 2), 0x237698u);
    // 0x23769c: 0xa20302f5  sb          $v1, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 3), 0x23769cu);
    // 0x2376a0: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x2376a0u);
    // 0x2376a4: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x2376a4u);
label_2376a8:
    // 0x2376a8: 0x7bb00020  lq          $s0, 0x20($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2376a8u));
label_2376ac:
    // 0x2376ac: 0x7bb10010  lq          $s1, 0x10($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2376acu));
    // 0x2376b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2376b0u));
    // 0x2376b4: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x2376b4u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2376b4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2376b8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2376bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2376B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2376C0u;
}