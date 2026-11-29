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

// Function: func_001156D8
// Address: 0x1156d8 - 0x1158e8
void func_001156D8_0x1156d8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001156D8_0x1156d8");
#endif

    if (__builtin_expect(ctx->pc != 0x1156d8u, 0)) {
        switch (ctx->pc) {
            case 0x115744u: goto label_115744;
            case 0x11574cu: goto label_11574c;
            case 0x115780u: goto label_115780;
            case 0x115794u: goto label_115794;
            case 0x1157b4u: goto label_1157b4;
            case 0x1157bcu: goto label_1157bc;
            case 0x1157dcu: goto label_1157dc;
            case 0x1157e8u: goto label_1157e8;
            case 0x115874u: goto label_115874;
            case 0x115888u: goto label_115888;
            case 0x115890u: goto label_115890;
            case 0x1158a4u: goto label_1158a4;
            case 0x1158c8u: goto label_1158c8;
            case 0x1158d4u: goto label_1158d4;
            default: break;
        }
    }

    ctx->pc = 0x1156d8u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x1156d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1156dc: 0x3c0140a0  lui         $at, 0x40A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16544 << 16)))));
        // 0x1156e0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1156e4: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x1156E4u);
        // 0x1156e8: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1156ec: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x1156ECu);
        // 0x1156f0: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1156f4: 0xe7b40020  swc1        $f20, 0x20($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x1156F4u); }
        // 0x1156f8: 0xe600054c  swc1        $f0, 0x54C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1356), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x1156F8u); }
        // 0x1156fc: 0x920302f6  lbu         $v1, 0x2F6($s0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x1156FCu));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
    }
    // 0x115700: 0x10620022  beq         $v1, $v0, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x115700 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x115704: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x115700) {
            ctx->pc = 0x11578Cu;
            goto label_11578c;
        }
    }
    ctx->pc = 0x115708u;
    // 0x115708: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x115708 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x115708) {
            // 0x11570c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x115720u;
            goto label_115720;
        }
    }
    // 0x115710: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x115710u;
    {
        const bool branch_taken_0x115710 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x115710) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115710u;
            // 0x115714: 0xa60005e0  sh          $zero, 0x5E0($s0) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1504), (uint16_t)GPR_U32(ctx, 0), 0x115714u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x115738u;
            goto label_115738;
        }
    }
    // 0x115718: 0x1000006f  b           . + 4 + (0x6F << 2)
    ctx->pc = 0x115718u;
    {
        const bool branch_taken_0x115718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115718u;
        // 0x11571c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x11571cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115718) {
            ctx->pc = 0x1158D8u;
            goto label_1158d8;
        }
    }
    ctx->pc = 0x115720u;
label_115720:
    // 0x115720: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    {
        const bool branch_taken_0x115720 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x115724: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x115720) {
            ctx->pc = 0x1157F0u;
            goto label_1157f0;
        }
    }
    ctx->pc = 0x115728u;
    // 0x115728: 0x10620055  beq         $v1, $v0, . + 4 + (0x55 << 2)
    {
        const bool branch_taken_0x115728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x115728) {
            ctx->pc = 0x115880u;
            goto label_115880;
        }
    }
    // 0x115730: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x115730u;
    {
        const bool branch_taken_0x115730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x115734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x115730u;
        // 0x115734: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x115734u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x115730) {
            ctx->pc = 0x1158D8u;
            goto label_1158d8;
        }
    }
label_115738:
    // 0x115738: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11573c: 0xc049a3c  jal         func_1268F0
    SET_GPR_U32(ctx, 31, 0x115744u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11573Cu;
    // 0x115740: 0xa60005e2  sh          $zero, 0x5E2($s0) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1506), (uint16_t)GPR_U32(ctx, 0), 0x115740u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_001268F0_0x1268f0, 0x1268f0u, 0x115744u)) {
        return;
    }
label_115744:
    // 0x115744: 0xc049396  jal         func_124E58
    SET_GPR_U32(ctx, 31, 0x11574Cu);
    // 0x115748: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Clear_Fields_640_648_124E58_0x124e58, 0x124e58u, 0x11574cu)) {
        return;
    }
    ctx->pc = 0x11574Cu;
label_11574c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x11574c: 0xc6000670  lwc1        $f0, 0x670($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1648), ctx->pc = 0x11574Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x115750: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x115754: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->f[0] = bb_f0; ctx->pc = 0x115754u)))));
        // 0x115758: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11575c: 0xe6000104  swc1        $f0, 0x104($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 260), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x11575Cu); }
        // 0x115760: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x115764: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x115768: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11576c: 0x8c4504c4  lw          $a1, 0x4C4($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1220), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x11576Cu)))));
        // 0x115770: 0x8c4604c8  lw          $a2, 0x4C8($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1224), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x115770u));
        // 0x115774: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x115778: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x115780u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
    }
    // 0x11577c: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x115780u)) {
        return;
    }
    ctx->pc = 0x115780u;
label_115780:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x115780: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x115780u))));
        // 0x115784: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x115788: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x115788u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_11578c:
    // 0x11578c: 0xc0493b0  jal         func_124EC0
    SET_GPR_U32(ctx, 31, 0x115794u);
    // 0x115790: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00124EC0_0x124ec0, 0x124ec0u, 0x115794u)) {
        return;
    }
    ctx->pc = 0x115794u;
label_115794:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x115794: 0x8e0215f4  lw          $v0, 0x15F4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5620), ctx->pc = 0x115794u)))));
        // 0x115798: 0x3c040046  lui         $a0, 0x46
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x11579c: 0x24842fc0  addiu       $a0, $a0, 0x2FC0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 12224)))));
        // 0x1157a0: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1157a4: 0x34420080  ori         $v0, $v0, 0x80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)128));
        // 0x1157a8: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1157ac: 0xc04d476  jal         func_1351D8
    SET_GPR_U32(ctx, 31, 0x1157B4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1157ACu;
    // 0x1157b0: 0xae0215f4  sw          $v0, 0x15F4($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5620), GPR_U32(ctx, 2), 0x1157b0u);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x1157ACu, 0x1157B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_1157b4:
    // 0x1157b4: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x1157BCu);
    // 0x1157b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x1157B4u, 0x1157BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1157BCu;
label_1157bc:
    // 0x1157bc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1157bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1157c0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1157bc) {
            ctx->pc = 0x1157C8u;
            goto label_1157c8;
        }
    }
    // 0x1157c4: 0xa20202f6  sb          $v0, 0x2F6($s0)
    ctx->pc = 0x1157c4u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x1157c4u);
label_1157c8:
    {
        uint64_t bb_r1 = 0;
        // 0x1157c8: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1157cc: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x1157d0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1157d4: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x1157DCu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1157d8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x1157D4u, 0x1157DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_1157dc:
    // 0x1157dc: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1157e0: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x1157E8u);
    // 0x1157e4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x1157E0u, 0x1157E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_1157e8:
    // 0x1157e8: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1157e8u;
    {
        const bool branch_taken_0x1157e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1157ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1157E8u;
        // 0x1157ec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1157ecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1157e8) {
            ctx->pc = 0x1158D8u;
            goto label_1158d8;
        }
    }
    ctx->pc = 0x1157F0u;
label_1157f0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1157f0: 0x8e0300f0  lw          $v1, 0xF0($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 240), ctx->pc = 0x1157F0u));
        // 0x1157f4: 0x26020660  addiu       $v0, $s0, 0x660
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1632));
    }
    // 0x1157f8: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1157f8u;
    {
        const bool branch_taken_0x1157f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1157f8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1157F8u;
            // 0x1157fc: 0x8e0200f0  lw          $v0, 0xF0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x1157fcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11581Cu;
            goto label_11581c;
        }
    }
    ctx->pc = 0x115800u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x115800: 0xc6000660  lwc1        $f0, 0x660($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1632), ctx->pc = 0x115800u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x115804: 0xe4600000  swc1        $f0, 0x0($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x115804u); }
        // 0x115808: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x115808u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x11580c: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x11580Cu); }
        // 0x115810: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x115810u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x115814: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x115814u); }
        // 0x115818: 0x8e0200f0  lw          $v0, 0xF0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 240), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x115818u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_11581c:
    // 0x11581c: 0x26030490  addiu       $v1, $s0, 0x490
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1168));
    // 0x115820: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x115820u;
    {
        const bool branch_taken_0x115820 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x115820) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x115820u;
            // 0x115824: 0xc6000670  lwc1        $f0, 0x670($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 1648), 0x115824u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x115844u;
            goto label_115844;
        }
    }
    ctx->pc = 0x115828u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x115828: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x115828u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x11582c: 0xe6000490  swc1        $f0, 0x490($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1168), bits, ctx->f[0] = bb_f0; ctx->pc = 0x11582Cu); }
        // 0x115830: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x115830u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x115834: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x115834u); }
        // 0x115838: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x115838u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x11583c: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x11583Cu); }
        // 0x115840: 0xc6000670  lwc1        $f0, 0x670($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1648), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x115840u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_115844:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x115844: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x115848: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x115848u)))));
        // 0x11584c: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x115850: 0xe6000104  swc1        $f0, 0x104($s0)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 260), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x115850u); }
        // 0x115854: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x115858: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x11585c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x115860: 0x8c4504d4  lw          $a1, 0x4D4($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1236), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x115860u)))));
        // 0x115864: 0x8c4604d8  lw          $a2, 0x4D8($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 1240), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x115864u));
        // 0x115868: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x11586c: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x115874u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x115870: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x115874u)) {
        return;
    }
    ctx->pc = 0x115874u;
label_115874:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x115874: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x115874u))));
        // 0x115878: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x11587c: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x11587Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_115880:
    // 0x115880: 0xc0493b0  jal         func_124EC0
    SET_GPR_U32(ctx, 31, 0x115888u);
    // 0x115884: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00124EC0_0x124ec0, 0x124ec0u, 0x115888u)) {
        return;
    }
label_115888:
    // 0x115888: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x115890u);
    // 0x11588c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x115888u, 0x115890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x115890u;
label_115890:
    // 0x115890: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x115890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x115894: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x115890) {
            ctx->pc = 0x1158B4u;
            goto label_1158b4;
        }
    }
    // 0x115898: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11589c: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x1158A4u);
    // 0x1158a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x1158a4u)) {
        return;
    }
    ctx->pc = 0x1158A4u;
label_1158a4:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1158a4: 0xa20002f4  sb          $zero, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 756), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1158A4u);
        // 0x1158a8: 0xa20002f5  sb          $zero, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1158A8u);
        // 0x1158ac: 0xa20002f6  sb          $zero, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1158ACu);
        // 0x1158b0: 0xa20002f7  sb          $zero, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1158B0u);
    }
label_1158b4:
    {
        uint64_t bb_r1 = 0;
        // 0x1158b4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1158b8: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x1158bc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1158c0: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x1158C8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1158c4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x1158C0u, 0x1158C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_1158c8:
    // 0x1158c8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1158cc: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x1158D4u);
    // 0x1158d0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x1158CCu, 0x1158D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_1158d4:
    // 0x1158d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1158d4u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1158d4u));
label_1158d8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1158d8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1158D8u));
        // 0x1158dc: 0xc7b40020  lwc1        $f20, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1158DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x1158e0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1158e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1158E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1158E8u;
}