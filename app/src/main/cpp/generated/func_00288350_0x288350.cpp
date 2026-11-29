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

// Function: func_00288350
// Address: 0x288350 - 0x2884e0
void func_00288350_0x288350(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00288350_0x288350");
#endif

    if (__builtin_expect(ctx->pc != 0x288350u, 0)) {
        switch (ctx->pc) {
            case 0x2883d0u: goto label_2883d0;
            case 0x2883e4u: goto label_2883e4;
            case 0x2883ecu: goto label_2883ec;
            case 0x2883f4u: goto label_2883f4;
            case 0x288434u: goto label_288434;
            case 0x288478u: goto label_288478;
            case 0x2884a4u: goto label_2884a4;
            case 0x2884c4u: goto label_2884c4;
            case 0x2884ccu: goto label_2884cc;
            default: break;
        }
    }

    ctx->pc = 0x288350u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x288350: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x288354: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x288358: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x288358u);
        // 0x28835c: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x28835Cu);
        // 0x288360: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x288364: 0x920302f6  lbu         $v1, 0x2F6($s0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x288364u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x288368: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x288368 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x28836c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x288368) {
            ctx->pc = 0x2883DCu;
            goto label_2883dc;
        }
    }
    ctx->pc = 0x288370u;
    // 0x288370: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x288370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x288370) {
            // 0x288374: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x288388u;
            goto label_288388;
        }
    }
    ctx->pc = 0x288378u;
    // 0x288378: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x288378 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x28837c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x288378) {
            ctx->pc = 0x2883A0u;
            goto label_2883a0;
        }
    }
    // 0x288380: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x288380u;
    {
        const bool branch_taken_0x288380 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288380u;
        // 0x288384: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x288384u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288380) {
            ctx->pc = 0x2884D0u;
            goto label_2884d0;
        }
    }
    ctx->pc = 0x288388u;
label_288388:
    // 0x288388: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    {
        const bool branch_taken_0x288388 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x28838c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x288388) {
            ctx->pc = 0x28844Cu;
            goto label_28844c;
        }
    }
    // 0x288390: 0x50620040  beql        $v1, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x288390u;
    {
        const bool branch_taken_0x288390 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x288390) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288390u;
            // 0x288394: 0x8e0215b0  lw          $v0, 0x15B0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5552), 0x288394u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x288494u;
            goto label_288494;
        }
    }
    // 0x288398: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x288398u;
    {
        const bool branch_taken_0x288398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28839Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288398u;
        // 0x28839c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x28839cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288398) {
            ctx->pc = 0x2884D0u;
            goto label_2884d0;
        }
    }
    ctx->pc = 0x2883A0u;
label_2883a0:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2883a0: 0x8e030304  lw          $v1, 0x304($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x2883A0u)))));
        // 0x2883a4: 0xa2021560  sb          $v0, 0x1560($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5472), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2883A4u);
        // 0x2883a8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2883ac: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x2883b0: 0x2407000a  addiu       $a3, $zero, 0xA
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x2883b4: 0x8c650140  lw          $a1, 0x140($v1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 320), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2883B4u)))));
        // 0x2883b8: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2883bc: 0x8c660144  lw          $a2, 0x144($v1)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 324), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2883BCu));
        // 0x2883c0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2883c4: 0xa32821  addu        $a1, $a1, $v1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r3))))));
        // 0x2883c8: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x2883D0u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2883cc: 0xc33021  addu        $a2, $a2, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x2883d0u)) {
        return;
    }
    ctx->pc = 0x2883D0u;
label_2883d0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2883d0: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x2883D0u))));
        // 0x2883d4: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x2883d8: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2883D8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2883dc:
    // 0x2883dc: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x2883E4u);
    // 0x2883e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x2883DCu, 0x2883E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2883e4:
    // 0x2883e4: 0xc0528ac  jal         func_14A2B0
    SET_GPR_U32(ctx, 31, 0x2883ECu);
    // 0x2883e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcNullPart_0x14a2b0, 0x14a2b0u, 0x2883ecu)) {
        return;
    }
label_2883ec:
    // 0x2883ec: 0xc0b6a6e  jal         func_2DA9B8
    SET_GPR_U32(ctx, 31, 0x2883F4u);
    // 0x2883f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Add_nullspeed_0x2da9b8, 0x2da9b8u, 0x2883f4u)) {
        return;
    }
    ctx->pc = 0x2883F4u;
label_2883f4:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x2883f4: 0x8e0200f0  lw          $v0, 0xF0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 240), ctx->pc = 0x2883F4u)))));
        // 0x2883f8: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2883F8u));
        // 0x2883fc: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x2883FCu);
        // 0x288400: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x288404: 0xc60c0104  lwc1        $f12, 0x104($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 260), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x288404u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x288408: 0x3c014120  lui         $at, 0x4120
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16672 << 16)))));
        // 0x28840c: 0x44816800  mtc1        $at, $f13
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
        // 0x288410: 0x248464f0  addiu       $a0, $a0, 0x64F0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 25840)))));
        // 0x288414: 0x3c014049  lui         $at, 0x4049
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16457 << 16)))));
        // 0x288418: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x28841c: 0x44817000  mtc1        $at, $f14
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
        // 0x288420: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x288424: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x288428: 0x24070001  addiu       $a3, $zero, 0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x28842c: 0xc0a4404  jal         func_291010
        SET_GPR_U32(ctx, 31, 0x288434u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x288430: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00291010_0x291010, 0x291010u, 0x288434u)) {
        return;
    }
label_288434:
    // 0x288434: 0x50400026  beql        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x288434u;
    {
        const bool branch_taken_0x288434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x288434) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x288434u;
            // 0x288438: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x288438u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2884D0u;
            goto label_2884d0;
        }
    }
    ctx->pc = 0x28843Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x28843c: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), ctx->pc = 0x28843Cu))));
        // 0x288440: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x288444: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x288444u;
    {
        const bool branch_taken_0x288444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x288448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288444u;
        // 0x288448: 0xa20202f6  sb          $v0, 0x2F6($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x288448u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x288444) {
            ctx->pc = 0x2884CCu;
            goto label_2884cc;
        }
    }
    ctx->pc = 0x28844Cu;
label_28844c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x28844c: 0x8e020304  lw          $v0, 0x304($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), ctx->pc = 0x28844Cu)))));
        // 0x288450: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x288454: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x288458: 0x2407000a  addiu       $a3, $zero, 0xA
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x28845c: 0x8c450048  lw          $a1, 0x48($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 72), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28845Cu)))));
        // 0x288460: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x288464: 0x8c46004c  lw          $a2, 0x4C($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 76), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x288464u));
        // 0x288468: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x28846c: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x288470: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x288478u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x288474: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x288478u)) {
        return;
    }
    ctx->pc = 0x288478u;
label_288478:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x288478: 0x8e0215b0  lw          $v0, 0x15B0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5552), ctx->pc = 0x288478u)))));
        // 0x28847c: 0x920302f6  lbu         $v1, 0x2F6($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x28847Cu))));
        // 0x288480: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        // 0x288484: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x288488: 0xae0215b0  sw          $v0, 0x15B0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5552), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x288488u);
        // 0x28848c: 0xa20302f6  sb          $v1, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x28848Cu);
        // 0x288490: 0x8e0215b0  lw          $v0, 0x15B0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5552), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x288490u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_288494:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x288494: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x288498: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x28849c: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x2884A4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28849Cu;
    // 0x2884a0: 0xae0215b0  sw          $v0, 0x15B0($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5552), GPR_U32(ctx, 2), 0x2884a0u);
    ctx->in_delay_slot = false;
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x28849Cu, 0x2884A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2884A4u;
label_2884a4:
    // 0x2884a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2884a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2884a8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x2884a4) {
            ctx->pc = 0x2884BCu;
            goto label_2884bc;
        }
    }
    ctx->pc = 0x2884ACu;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2884ac: 0xa20002f4  sb          $zero, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 756), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x2884ACu);
        // 0x2884b0: 0xa20202f5  sb          $v0, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)GPR_U32(ctx, 2), ctx->pc = 0x2884B0u);
        // 0x2884b4: 0xa20002f6  sb          $zero, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x2884B4u);
        // 0x2884b8: 0xa20002f7  sb          $zero, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x2884B8u);
    }
label_2884bc:
    // 0x2884bc: 0xc0528ac  jal         func_14A2B0
    SET_GPR_U32(ctx, 31, 0x2884C4u);
    // 0x2884c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_calcNullPart_0x14a2b0, 0x14a2b0u, 0x2884c4u)) {
        return;
    }
label_2884c4:
    // 0x2884c4: 0xc0b6a6e  jal         func_2DA9B8
    SET_GPR_U32(ctx, 31, 0x2884CCu);
    // 0x2884c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Add_nullspeed_0x2da9b8, 0x2da9b8u, 0x2884ccu)) {
        return;
    }
label_2884cc:
    // 0x2884cc: 0x7bb00020  lq          $s0, 0x20($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x2884ccu));
label_2884d0:
    // 0x2884d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2884d0u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x2884d0u));
    // 0x2884d4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2884d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2884D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2884dc: 0x0  nop
    // NOP
    ctx->pc = 0x2884e0u;
}