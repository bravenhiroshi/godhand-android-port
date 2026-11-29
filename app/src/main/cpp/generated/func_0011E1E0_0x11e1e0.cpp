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

// Function: func_0011E1E0
// Address: 0x11e1e0 - 0x11e748
void func_0011E1E0_0x11e1e0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011E1E0_0x11e1e0");
#endif

    if (__builtin_expect(ctx->pc != 0x11e1e0u, 0)) {
        switch (ctx->pc) {
            case 0x11e250u: goto label_11e250;
            case 0x11e25cu: goto label_11e25c;
            case 0x11e2a0u: goto label_11e2a0;
            case 0x11e2a8u: goto label_11e2a8;
            case 0x11e380u: goto label_11e380;
            case 0x11e390u: goto label_11e390;
            case 0x11e410u: goto label_11e410;
            case 0x11e478u: goto label_11e478;
            case 0x11e490u: goto label_11e490;
            case 0x11e4b8u: goto label_11e4b8;
            case 0x11e4c0u: goto label_11e4c0;
            case 0x11e4d4u: goto label_11e4d4;
            case 0x11e4f8u: goto label_11e4f8;
            case 0x11e504u: goto label_11e504;
            case 0x11e538u: goto label_11e538;
            case 0x11e560u: goto label_11e560;
            case 0x11e56cu: goto label_11e56c;
            case 0x11e588u: goto label_11e588;
            case 0x11e5a8u: goto label_11e5a8;
            case 0x11e5bcu: goto label_11e5bc;
            case 0x11e5c4u: goto label_11e5c4;
            case 0x11e5e4u: goto label_11e5e4;
            case 0x11e624u: goto label_11e624;
            case 0x11e630u: goto label_11e630;
            case 0x11e668u: goto label_11e668;
            case 0x11e690u: goto label_11e690;
            case 0x11e69cu: goto label_11e69c;
            case 0x11e6d8u: goto label_11e6d8;
            case 0x11e6e0u: goto label_11e6e0;
            case 0x11e6ecu: goto label_11e6ec;
            case 0x11e720u: goto label_11e720;
            default: break;
        }
    }

    ctx->pc = 0x11e1e0u;

    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        float bb_f0 = 0.0f;
        // 0x11e1e0: 0x27bdff10  addiu       $sp, $sp, -0xF0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967056)))));
        // 0x11e1e4: 0x7fb100c0  sq          $s1, 0xC0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 192), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x11E1E4u);
        // 0x11e1e8: 0x7fb000d0  sq          $s0, 0xD0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 208), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x11E1E8u);
        // 0x11e1ec: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x11e1f0: 0x7fb200b0  sq          $s2, 0xB0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x11E1F0u);
        // 0x11e1f4: 0x7fb40090  sq          $s4, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x11E1F4u);
        // 0x11e1f8: 0xffbf0080  sd          $ra, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x11E1F8u);
        // 0x11e1fc: 0xe7b400e0  swc1        $f20, 0xE0($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x11E1FCu); }
        // 0x11e200: 0x7fb300a0  sq          $s3, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x11E200u);
        // 0x11e204: 0x8e330694  lw          $s3, 0x694($s1)
        SET_GPR_S32(ctx, 19, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1684), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x11E204u));
        // 0x11e208: 0xfba00040  sqc2        $vf0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x11E208u);
        // 0x11e20c: 0xfba00050  sqc2        $vf0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x11E20Cu);
        // 0x11e210: 0x8e2615f4  lw          $a2, 0x15F4($s1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 5620), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x11E210u)))));
        // 0x11e214: 0x3c030001  lui         $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x11e218: 0x8e220250  lw          $v0, 0x250($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 592), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x11E218u)))));
        // 0x11e21c: 0x3c040046  lui         $a0, 0x46
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x11e220: 0x3c0140a0  lui         $at, 0x40A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16544 << 16)))));
        // 0x11e224: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x11e228: 0x34c62000  ori         $a2, $a2, 0x2000
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)8192));
        // 0x11e22c: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x11e230: 0xae2615f4  sw          $a2, 0x15F4($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 5620), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x11E230u);
        // 0x11e234: 0x24842fc0  addiu       $a0, $a0, 0x2FC0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 12224)))));
        // 0x11e238: 0xae220250  sw          $v0, 0x250($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 592), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x11E238u);
        // 0x11e23c: 0xe620054c  swc1        $f0, 0x54C($s1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 1356), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x11E23Cu); }
        // 0x11e240: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11e244: 0x302d  daddu       $a2, $zero, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x11e248: 0xc04d476  jal         func_1351D8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x11E250u))));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
        ctx->f[0] = bb_f0;
    }
    // 0x11e24c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x11E248u, 0x11E250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_11e250:
    // 0x11e250: 0x3c040058  lui         $a0, 0x58
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x11e254: 0xc0a4c3c  jal         func_2930F0
    SET_GPR_U32(ctx, 31, 0x11E25Cu);
    // 0x11e258: 0x248464f0  addiu       $a0, $a0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_SetPlCatched_0x2930f0, 0x2930f0u, 0x11e25cu)) {
        return;
    }
label_11e25c:
    // 0x11e25c: 0x922302f6  lbu         $v1, 0x2F6($s1)
    ctx->pc = 0x11e25cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x11e25cu));
    // 0x11e260: 0x10700093  beq         $v1, $s0, . + 4 + (0x93 << 2)
    {
        const bool branch_taken_0x11e260 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        // 0x11e264: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x11e260) {
            ctx->pc = 0x11E4B0u;
            goto label_11e4b0;
        }
    }
    ctx->pc = 0x11E268u;
    // 0x11e268: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x11e268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e268) {
            // 0x11e26c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x11E280u;
            goto label_11e280;
        }
    }
    // 0x11e270: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x11e270u;
    {
        const bool branch_taken_0x11e270 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E270u;
        // 0x11e274: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x11e274u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e270) {
            ctx->pc = 0x11E298u;
            goto label_11e298;
        }
    }
    // 0x11e278: 0x1000012b  b           . + 4 + (0x12B << 2)
    ctx->pc = 0x11e278u;
    {
        const bool branch_taken_0x11e278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E278u;
        // 0x11e27c: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x11e27cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e278) {
            ctx->pc = 0x11E728u;
            goto label_11e728;
        }
    }
    ctx->pc = 0x11E280u;
label_11e280:
    // 0x11e280: 0x106200bc  beq         $v1, $v0, . + 4 + (0xBC << 2)
    {
        const bool branch_taken_0x11e280 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x11e284: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x11e280) {
            ctx->pc = 0x11E574u;
            goto label_11e574;
        }
    }
    // 0x11e288: 0x106200ca  beq         $v1, $v0, . + 4 + (0xCA << 2)
    ctx->pc = 0x11e288u;
    {
        const bool branch_taken_0x11e288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x11E28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E288u;
        // 0x11e28c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x11e28cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e288) {
            ctx->pc = 0x11E5B4u;
            goto label_11e5b4;
        }
    }
    // 0x11e290: 0x10000125  b           . + 4 + (0x125 << 2)
    ctx->pc = 0x11e290u;
    {
        const bool branch_taken_0x11e290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E290u;
        // 0x11e294: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x11e294u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e290) {
            ctx->pc = 0x11E728u;
            goto label_11e728;
        }
    }
label_11e298:
    // 0x11e298: 0xc04ab0a  jal         func_12AC28
    SET_GPR_U32(ctx, 31, 0x11E2A0u);
    // 0x11e29c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CallWithAndClearField698_12AC28_0x12ac28, 0x12ac28u, 0x11e2a0u)) {
        return;
    }
label_11e2a0:
    // 0x11e2a0: 0xc04ae4a  jal         func_12B928
    SET_GPR_U32(ctx, 31, 0x11E2A8u);
    // 0x11e2a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012B928_0x12b928, 0x12b928u, 0x11e2a8u)) {
        return;
    }
label_11e2a8:
    // 0x11e2a8: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x11e2ac: 0x24030303  addiu       $v1, $zero, 0x303
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 771));
    // 0x11e2b0: 0x94447a50  lhu         $a0, 0x7A50($v0)
    ctx->pc = 0x11e2b0u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)FAST_READ16(0x747A50u));
    // 0x11e2b4: 0x10830015  beq         $a0, $v1, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x11e2b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        // 0x11e2b8: 0x28820304  slti        $v0, $a0, 0x304 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)772) ? 1 : 0);
        if (branch_taken_0x11e2b4) {
            ctx->pc = 0x11E30Cu;
            goto label_11e30c;
        }
    }
    ctx->pc = 0x11E2BCu;
    // 0x11e2bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x11e2bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x11e2c0: 0x2402004f  addiu       $v0, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        if (branch_taken_0x11e2bc) {
            ctx->pc = 0x11E2D4u;
            goto label_11e2d4;
        }
    }
    // 0x11e2c4: 0x50820022  beql        $a0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x11e2c4u;
    {
        const bool branch_taken_0x11e2c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x11e2c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E2C4u;
            // 0x11e2c8: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0), 0x11e2c8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E350u;
            goto label_11e350;
        }
    }
    // 0x11e2cc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x11e2ccu;
    {
        const bool branch_taken_0x11e2cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E2CCu;
        // 0x11e2d0: 0x8e2200f0  lw          $v0, 0xF0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x11e2d0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e2cc) {
            ctx->pc = 0x11E2E4u;
            goto label_11e2e4;
        }
    }
label_11e2d4:
    // 0x11e2d4: 0x24020804  addiu       $v0, $zero, 0x804
    ctx->pc = 0x11e2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2052));
    // 0x11e2d8: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x11e2d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x11e2dc: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        if (branch_taken_0x11e2d8) {
            ctx->pc = 0x11E338u;
            goto label_11e338;
        }
    }
    // 0x11e2e0: 0x8e2200f0  lw          $v0, 0xF0($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 240), 0x11e2e0u));
label_11e2e4:
    // 0x11e2e4: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x11e2e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x11e2e8: 0x1202001c  beq         $s0, $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x11e2e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x11e2e8) {
            ctx->pc = 0x11E35Cu;
            goto label_11e35c;
        }
    }
    ctx->pc = 0x11E2F0u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x11e2f0: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x11E2F0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x11e2f4: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, ctx->f[0] = bb_f0; ctx->pc = 0x11E2F4u); }
        // 0x11e2f8: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x11E2F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x11e2fc: 0xe7a10044  swc1        $f1, 0x44($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x11E2FCu); }
        // 0x11e300: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x11E300u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x11e304: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x11e304u;
    {
        const bool branch_taken_0x11e304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E304u;
        // 0x11e308: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 72), bits, 0x11e308u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e304) {
            ctx->pc = 0x11E35Cu;
            goto label_11e35c;
        }
    }
    ctx->pc = 0x11E30Cu;
label_11e30c:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x11e30c: 0x3c0142ae  lui         $at, 0x42AE
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17070 << 16)))));
        // 0x11e310: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x11e314: 0x27b00040  addiu       $s0, $sp, 0x40
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64));
        // 0x11e318: 0x3c014040  lui         $at, 0x4040
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16448 << 16)))));
        // 0x11e31c: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x11e320: 0x3c01c21c  lui         $at, 0xC21C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49692 << 16)))));
        // 0x11e324: 0x44811000  mtc1        $at, $f2
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
        // 0x11e328: 0xe7a00040  swc1        $f0, 0x40($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x11E328u); }
        // 0x11e32c: 0xe7a10044  swc1        $f1, 0x44($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x11E32Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x11e330: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x11e330u;
    {
        const bool branch_taken_0x11e330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E330u;
        // 0x11e334: 0xe7a20048  swc1        $f2, 0x48($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 72), bits, 0x11e334u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e330) {
            ctx->pc = 0x11E35Cu;
            goto label_11e35c;
        }
    }
    ctx->pc = 0x11E338u;
label_11e338:
    {
        uint64_t bb_r1 = 0;
        // 0x11e338: 0x3c013f81  lui         $at, 0x3F81
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16257 << 16)))));
        // 0x11e33c: 0x342147ae  ori         $at, $at, 0x47AE
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)18350));
        // 0x11e340: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x11e344: 0xafa00040  sw          $zero, 0x40($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x11E344u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x11e348: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x11e348u;
    {
        const bool branch_taken_0x11e348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E348u;
        // 0x11e34c: 0xe7a00044  swc1        $f0, 0x44($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 68), bits, 0x11e34cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e348) {
            ctx->pc = 0x11E358u;
            goto label_11e358;
        }
    }
    ctx->pc = 0x11E350u;
label_11e350:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x11e350: 0x27b00040  addiu       $s0, $sp, 0x40
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64));
        // 0x11e354: 0xafa00044  sw          $zero, 0x44($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 68), GPR_U32(ctx, 0), ctx->pc = 0x11E354u);
    }
label_11e358:
    // 0x11e358: 0xafa00048  sw          $zero, 0x48($sp)
    ctx->pc = 0x11e358u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0), 0x11e358u);
label_11e35c:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x11e35c: 0x3c01c033  lui         $at, 0xC033
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49203 << 16)))));
        // 0x11e360: 0x34213333  ori         $at, $at, 0x3333
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)13107));
        // 0x11e364: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x11e368: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x11e36c: 0xc62c0104  lwc1        $f12, 0x104($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 260), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x11E36Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x11e370: 0xe7a00058  swc1        $f0, 0x58($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x11E370u); }
        // 0x11e374: 0xafa00050  sw          $zero, 0x50($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x11E374u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x11e378: 0xc051e62  jal         func_147988
    SET_GPR_U32(ctx, 31, 0x11E380u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E378u;
    // 0x11e37c: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0), 0x11e37cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &MtxInitRotY_0x147988, 0x147988u, 0x11e380u)) {
        return;
    }
    ctx->pc = 0x11E380u;
label_11e380:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x11e380: 0x27a40050  addiu       $a0, $sp, 0x50
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80));
        // 0x11e384: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x11e388: 0xc0c28ac  jal         func_30A2B0
        SET_GPR_U32(ctx, 31, 0x11E390u);
    }
    // 0x11e38c: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x11e390u)) {
        return;
    }
    ctx->pc = 0x11E390u;
label_11e390:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = 0;
        uint64_t bb_r20 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x11e390: 0x27b20050  addiu       $s2, $sp, 0x50
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 80)))));
        // 0x11e394: 0x27b40070  addiu       $s4, $sp, 0x70
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 112)))));
        // 0x11e398: 0xda040000  lqc2        $vf4, 0x0($s0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x11E398u));
        // 0x11e39c: 0xfba40070  sqc2        $vf4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x11E39Cu);
        // 0x11e3a0: 0xdba40070  lqc2        $vf4, 0x70($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x11E3A0u));
        // 0x11e3a4: 0xda450000  lqc2        $vf5, 0x0($s2)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x11E3A4u));
        // 0x11e3a8: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VADD(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x11e3ac: 0xfba40070  sqc2        $vf4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x11E3ACu);
        // 0x11e3b0: 0xda840000  lqc2        $vf4, 0x0($s4)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x11E3B0u));
        // 0x11e3b4: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x11E3B4u);
        // 0x11e3b8: 0x8e2200f0  lw          $v0, 0xF0($s1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 240), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x11E3B8u));
        // 0x11e3bc: 0x27b00060  addiu       $s0, $sp, 0x60
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x11e3c0: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11e3c0u;
    {
        const bool branch_taken_0x11e3c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x11E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E3C0u;
        // 0x11e3c4: 0xc7a00060  lwc1        $f0, 0x60($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 96), 0x11e3c4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e3c0) {
            ctx->pc = 0x11E3DCu;
            goto label_11e3dc;
        }
    }
    ctx->pc = 0x11E3C8u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x11e3c8: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, ctx->pc = 0x11E3C8u); }
        // 0x11e3cc: 0xc7a10064  lwc1        $f1, 0x64($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), ctx->pc = 0x11E3CCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x11e3d0: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x11E3D0u); }
        // 0x11e3d4: 0xc7a00068  lwc1        $f0, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->f[1] = bb_f1; ctx->pc = 0x11E3D4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x11e3d8: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x11E3D8u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_11e3dc:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x11e3dc: 0x3c01be13  lui         $at, 0xBE13
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48659 << 16)))));
        // 0x11e3e0: 0x3421f7cf  ori         $at, $at, 0xF7CF
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)63439));
        // 0x11e3e4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x11e3e8: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x11e3ec: 0x3c013f7c  lui         $at, 0x3F7C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16252 << 16)))));
        // 0x11e3f0: 0x3421c63f  ori         $at, $at, 0xC63F
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)50751));
        // 0x11e3f4: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x11e3f8: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x11e3fc: 0xe7a00050  swc1        $f0, 0x50($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x11E3FCu); }
        // 0x11e400: 0x240302d  daddu       $a2, $s2, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x11e404: 0xe7a10058  swc1        $f1, 0x58($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 88), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x11E404u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x11e408: 0xc0c28ac  jal         func_30A2B0
    SET_GPR_U32(ctx, 31, 0x11E410u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E408u;
    // 0x11e40c: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0), 0x11e40cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0ApplyMatrix_0x30a2b0, 0x30a2b0u, 0x11e410u)) {
        return;
    }
    ctx->pc = 0x11E410u;
label_11e410:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        __m128 bb_vf5 = _mm_setzero_ps();
        // 0x11e410: 0x8e2200f0  lw          $v0, 0xF0($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 240), ctx->pc = 0x11E410u)))));
        // 0x11e414: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x11E414u));
        // 0x11e418: 0xfba40070  sqc2        $vf4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x11E418u);
        // 0x11e41c: 0xdba40070  lqc2        $vf4, 0x70($sp)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x11E41Cu));
        // 0x11e420: 0xda450000  lqc2        $vf5, 0x0($s2)
        bb_vf5 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 18), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x11E420u));
        // 0x11e424: 0x4bc52128  vadd.xyz    $vf4, $vf4, $vf5
        { __m128 res = PS2_VADD(bb_vf4, bb_vf5); bb_vf4 = ps2VuBlendMask<0xEu>(bb_vf4, res); }
        // 0x11e428: 0xfba40070  sqc2        $vf4, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x11E428u);
        // 0x11e42c: 0xda840000  lqc2        $vf4, 0x0($s4)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(GPR_U32(ctx, 20), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x11E42Cu));
        // 0x11e430: 0xfba40060  sqc2        $vf4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x11E430u);
        // 0x11e434: 0x8e6200f0  lw          $v0, 0xF0($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 240), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->vu0_vf[5] = bb_vf5; ctx->pc = 0x11E434u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
        ctx->vu0_vf[5] = bb_vf5;
    }
    // 0x11e438: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x11e438u;
    {
        const bool branch_taken_0x11e438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x11E43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E438u;
        // 0x11e43c: 0xc7a00060  lwc1        $f0, 0x60($sp) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 96), 0x11e43cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e438) {
            ctx->pc = 0x11E454u;
            goto label_11e454;
        }
    }
    ctx->pc = 0x11E440u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x11e440: 0xe4400000  swc1        $f0, 0x0($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bits, ctx->pc = 0x11E440u); }
        // 0x11e444: 0xc7a10064  lwc1        $f1, 0x64($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 100), ctx->pc = 0x11E444u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x11e448: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[1] = bb_f1; ctx->pc = 0x11E448u); }
        // 0x11e44c: 0xc7a00068  lwc1        $f0, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->f[1] = bb_f1; ctx->pc = 0x11E44Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x11e450: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x11E450u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_11e454:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x11e454: 0xc6200104  lwc1        $f0, 0x104($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 260), ctx->pc = 0x11E454u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x11e458: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x11e45c: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x11e460: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x11e464: 0x0  nop
        // NOP
        // 0x11e468: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x11e46c: 0x46000306  mov.s       $f12, $f0
        ctx->f[12] = FPU_MOV_S(bb_f0);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x11e470: 0xc07df52  jal         func_1F7D48
    SET_GPR_U32(ctx, 31, 0x11E478u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E470u;
    // 0x11e474: 0xe6600104  swc1        $f0, 0x104($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 19), 260), bits, 0x11e474u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Adjust_theta_0x1f7d48, 0x1f7d48u, 0x11e478u)) {
        return;
    }
    ctx->pc = 0x11E478u;
label_11e478:
    {
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x11e478: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x11e47c: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r19 + (uint64_t)GPR_U64(ctx, 0));
        // 0x11e480: 0xe6600104  swc1        $f0, 0x104($s3)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 260), bits, ctx->pc = 0x11E480u); }
        // 0x11e484: 0x24050017  addiu       $a1, $zero, 0x17
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        // 0x11e488: 0xc08e8c0  jal         func_23A300
        SET_GPR_U32(ctx, 31, 0x11E490u);
    }
    // 0x11e48c: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &cEm00_GetPlMotion_0x23a300, 0x23a300u, 0x11e490u)) {
        return;
    }
    ctx->pc = 0x11E490u;
label_11e490:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x11e490: 0x922202f6  lbu         $v0, 0x2F6($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), ctx->pc = 0x11E490u))));
        // 0x11e494: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x11e498: 0x2404003c  addiu       $a0, $zero, 0x3C
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 60)))));
        // 0x11e49c: 0xae2315b0  sw          $v1, 0x15B0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5552), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x11E49Cu);
        // 0x11e4a0: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x11e4a4: 0xa624056e  sh          $a0, 0x56E($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1390), (uint16_t)static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x11E4A4u);
        // 0x11e4a8: 0xa22202f6  sb          $v0, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x11E4A8u);
        // 0x11e4ac: 0xae2015b4  sw          $zero, 0x15B4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5556), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x11E4ACu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_11e4b0:
    // 0x11e4b0: 0xc0493b0  jal         func_124EC0
    SET_GPR_U32(ctx, 31, 0x11E4B8u);
    // 0x11e4b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00124EC0_0x124ec0, 0x124ec0u, 0x11e4b8u)) {
        return;
    }
label_11e4b8:
    // 0x11e4b8: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x11E4C0u);
    // 0x11e4bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x11E4B8u, 0x11E4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E4C0u;
label_11e4c0:
    // 0x11e4c0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x11e4c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x11e4c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x11e4c0) {
            ctx->pc = 0x11E4E4u;
            goto label_11e4e4;
        }
    }
    // 0x11e4c8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e4cc: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x11E4D4u);
    // 0x11e4d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x11e4d4u)) {
        return;
    }
    ctx->pc = 0x11E4D4u;
label_11e4d4:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x11e4d4: 0xa22002f4  sb          $zero, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x11E4D4u);
        // 0x11e4d8: 0xa22002f5  sb          $zero, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x11E4D8u);
        // 0x11e4dc: 0xa22002f6  sb          $zero, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x11E4DCu);
        // 0x11e4e0: 0xa22002f7  sb          $zero, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x11E4E0u);
    }
label_11e4e4:
    {
        uint64_t bb_r1 = 0;
        // 0x11e4e4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x11e4e8: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x11e4ec: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11e4f0: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x11E4F8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x11e4f4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x11E4F0u, 0x11E4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_11e4f8:
    // 0x11e4f8: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x11e4fc: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x11E504u);
    // 0x11e500: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x11E4FCu, 0x11E504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E504u;
label_11e504:
    {
        uint64_t bb_r2 = 0;
        // 0x11e504: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x11E504u))));
        // 0x11e508: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x11e50c: 0x10400085  beqz        $v0, . + 4 + (0x85 << 2)
    ctx->pc = 0x11e50cu;
    {
        const bool branch_taken_0x11e50c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E50Cu;
        // 0x11e510: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x11e510u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e50c) {
            ctx->pc = 0x11E724u;
            goto label_11e724;
        }
    }
    // 0x11e514: 0x8e2215b4  lw          $v0, 0x15B4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5556), 0x11e514u));
    // 0x11e518: 0x54400083  bnel        $v0, $zero, . + 4 + (0x83 << 2)
    ctx->pc = 0x11e518u;
    {
        const bool branch_taken_0x11e518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11e518) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E518u;
            // 0x11e51c: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x11e51cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E728u;
            goto label_11e728;
        }
    }
    ctx->pc = 0x11E520u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x11e520: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x11e524: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x11e528: 0xae2215b4  sw          $v0, 0x15B4($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 5556), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x11E528u);
        // 0x11e52c: 0x24849b70  addiu       $a0, $a0, -0x6490
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941552)))));
        // 0x11e530: 0xc07e8a0  jal         func_1FA280
        SET_GPR_U32(ctx, 31, 0x11E538u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x11e534: 0x2405ff60  addiu       $a1, $zero, -0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967136));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGameLevelPoint_0x1fa280, 0x1fa280u, 0x11e538u)) {
        return;
    }
    ctx->pc = 0x11E538u;
label_11e538:
    // 0x11e538: 0x1260000a  beqz        $s3, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x11e538 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        // 0x11e53c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x11e538) {
            ctx->pc = 0x11E564u;
            goto label_11e564;
        }
    }
    ctx->pc = 0x11E540u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x11e540: 0x3c0140a0  lui         $at, 0x40A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16544 << 16)))));
        // 0x11e544: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x11e548: 0xc660076c  lwc1        $f0, 0x76C($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 1900), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x11E548u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x11e54c: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x11e550: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x11e554: 0x44050800  mfc1        $a1, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
        // 0x11e558: 0xc04b03e  jal         func_12C0F8
        SET_GPR_U32(ctx, 31, 0x11E560u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x11e55c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012C0F8_0x12c0f8, 0x12c0f8u, 0x11e560u)) {
        return;
    }
label_11e560:
    // 0x11e560: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_11e564:
    // 0x11e564: 0xc04b0d2  jal         func_12C348
    SET_GPR_U32(ctx, 31, 0x11E56Cu);
    // 0x11e568: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012C348_0x12c348, 0x12c348u, 0x11e56cu)) {
        return;
    }
label_11e56c:
    // 0x11e56c: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x11e56cu;
    {
        const bool branch_taken_0x11e56c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E56Cu;
        // 0x11e570: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x11e570u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e56c) {
            ctx->pc = 0x11E724u;
            goto label_11e724;
        }
    }
label_11e574:
    // 0x11e574: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x11e578: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e57c: 0x24050018  addiu       $a1, $zero, 0x18
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x11e580: 0xc08e8c0  jal         func_23A300
    SET_GPR_U32(ctx, 31, 0x11E588u);
    // 0x11e584: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &cEm00_GetPlMotion_0x23a300, 0x23a300u, 0x11e588u)) {
        return;
    }
    ctx->pc = 0x11E588u;
label_11e588:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x11e588: 0x2402003c  addiu       $v0, $zero, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 60)))));
        // 0x11e58c: 0xae3015b0  sw          $s0, 0x15B0($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5552), GPR_U32(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x11E58Cu);
        // 0x11e590: 0xae2015b4  sw          $zero, 0x15B4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 5556), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x11E590u);
        // 0x11e594: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x11e598: 0xa622056e  sh          $v0, 0x56E($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1390), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x11E598u);
        // 0x11e59c: 0x24849b70  addiu       $a0, $a0, -0x6490
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294941552)))));
        // 0x11e5a0: 0xc07e8a0  jal         func_1FA280
        SET_GPR_U32(ctx, 31, 0x11E5A8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x11e5a4: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGameLevelPoint_0x1fa280, 0x1fa280u, 0x11e5a8u)) {
        return;
    }
    ctx->pc = 0x11E5A8u;
label_11e5a8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x11e5a8: 0x922202f6  lbu         $v0, 0x2F6($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), ctx->pc = 0x11E5A8u))));
        // 0x11e5ac: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x11e5b0: 0xa22202f6  sb          $v0, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x11E5B0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_11e5b4:
    // 0x11e5b4: 0xc0493b0  jal         func_124EC0
    SET_GPR_U32(ctx, 31, 0x11E5BCu);
    // 0x11e5b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00124EC0_0x124ec0, 0x124ec0u, 0x11e5bcu)) {
        return;
    }
label_11e5bc:
    // 0x11e5bc: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x11E5C4u);
    // 0x11e5c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x11E5BCu, 0x11E5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E5C4u;
label_11e5c4:
    // 0x11e5c4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x11e5c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11e5c4) {
            ctx->pc = 0x11E610u;
            goto label_11e610;
        }
    }
    // 0x11e5cc: 0x8622054a  lh          $v0, 0x54A($s1)
    ctx->pc = 0x11e5ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x11e5ccu));
    // 0x11e5d0: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x11e5d0 = (GPR_S64(ctx, 2) <= 0);
        // 0x11e5d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x11e5d0) {
            ctx->pc = 0x11E600u;
            goto label_11e600;
        }
    }
    // 0x11e5d8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e5dc: 0xc0493d8  jal         func_124F60
    SET_GPR_U32(ctx, 31, 0x11E5E4u);
    // 0x11e5e0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &pl00_clearMotionCam_0x124f60, 0x124f60u, 0x11e5e4u)) {
        return;
    }
    ctx->pc = 0x11E5E4u;
label_11e5e4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x11e5e4: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x11e5e8: 0x24030004  addiu       $v1, $zero, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x11e5ec: 0xa22202f4  sb          $v0, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x11E5ECu);
        // 0x11e5f0: 0xa22302f5  sb          $v1, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x11E5F0u);
        // 0x11e5f4: 0xa22002f6  sb          $zero, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x11E5F4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x11e5f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x11e5f8u;
    {
        const bool branch_taken_0x11e5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E5F8u;
        // 0x11e5fc: 0xa22002f7  sb          $zero, 0x2F7($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 759), (uint8_t)GPR_U32(ctx, 0), 0x11e5fcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e5f8) {
            ctx->pc = 0x11E610u;
            goto label_11e610;
        }
    }
    ctx->pc = 0x11E600u;
label_11e600:
    {
        uint64_t bb_r2 = 0;
        // 0x11e600: 0x3c030074  lui         $v1, 0x74
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        // 0x11e604: 0x8c627a24  lw          $v0, 0x7A24($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A24u)))));
        // 0x11e608: 0x34420008  ori         $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8));
        // 0x11e60c: 0xac627a24  sw          $v0, 0x7A24($v1)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r2)); ps2TraceGuestWrite(rdram, 0x747A24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x747A24u, _value); } while (0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_11e610:
    {
        uint64_t bb_r1 = 0;
        // 0x11e610: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x11e614: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x11e618: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11e61c: 0xc053e7c  jal         func_14F9F0
        SET_GPR_U32(ctx, 31, 0x11E624u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x11e620: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x11E61Cu, 0x11E624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_11e624:
    // 0x11e624: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x11e628: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x11E630u);
    // 0x11e62c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x11E628u, 0x11E630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E630u;
label_11e630:
    {
        uint64_t bb_r2 = 0;
        // 0x11e630: 0x962203ac  lhu         $v0, 0x3AC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 940), ctx->pc = 0x11E630u))));
        // 0x11e634: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x11e638: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x11e638u;
    {
        const bool branch_taken_0x11e638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E638u;
        // 0x11e63c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x11e63cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e638) {
            ctx->pc = 0x11E724u;
            goto label_11e724;
        }
    }
    // 0x11e640: 0x8e2215b4  lw          $v0, 0x15B4($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 5556), 0x11e640u));
    // 0x11e644: 0x54400038  bnel        $v0, $zero, . + 4 + (0x38 << 2)
    ctx->pc = 0x11e644u;
    {
        const bool branch_taken_0x11e644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x11e644) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E644u;
            // 0x11e648: 0x7bb100c0  lq          $s1, 0xC0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x11e648u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E728u;
            goto label_11e728;
        }
    }
    ctx->pc = 0x11E64Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r18 = 0;
        // 0x11e64c: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x11e650: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x11e654: 0x24529b70  addiu       $s2, $v0, -0x6490
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294941552)))));
        // 0x11e658: 0xae2315b4  sw          $v1, 0x15B4($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 5556), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x11E658u);
        // 0x11e65c: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x11e660: 0xc07e8a0  jal         func_1FA280
        SET_GPR_U32(ctx, 31, 0x11E668u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x11e664: 0x2405fec0  addiu       $a1, $zero, -0x140 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966976));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGameLevelPoint_0x1fa280, 0x1fa280u, 0x11e668u)) {
        return;
    }
    ctx->pc = 0x11E668u;
label_11e668:
    // 0x11e668: 0x1260000a  beqz        $s3, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x11e668 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        // 0x11e66c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x11e668) {
            ctx->pc = 0x11E694u;
            goto label_11e694;
        }
    }
    ctx->pc = 0x11E670u;
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x11e670: 0x3c0141c8  lui         $at, 0x41C8
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16840 << 16)))));
        // 0x11e674: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x11e678: 0xc660076c  lwc1        $f0, 0x76C($s3)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 1900), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->pc = 0x11E678u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x11e67c: 0x46010002  mul.s       $f0, $f0, $f1
        bb_f0 = FPU_MUL_S(bb_f0, bb_f1);
        // 0x11e680: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x11e684: 0x44050800  mfc1        $a1, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
        // 0x11e688: 0xc04b03e  jal         func_12C0F8
        SET_GPR_U32(ctx, 31, 0x11E690u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x11e68c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012C0F8_0x12c0f8, 0x12c0f8u, 0x11e690u)) {
        return;
    }
label_11e690:
    // 0x11e690: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_11e694:
    // 0x11e694: 0xc04b0d2  jal         func_12C348
    SET_GPR_U32(ctx, 31, 0x11E69Cu);
    // 0x11e698: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0012C348_0x12c348, 0x12c348u, 0x11e69cu)) {
        return;
    }
label_11e69c:
    // 0x11e69c: 0x8622054a  lh          $v0, 0x54A($s1)
    ctx->pc = 0x11e69cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x11e69cu));
    // 0x11e6a0: 0x1c400016  bgtz        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x11e6a0 = (GPR_S64(ctx, 2) > 0);
        // 0x11e6a4: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x11e6a0) {
            ctx->pc = 0x11E6FCu;
            goto label_11e6fc;
        }
    }
    ctx->pc = 0x11E6A8u;
    {
        uint64_t bb_r16 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x11e6a8: 0x3c100060  lui         $s0, 0x60
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x11e6ac: 0xa620054a  sh          $zero, 0x54A($s1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1354), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x11E6ACu);
        // 0x11e6b0: 0x2610ee00  addiu       $s0, $s0, -0x1200
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294962688)))));
        // 0x11e6b4: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11e6b8: 0x240600d6  addiu       $a2, $zero, 0xD6
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 214));
        // 0x11e6bc: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x11e6c0: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11e6c4: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11e6c8: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11e6cc: 0x582d  daddu       $t3, $zero, $zero
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11e6d0: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x11E6D8u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x11e6d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x11e6d8u)) {
        return;
    }
label_11e6d8:
    // 0x11e6d8: 0xc0b29c6  jal         func_2CA718
    SET_GPR_U32(ctx, 31, 0x11E6E0u);
    // 0x11e6dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_DieDemoStart_0x2ca718, 0x2ca718u, 0x11e6e0u)) {
        return;
    }
label_11e6e0:
    // 0x11e6e0: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11e6e4: 0xc07e8a0  jal         func_1FA280
    SET_GPR_U32(ctx, 31, 0x11E6ECu);
    // 0x11e6e8: 0x2405fc18  addiu       $a1, $zero, -0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966296));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_addGameLevelPoint_0x1fa280, 0x1fa280u, 0x11e6ecu)) {
        return;
    }
    ctx->pc = 0x11E6ECu;
label_11e6ec:
    {
        uint64_t bb_r2 = 0;
        // 0x11e6ec: 0x96220434  lhu         $v0, 0x434($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 1076), ctx->pc = 0x11E6ECu))));
        // 0x11e6f0: 0x34420008  ori         $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x11e6f4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x11e6f4u;
    {
        const bool branch_taken_0x11e6f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E6F4u;
        // 0x11e6f8: 0xa6220434  sh          $v0, 0x434($s1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 17), 1076), (uint16_t)GPR_U32(ctx, 2), 0x11e6f8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e6f4) {
            ctx->pc = 0x11E720u;
            goto label_11e720;
        }
    }
    ctx->pc = 0x11E6FCu;
label_11e6fc:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x11e6fc: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11e700: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x11e704: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11e708: 0x240600d7  addiu       $a2, $zero, 0xD7
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 215));
        // 0x11e70c: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11e710: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11e714: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x11e718: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x11E720u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x11e71c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x11e720u)) {
        return;
    }
label_11e720:
    // 0x11e720: 0x7bb000d0  lq          $s0, 0xD0($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 208), 0x11e720u));
label_11e724:
    // 0x11e724: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x11e724u;
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 192), 0x11e724u));
label_11e728:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x11e728: 0x7bb200b0  lq          $s2, 0xB0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 176), ctx->pc = 0x11E728u));
        // 0x11e72c: 0x7bb300a0  lq          $s3, 0xA0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x11E72Cu));
        // 0x11e730: 0x7bb40090  lq          $s4, 0x90($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x11E730u));
        // 0x11e734: 0xdfbf0080  ld          $ra, 0x80($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x11E734u));
        // 0x11e738: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 224), ctx->pc = 0x11E738u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x11e73c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x11e740: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E73Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x11e744: 0x0  nop
    // NOP
    ctx->pc = 0x11e748u;
}