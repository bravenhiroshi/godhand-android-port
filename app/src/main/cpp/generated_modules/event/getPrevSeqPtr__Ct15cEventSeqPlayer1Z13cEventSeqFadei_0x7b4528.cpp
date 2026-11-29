#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: getPrevSeqPtr__Ct15cEventSeqPlayer1Z13cEventSeqFadei
// Address: 0x7b4528 - 0x7b46b8
void getPrevSeqPtr__Ct15cEventSeqPlayer1Z13cEventSeqFadei_0x7b4528(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("getPrevSeqPtr__Ct15cEventSeqPlayer1Z13cEventSeqFadei_0x7b4528");
#endif

    if (__builtin_expect(ctx->pc != 0x7b4528u, 0)) {
        switch (ctx->pc) {
            case 0x7b456cu: goto label_7b456c;
            case 0x7b457cu: goto label_7b457c;
            case 0x7b458cu: goto label_7b458c;
            case 0x7b45b8u: goto label_7b45b8;
            default: break;
        }
    }


    ctx->pc = 0x7b4528u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x7b4528: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x7b452c: 0x7fb50010  sq          $s5, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B452Cu);
        // 0x7b4530: 0x7fb00060  sq          $s0, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B4530u);
        // 0x7b4534: 0xa0a82d  daddu       $s5, $a1, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b4538: 0x7fb10050  sq          $s1, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B4538u);
        // 0x7b453c: 0x3c10007b  lui         $s0, 0x7B
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)123 << 16));
        // 0x7b4540: 0x7fb30030  sq          $s3, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B4540u);
        // 0x7b4544: 0x158e00  sll         $s1, $s5, 24
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 21), 24));
        // 0x7b4548: 0x261058d8  addiu       $s0, $s0, 0x58D8
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 22744));
        // 0x7b454c: 0x118e03  sra         $s1, $s1, 24
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 24));
        // 0x7b4550: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b4554: 0x7fb20040  sq          $s2, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B4554u);
        // 0x7b4558: 0x7fb40020  sq          $s4, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B4558u);
        // 0x7b455c: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x7b4560: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B4560u);
        // 0x7b4564: 0xc1ec13a  jal         func_7B04E8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x7B456Cu))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x7b4568: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getMotionNo__C12cEventMotionSc_0x7b04e8, 0x7B04E8u, 0x7B456Cu)) {
        return;
    }
label_7b456c:
    // 0x7b456c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b4570: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b4574: 0xc1ec148  jal         func_7B0520
    SET_GPR_U32(ctx, 31, 0x7B457Cu);
    // 0x7b4578: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getMotionType__C12cEventMotionSc_0x7b0520, 0x7B0520u, 0x7B457Cu)) {
        return;
    }
label_7b457c:
    // 0x7b457c: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b4580: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b4584: 0xc1ec156  jal         func_7B0558
    SET_GPR_U32(ctx, 31, 0x7B458Cu);
    // 0x7b4588: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &getMotionFrame__C12cEventMotionSc_0x7b0558, 0x7B0558u, 0x7B458Cu)) {
        return;
    }
label_7b458c:
    // 0x7b458c: 0x46000046  mov.s       $f1, $f0
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x7b4590: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b4594: 0x2402ffff  addiu       $v0, $zero, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7b4598: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7b4598u;
    {
        const bool branch_taken_0x7b4598 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x7B459Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4598u;
        // 0x7b459c: 0x8e660010  lw          $a2, 0x10($s3) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 16), 0x7b459cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4598) {
            ctx->pc = 0x7B45A8u;
            goto label_7b45a8;
        }
    }
    ctx->pc = 0x7B45A0u;
    // 0x7b45a0: 0x1000003b  b           . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x7b45a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7b45a4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7b45a0) {
            ctx->pc = 0x7B4690u;
            goto label_7b4690;
        }
    }
label_7b45a8:
    // 0x7b45a8: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x7b45a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 20), 0x7b45a8u));
    // 0x7b45ac: 0x18800038  blez        $a0, . + 4 + (0x38 << 2)
    {
        const bool branch_taken_0x7b45ac = (GPR_S64(ctx, 4) <= 0);
        // 0x7b45b0: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7b45ac) {
            ctx->pc = 0x7B4690u;
            goto label_7b4690;
        }
    }
    // 0x7b45b4: 0x24080001  addiu       $t0, $zero, 0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b45b8:
    // 0x7b45b8: 0x80c20005  lb          $v0, 0x5($a2)
    ctx->pc = 0x7b45b8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 5), 0x7b45b8u));
    // 0x7b45bc: 0x54550031  bnel        $v0, $s5, . + 4 + (0x31 << 2)
    {
        const bool branch_taken_0x7b45bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x7b45bc) {
            // 0x7b45c0: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->pc = 0x7B4684u;
            goto label_7b4684;
        }
    }
    ctx->pc = 0x7B45C4u;
    {
        uint64_t bb_r3 = 0;
        // 0x7b45c4: 0x90c30003  lbu         $v1, 0x3($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 6), 3), ctx->pc = 0x7B45C4u))));
        // 0x7b45c8: 0x283102a  slt         $v0, $s4, $v1
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7b45cc: 0x5440002d  bnel        $v0, $zero, . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x7b45cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b45cc) {
            // 0x7b45d0: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->pc = 0x7B4684u;
            goto label_7b4684;
        }
    }
    ctx->pc = 0x7B45D4u;
    // 0x7b45d4: 0x14740012  bne         $v1, $s4, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x7b45d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x7b45d4) {
            ctx->pc = 0x7B4620u;
            goto label_7b4620;
        }
    }
    // 0x7b45dc: 0x90c20004  lbu         $v0, 0x4($a2)
    ctx->pc = 0x7b45dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 4), 0x7b45dcu));
    // 0x7b45e0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7b45e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b45e0) {
            ctx->pc = 0x7B45F8u;
            goto label_7b45f8;
        }
    }
    ctx->pc = 0x7B45E8u;
    // 0x7b45e8: 0x1640000d  bnez        $s2, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x7b45e8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b45e8) {
            ctx->pc = 0x7B4620u;
            goto label_7b4620;
        }
    }
    // 0x7b45f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7b45f0u;
    {
        const bool branch_taken_0x7b45f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B45F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B45F0u;
        // 0x7b45f4: 0x84c20006  lh          $v0, 0x6($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 6), 6), 0x7b45f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b45f0) {
            ctx->pc = 0x7B4604u;
            goto label_7b4604;
        }
    }
    ctx->pc = 0x7B45F8u;
label_7b45f8:
    // 0x7b45f8: 0x52400022  beql        $s2, $zero, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x7b45f8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b45f8) {
            // 0x7b45fc: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->pc = 0x7B4684u;
            goto label_7b4684;
        }
    }
    // 0x7b4600: 0x84c20006  lh          $v0, 0x6($a2)
    ctx->pc = 0x7b4600u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 6), 6), 0x7b4600u));
label_7b4604:
    {
        float bb_f0 = 0.0f;
        // 0x7b4604: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x7b4608: 0x0  nop
        // NOP
        // 0x7b460c: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x7b4610: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x7b4614: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x7b4618: 0x4503001a  bc1tl       . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x7b4618 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7b4618) {
            // 0x7b461c: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->pc = 0x7B4684u;
            goto label_7b4684;
        }
    }
    ctx->pc = 0x7B4620u;
label_7b4620:
    // 0x7b4620: 0x50e00017  beql        $a3, $zero, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x7b4620 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x7b4620) {
            // 0x7b4624: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x7B4680u;
            goto label_7b4680;
        }
    }
    ctx->pc = 0x7B4628u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        // 0x7b4628: 0x90c50003  lbu         $a1, 0x3($a2)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 6), 3), ctx->pc = 0x7B4628u))));
        // 0x7b462c: 0x90e30003  lbu         $v1, 0x3($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 7), 3), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x7B462Cu))));
        // 0x7b4630: 0xa3102b  sltu        $v0, $a1, $v1
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r5 < (uint64_t)bb_r3) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7b4634: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x7b4634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b4634) {
            // 0x7b4638: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->pc = 0x7B4684u;
            goto label_7b4684;
        }
    }
    ctx->pc = 0x7B463Cu;
    // 0x7b463c: 0x54a30010  bnel        $a1, $v1, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x7b463c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x7b463c) {
            // 0x7b4640: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x7B4680u;
            goto label_7b4680;
        }
    }
    // 0x7b4644: 0x90c20004  lbu         $v0, 0x4($a2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 4), 0x7b4644u));
    // 0x7b4648: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7b4648u;
    {
        const bool branch_taken_0x7b4648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B464Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4648u;
        // 0x7b464c: 0x90e20004  lbu         $v0, 0x4($a3) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 7), 4), 0x7b464cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4648) {
            ctx->pc = 0x7B4660u;
            goto label_7b4660;
        }
    }
    ctx->pc = 0x7B4650u;
    // 0x7b4650: 0x5048000c  beql        $v0, $t0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x7b4650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        if (branch_taken_0x7b4650) {
            // 0x7b4654: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->pc = 0x7B4684u;
            goto label_7b4684;
        }
    }
    // 0x7b4658: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7b4658u;
    {
        const bool branch_taken_0x7b4658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B465Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4658u;
        // 0x7b465c: 0x84c20006  lh          $v0, 0x6($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 6), 6), 0x7b465cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b4658) {
            ctx->pc = 0x7B466Cu;
            goto label_7b466c;
        }
    }
    ctx->pc = 0x7B4660u;
label_7b4660:
    // 0x7b4660: 0x54480007  bnel        $v0, $t0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x7b4660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x7b4660) {
            // 0x7b4664: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x7B4680u;
            goto label_7b4680;
        }
    }
    // 0x7b4668: 0x84c20006  lh          $v0, 0x6($a2)
    ctx->pc = 0x7b4668u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 6), 6), 0x7b4668u));
label_7b466c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x7b466c: 0x84e30006  lh          $v1, 0x6($a3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 7), 6), ctx->pc = 0x7B466Cu)))));
        // 0x7b4670: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7b4674: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7b4674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b4674) {
            // 0x7b4678: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
            ctx->pc = 0x7B4684u;
            goto label_7b4684;
        }
    }
    // 0x7b467c: 0xc0382d  daddu       $a3, $a2, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b4680:
    // 0x7b4680: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7b4680u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_7b4684:
    // 0x7b4684: 0x1480ffcc  bnez        $a0, . + 4 + (-0x34 << 2)
    {
        const bool branch_taken_0x7b4684 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x7b4688: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        if (branch_taken_0x7b4684) {
            ctx->pc = 0x7B45B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7b45b8;
        }
    }
    // 0x7b468c: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x7b468cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7b4690:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7b4690: 0x7bb00060  lq          $s0, 0x60($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x7B4690u));
        // 0x7b4694: 0x7bb10050  lq          $s1, 0x50($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x7B4694u));
        // 0x7b4698: 0x7bb20040  lq          $s2, 0x40($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x7B4698u));
        // 0x7b469c: 0x7bb30030  lq          $s3, 0x30($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7B469Cu));
        // 0x7b46a0: 0x7bb40020  lq          $s4, 0x20($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7B46A0u));
        // 0x7b46a4: 0x7bb50010  lq          $s5, 0x10($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7B46A4u));
        // 0x7b46a8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7B46A8u));
    }
    // 0x7b46ac: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7b46b0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B46ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7b46b4: 0x0  nop
    // NOP
    ctx->pc = 0x7b46b8u;
}
} // namespace gh_event
