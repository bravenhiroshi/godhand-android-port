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

// Function: DmgObj_stopDamageVolumes
// Address: 0x10a2c8 - 0x10a408
void DmgObj_stopDamageVolumes_0x10a2c8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("DmgObj_stopDamageVolumes_0x10a2c8");
#endif

    if (__builtin_expect(ctx->pc != 0x10a2c8u, 0)) {
        switch (ctx->pc) {
            case 0x10a32cu: goto label_10a32c;
            case 0x10a33cu: goto label_10a33c;
            case 0x10a358u: goto label_10a358;
            case 0x10a368u: goto label_10a368;
            case 0x10a384u: goto label_10a384;
            case 0x10a394u: goto label_10a394;
            case 0x10a3b0u: goto label_10a3b0;
            case 0x10a3c0u: goto label_10a3c0;
            case 0x10a3dcu: goto label_10a3dc;
            case 0x10a3ecu: goto label_10a3ec;
            default: break;
        }
    }

    ctx->pc = 0x10a2c8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x10a2c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x10a2cc: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x10A2CCu);
        // 0x10a2d0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x10A2D0u);
        // 0x10a2d4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x10a2d8: 0xe7b40020  swc1        $f20, 0x20($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x10A2D8u); }
        // 0x10a2dc: 0x8e0305b0  lw          $v1, 0x5B0($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1456), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x10A2DCu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x10a2e0: 0x50600045  beql        $v1, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x10a2e0u;
    {
        const bool branch_taken_0x10a2e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x10a2e0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A2E0u;
            // 0x10a2e4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x10a2e4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10A3F8u;
            goto label_10a3f8;
        }
    }
    // 0x10a2e8: 0x8e0205b8  lw          $v0, 0x5B8($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1464), 0x10a2e8u));
    // 0x10a2ec: 0x50400042  beql        $v0, $zero, . + 4 + (0x42 << 2)
    ctx->pc = 0x10a2ecu;
    {
        const bool branch_taken_0x10a2ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10a2ec) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A2ECu;
            // 0x10a2f0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x10a2f0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10A3F8u;
            goto label_10a3f8;
        }
    }
    // 0x10a2f4: 0x8e0205c0  lw          $v0, 0x5C0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1472), 0x10a2f4u));
    // 0x10a2f8: 0x5040003f  beql        $v0, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x10a2f8u;
    {
        const bool branch_taken_0x10a2f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10a2f8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A2F8u;
            // 0x10a2fc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x10a2fcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10A3F8u;
            goto label_10a3f8;
        }
    }
    // 0x10a300: 0x8e0205c8  lw          $v0, 0x5C8($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1480), 0x10a300u));
    // 0x10a304: 0x5040003c  beql        $v0, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x10a304u;
    {
        const bool branch_taken_0x10a304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10a304) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A304u;
            // 0x10a308: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x10a308u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10A3F8u;
            goto label_10a3f8;
        }
    }
    // 0x10a30c: 0x8e0205d0  lw          $v0, 0x5D0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1488), 0x10a30cu));
    // 0x10a310: 0x50400039  beql        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x10a310u;
    {
        const bool branch_taken_0x10a310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10a310) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10A310u;
            // 0x10a314: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x10a314u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x10A3F8u;
            goto label_10a3f8;
        }
    }
    // 0x10a318: 0xa4600046  sh          $zero, 0x46($v1)
    WRITE16_PC(ADD32(GPR_U32(ctx, 3), 70), (uint16_t)GPR_U32(ctx, 0), 0x10a318u);
    // 0x10a31c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10a320: 0x4480a000  mtc1        $zero, $f20
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x10a324: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x10A32Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A324u;
    // 0x10a328: 0x8e0405b0  lw          $a0, 0x5B0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1456), 0x10a328u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x10a32cu)) {
        return;
    }
label_10a32c:
    // 0x10a32c: 0x8e0405b0  lw          $a0, 0x5B0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1456), 0x10a32cu));
    // 0x10a330: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x10a334: 0xc07f5ec  jal         func_1FD7B0
    SET_GPR_U32(ctx, 31, 0x10A33Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A334u;
    // 0x10a338: 0x8e0505b4  lw          $a1, 0x5B4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1460), 0x10a338u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollRadius_0x1fd7b0, 0x1fd7b0u, 0x10a33cu)) {
        return;
    }
    ctx->pc = 0x10A33Cu;
label_10a33c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x10a33c: 0x8e0305b0  lw          $v1, 0x5B0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1456), ctx->pc = 0x10A33Cu)))));
        // 0x10a340: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x10a344: 0xac60004c  sw          $zero, 0x4C($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 76), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10A344u);
        // 0x10a348: 0x8e0205b8  lw          $v0, 0x5B8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1464), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10A348u)))));
        // 0x10a34c: 0xa4400046  sh          $zero, 0x46($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 70), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10A34Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x10a350: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x10A358u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A350u;
    // 0x10a354: 0x8e0405b8  lw          $a0, 0x5B8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1464), 0x10a354u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x10a358u)) {
        return;
    }
label_10a358:
    // 0x10a358: 0x8e0405b8  lw          $a0, 0x5B8($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1464), 0x10a358u));
    // 0x10a35c: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x10a360: 0xc07f5ec  jal         func_1FD7B0
    SET_GPR_U32(ctx, 31, 0x10A368u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A360u;
    // 0x10a364: 0x8e0505bc  lw          $a1, 0x5BC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1468), 0x10a364u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollRadius_0x1fd7b0, 0x1fd7b0u, 0x10a368u)) {
        return;
    }
    ctx->pc = 0x10A368u;
label_10a368:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x10a368: 0x8e0305b8  lw          $v1, 0x5B8($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1464), ctx->pc = 0x10A368u)))));
        // 0x10a36c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x10a370: 0xac60004c  sw          $zero, 0x4C($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 76), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10A370u);
        // 0x10a374: 0x8e0205c0  lw          $v0, 0x5C0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1472), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10A374u)))));
        // 0x10a378: 0xa4400046  sh          $zero, 0x46($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 70), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10A378u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x10a37c: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x10A384u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A37Cu;
    // 0x10a380: 0x8e0405c0  lw          $a0, 0x5C0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1472), 0x10a380u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x10a384u)) {
        return;
    }
label_10a384:
    // 0x10a384: 0x8e0405c0  lw          $a0, 0x5C0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1472), 0x10a384u));
    // 0x10a388: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x10a38c: 0xc07f5ec  jal         func_1FD7B0
    SET_GPR_U32(ctx, 31, 0x10A394u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A38Cu;
    // 0x10a390: 0x8e0505c4  lw          $a1, 0x5C4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1476), 0x10a390u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollRadius_0x1fd7b0, 0x1fd7b0u, 0x10a394u)) {
        return;
    }
    ctx->pc = 0x10A394u;
label_10a394:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x10a394: 0x8e0305c0  lw          $v1, 0x5C0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1472), ctx->pc = 0x10A394u)))));
        // 0x10a398: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x10a39c: 0xac60004c  sw          $zero, 0x4C($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 76), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10A39Cu);
        // 0x10a3a0: 0x8e0205c8  lw          $v0, 0x5C8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1480), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10A3A0u)))));
        // 0x10a3a4: 0xa4400046  sh          $zero, 0x46($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 70), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10A3A4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x10a3a8: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x10A3B0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A3A8u;
    // 0x10a3ac: 0x8e0405c8  lw          $a0, 0x5C8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1480), 0x10a3acu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x10a3b0u)) {
        return;
    }
label_10a3b0:
    // 0x10a3b0: 0x8e0405c8  lw          $a0, 0x5C8($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1480), 0x10a3b0u));
    // 0x10a3b4: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x10a3b8: 0xc07f5ec  jal         func_1FD7B0
    SET_GPR_U32(ctx, 31, 0x10A3C0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A3B8u;
    // 0x10a3bc: 0x8e0505cc  lw          $a1, 0x5CC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1484), 0x10a3bcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollRadius_0x1fd7b0, 0x1fd7b0u, 0x10a3c0u)) {
        return;
    }
    ctx->pc = 0x10A3C0u;
label_10a3c0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x10a3c0: 0x8e0305c8  lw          $v1, 0x5C8($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1480), ctx->pc = 0x10A3C0u)))));
        // 0x10a3c4: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x10a3c8: 0xac60004c  sw          $zero, 0x4C($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 76), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10A3C8u);
        // 0x10a3cc: 0x8e0205d0  lw          $v0, 0x5D0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1488), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10A3CCu)))));
        // 0x10a3d0: 0xa4400046  sh          $zero, 0x46($v0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 70), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x10A3D0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x10a3d4: 0xc07f59a  jal         func_1FD668
    SET_GPR_U32(ctx, 31, 0x10A3DCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A3D4u;
    // 0x10a3d8: 0x8e0405d0  lw          $a0, 0x5D0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1488), 0x10a3d8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollActive_0x1fd668, 0x1fd668u, 0x10a3dcu)) {
        return;
    }
label_10a3dc:
    // 0x10a3dc: 0x8e0405d0  lw          $a0, 0x5D0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1488), 0x10a3dcu));
    // 0x10a3e0: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x10a3e4: 0xc07f5ec  jal         func_1FD7B0
    SET_GPR_U32(ctx, 31, 0x10A3ECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A3E4u;
    // 0x10a3e8: 0x8e0505d4  lw          $a1, 0x5D4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1492), 0x10a3e8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_SetDamageCollRadius_0x1fd7b0, 0x1fd7b0u, 0x10a3ecu)) {
        return;
    }
    ctx->pc = 0x10A3ECu;
label_10a3ec:
    {
        uint64_t bb_r2 = 0;
        // 0x10a3ec: 0x8e0205d0  lw          $v0, 0x5D0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1488), ctx->pc = 0x10A3ECu)))));
        // 0x10a3f0: 0xac40004c  sw          $zero, 0x4C($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 76), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x10A3F0u);
        // 0x10a3f4: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x10A3F4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_10a3f8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x10a3f8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x10A3F8u));
        // 0x10a3fc: 0xc7b40020  lwc1        $f20, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x10A3FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x10a400: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x10a404: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A408u;
}