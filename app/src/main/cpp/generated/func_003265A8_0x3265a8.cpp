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

// Function: func_003265A8
// Address: 0x3265a8 - 0x326718
void func_003265A8_0x3265a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003265A8_0x3265a8");
#endif

    if (__builtin_expect(ctx->pc != 0x3265a8u, 0)) {
        switch (ctx->pc) {
            case 0x3265f0u: goto label_3265f0;
            case 0x326638u: goto label_326638;
            case 0x326644u: goto label_326644;
            case 0x326654u: goto label_326654;
            case 0x326678u: goto label_326678;
            case 0x326694u: goto label_326694;
            case 0x3266a8u: goto label_3266a8;
            case 0x3266d4u: goto label_3266d4;
            default: break;
        }
    }

    ctx->pc = 0x3265a8u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r7 = 0;
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3265a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x3265ac: 0x3c07003d  lui         $a3, 0x3D
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x3265b0: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r19, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3265B0u);
        // 0x3265b4: 0xa0982d  daddu       $s3, $a1, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3265b8: 0xffb40020  sd          $s4, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r20, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3265B8u);
        // 0x3265bc: 0xc0a02d  daddu       $s4, $a2, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3265c0: 0xffb50028  sd          $s5, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bb_r21, Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3265C0u);
        // 0x3265c4: 0x80a82d  daddu       $s5, $a0, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3265c8: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3265C8u);
        // 0x3265cc: 0x24e3f9f0  addiu       $v1, $a3, -0x610
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294965744));
        // 0x3265d0: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3265D0u);
        // 0x3265d4: 0x202d  daddu       $a0, $zero, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3265d8: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3265D8u);
        // 0x3265dc: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3265DCu);
        // 0x3265e0: 0x80620000  lb          $v0, 0x0($v1)
        SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x3CF9F0u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3265e4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3265e4u;
    {
        const bool branch_taken_0x3265e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3265E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3265E4u;
        // 0x3265e8: 0x8e900000  lw          $s0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 20), 0), 0x3265e8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3265e4) {
            ctx->pc = 0x326614u;
            goto label_326614;
        }
    }
    // 0x3265ec: 0x24840001  addiu       $a0, $a0, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_3265f0:
    // 0x3265f0: 0x28820010  slti        $v0, $a0, 0x10
    ctx->pc = 0x3265f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x3265f4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3265f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3265f8: 0x246300ac  addiu       $v1, $v1, 0xAC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 172));
        if (branch_taken_0x3265f4) {
            ctx->pc = 0x326614u;
            goto label_326614;
        }
    }
    // 0x3265fc: 0x80620000  lb          $v0, 0x0($v1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 0), 0x3265fcu));
    // 0x326600: 0x0  nop
    // NOP
    // 0x326604: 0x0  nop
    // NOP
    // 0x326608: 0x0  nop
    ctx->pc = 0x326608u;
    // NOP
    // 0x32660c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x32660c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32660c) {
            // 0x326610: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->pc = 0x3265F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3265f0;
        }
    }
label_326614:
    // 0x326614: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x326614u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x326618: 0x10830035  beq         $a0, $v1, . + 4 + (0x35 << 2)
    {
        const bool branch_taken_0x326618 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        // 0x32661c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x326618) {
            ctx->pc = 0x3266F0u;
            goto label_3266f0;
        }
    }
    ctx->pc = 0x326620u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x326620: 0x240200ac  addiu       $v0, $zero, 0xAC
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 172)))));
        // 0x326624: 0x24e3f9f0  addiu       $v1, $a3, -0x610
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 4294965744));
        // 0x326628: 0x821018  mult        $v0, $a0, $v0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x32662c: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x326630: 0xc0ce7fe  jal         func_339FF8
        SET_GPR_U32(ctx, 31, 0x326638u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x326634: 0x439021  addu        $s2, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00339FF8_0x339ff8, 0x339ff8u, 0x326638u)) {
        return;
    }
label_326638:
    // 0x326638: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32663c: 0xc0ce800  jal         func_33A000
    SET_GPR_U32(ctx, 31, 0x326644u);
    // 0x326640: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033A000_0x33a000, 0x33a000u, 0x326644u)) {
        return;
    }
    ctx->pc = 0x326644u;
label_326644:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x326644: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x326648: 0x287c2  srl         $s0, $v0, 31
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(GPR_U32(ctx, 2), 31)))));
        // 0x32664c: 0xc0ce802  jal         func_33A008
        SET_GPR_U32(ctx, 31, 0x326654u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x326650: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033A008_0x33a008, 0x33a008u, 0x326654u)) {
        return;
    }
    ctx->pc = 0x326654u;
label_326654:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r7 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x326654: 0x23fc2  srl         $a3, $v0, 31
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x326658: 0x108043  sra         $s0, $s0, 1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r16)), 1)))));
        // 0x32665c: 0xe23821  addu        $a3, $a3, $v0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), static_cast<uint32_t>(bb_r2))))));
        // 0x326660: 0x200302d  daddu       $a2, $s0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x326664: 0x73843  sra         $a3, $a3, 1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r7)), 1)))));
        // 0x326668: 0x260202d  daddu       $a0, $s3, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x32666c: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x326670: 0xc0cf1fe  jal         func_33C7F8
        SET_GPR_U32(ctx, 31, 0x326678u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x326674: 0xc73821  addu        $a3, $a2, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033C7F8_0x33c7f8, 0x33c7f8u, 0x326678u)) {
        return;
    }
label_326678:
    // 0x326678: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32667c: 0x1080001c  beqz        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x32667cu;
    {
        const bool branch_taken_0x32667c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x326680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32667Cu;
        // 0x326680: 0xae440004  sw          $a0, 0x4($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 4), 0x326680u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32667c) {
            ctx->pc = 0x3266F0u;
            goto label_3266f0;
        }
    }
    // 0x326684: 0x3c050032  lui         $a1, 0x32
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x326688: 0x240302d  daddu       $a2, $s2, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32668c: 0xc0cf39a  jal         func_33CE68
    SET_GPR_U32(ctx, 31, 0x326694u);
    // 0x326690: 0x24a56b98  addiu       $a1, $a1, 0x6B98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27544));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33C8_SetFields_78_7C_0x33ce68, 0x33ce68u, 0x326694u)) {
        return;
    }
    ctx->pc = 0x326694u;
label_326694:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x326694: 0xae550008  sw          $s5, 0x8($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 8), GPR_U32(ctx, 21), ctx->pc = 0x326694u);
        // 0x326698: 0xa2530002  sb          $s3, 0x2($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 2), (uint8_t)GPR_U32(ctx, 19), ctx->pc = 0x326698u);
    }
    // 0x32669c: 0x1a60000a  blez        $s3, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x32669c = (GPR_S64(ctx, 19) <= 0);
        // 0x3266a0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x32669c) {
            ctx->pc = 0x3266C8u;
            goto label_3266c8;
        }
    }
    // 0x3266a4: 0x2647000c  addiu       $a3, $s2, 0xC
    ctx->pc = 0x3266a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
label_3266a8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x3266a8: 0x61080  sll         $v0, $a2, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 2)))));
        // 0x3266ac: 0x24c60001  addiu       $a2, $a2, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x3266b0: 0x541821  addu        $v1, $v0, $s4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 20))))));
        // 0x3266b4: 0xe21021  addu        $v0, $a3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 7), static_cast<uint32_t>(bb_r2))))));
        // 0x3266b8: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3266B8u));
        // 0x3266bc: 0xd3282a  slt         $a1, $a2, $s3
        SET_GPR_U64(ctx, 5, ((int64_t)static_cast<int64_t>(bb_r6) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3266c0: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x3266c0u;
    {
        const bool branch_taken_0x3266c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3266C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3266C0u;
        // 0x3266c4: 0xac440000  sw          $a0, 0x0($v0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4), 0x3266c4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3266c0) {
            ctx->pc = 0x3266A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3266a8;
        }
    }
label_3266c8:
    // 0x3266c8: 0xa2400001  sb          $zero, 0x1($s2)
    WRITE8_PC(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 0), 0x3266c8u);
    // 0x3266cc: 0xc0c995a  jal         func_326568
    SET_GPR_U32(ctx, 31, 0x3266D4u);
    // 0x3266d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00326568_0x326568, 0x326568u, 0x3266d4u)) {
        return;
    }
    ctx->pc = 0x3266D4u;
label_3266d4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3266d4: 0xae400048  sw          $zero, 0x48($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 72), GPR_U32(ctx, 0), ctx->pc = 0x3266D4u);
        // 0x3266d8: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3266dc: 0xae40004c  sw          $zero, 0x4C($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 76), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3266DCu);
        // 0x3266e0: 0xae400050  sw          $zero, 0x50($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 80), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3266E0u);
        // 0x3266e4: 0xae400054  sw          $zero, 0x54($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 84), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3266E4u);
        // 0x3266e8: 0xa2420000  sb          $v0, 0x0($s2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3266E8u);
        // 0x3266ec: 0x240102d  daddu       $v0, $s2, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3266f0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3266f0: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3266F0u));
        // 0x3266f4: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x3266F4u));
        // 0x3266f8: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3266F8u));
        // 0x3266fc: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x3266FCu));
        // 0x326700: 0xdfb40020  ld          $s4, 0x20($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x326700u));
        // 0x326704: 0xdfb50028  ld          $s5, 0x28($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x326704u));
        // 0x326708: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x326708u));
    }
    // 0x32670c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x326710: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32670Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x326714: 0x0  nop
    // NOP
    ctx->pc = 0x326718u;
}