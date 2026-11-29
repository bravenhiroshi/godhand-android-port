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

// Function: func_001AD5C8
// Address: 0x1ad5c8 - 0x1ad818
void func_001AD5C8_0x1ad5c8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AD5C8_0x1ad5c8");
#endif

    if (__builtin_expect(ctx->pc != 0x1ad5c8u, 0)) {
        switch (ctx->pc) {
            case 0x1ad650u: goto label_1ad650;
            case 0x1ad6a4u: goto label_1ad6a4;
            case 0x1ad6c4u: goto label_1ad6c4;
            case 0x1ad7a8u: goto label_1ad7a8;
            case 0x1ad7b0u: goto label_1ad7b0;
            case 0x1ad7e8u: goto label_1ad7e8;
            default: break;
        }
    }

    ctx->pc = 0x1ad5c8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1ad5c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x1ad5cc: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1AD5CCu);
        // 0x1ad5d0: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1AD5D0u);
        // 0x1ad5d4: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ad5d8: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1AD5D8u);
        // 0x1ad5dc: 0xe7b50048  swc1        $f21, 0x48($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1AD5DCu); }
        // 0x1ad5e0: 0xe7b40040  swc1        $f20, 0x40($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1AD5E0u); }
        // 0x1ad5e4: 0x922302f5  lbu         $v1, 0x2F5($s1)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 757), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1AD5E4u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1ad5e8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1ad5e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1ad5ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1ad5e8) {
            ctx->pc = 0x1AD600u;
            goto label_1ad600;
        }
    }
    // 0x1ad5f0: 0x1062006d  beq         $v1, $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x1ad5f0u;
    {
        const bool branch_taken_0x1ad5f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AD5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD5F0u;
        // 0x1ad5f4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1ad5f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad5f0) {
            ctx->pc = 0x1AD7A8u;
            goto label_1ad7a8;
        }
    }
    // 0x1ad5f8: 0x10000081  b           . + 4 + (0x81 << 2)
    ctx->pc = 0x1ad5f8u;
    {
        const bool branch_taken_0x1ad5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD5F8u;
        // 0x1ad5fc: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1ad5fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad5f8) {
            ctx->pc = 0x1AD800u;
            goto label_1ad800;
        }
    }
label_1ad600:
    // 0x1ad600: 0x9222060d  lbu         $v0, 0x60D($s1)
    ctx->pc = 0x1ad600u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 1549), 0x1ad600u));
    // 0x1ad604: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
    {
        const bool branch_taken_0x1ad604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1ad608: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1ad604) {
            ctx->pc = 0x1AD7E8u;
            goto label_1ad7e8;
        }
    }
    // 0x1ad60c: 0x8e230600  lw          $v1, 0x600($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1536), 0x1ad60cu));
    // 0x1ad610: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1ad610u;
    {
        const bool branch_taken_0x1ad610 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD610u;
        // 0x1ad614: 0xa222060e  sb          $v0, 0x60E($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1550), (uint8_t)GPR_U32(ctx, 2), 0x1ad614u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad610) {
            ctx->pc = 0x1AD658u;
            goto label_1ad658;
        }
    }
    ctx->pc = 0x1AD618u;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r7 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f13 = 0.0f;
        // 0x1ad618: 0xc62d0790  lwc1        $f13, 0x790($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1936), ctx->pc = 0x1AD618u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f13 = f; }
        // 0x1ad61c: 0x3c070074  lui         $a3, 0x74
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x1ad620: 0x3c01bca3  lui         $at, 0xBCA3
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)48291 << 16)))));
        // 0x1ad624: 0x3421d70a  ori         $at, $at, 0xD70A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)55050));
        // 0x1ad628: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x1ad62c: 0x24e77b00  addiu       $a3, $a3, 0x7B00
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 31488)))));
        // 0x1ad630: 0x46006b47  neg.s       $f13, $f13
        bb_f13 = FPU_NEG_S(bb_f13);
        // 0x1ad634: 0x3c013e4c  lui         $at, 0x3E4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15948 << 16)))));
        // 0x1ad638: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x1ad63c: 0x44817000  mtc1        $at, $f14
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
        // 0x1ad640: 0x26240630  addiu       $a0, $s1, 0x630
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1584));
        // 0x1ad644: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ad648: 0xc071ada  jal         func_1C6B68
        SET_GPR_U32(ctx, 31, 0x1AD650u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        ctx->f[13] = bb_f13;
    }
    // 0x1ad64c: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmSub_initMove3_y_0x1c6b68, 0x1c6b68u, 0x1ad650u)) {
        return;
    }
label_1ad650:
    // 0x1ad650: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1ad650u;
    {
        const bool branch_taken_0x1ad650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD650u;
        // 0x1ad654: 0x8e2205b8  lw          $v0, 0x5B8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1464), 0x1ad654u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad650) {
            ctx->pc = 0x1AD6C8u;
            goto label_1ad6c8;
        }
    }
    ctx->pc = 0x1AD658u;
label_1ad658:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f21 = 0.0f;
        // 0x1ad658: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), ctx->pc = 0x1AD658u);
        // 0x1ad65c: 0x26300630  addiu       $s0, $s1, 0x630
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1584)))));
        // 0x1ad660: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x1ad664: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
        // 0x1ad668: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ad66c: 0xc6200790  lwc1        $f0, 0x790($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1936), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x1AD66Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1ad670: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ad674: 0xc7b50000  lwc1        $f21, 0x0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->pc = 0x1AD674u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f21 = f; }
        // 0x1ad678: 0x2406ffff  addiu       $a2, $zero, -0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1ad67c: 0x3c013e4c  lui         $at, 0x3E4C
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15948 << 16)))));
        // 0x1ad680: 0x3421cccd  ori         $at, $at, 0xCCCD
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)52429));
        // 0x1ad684: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x1ad688: 0x2407003c  addiu       $a3, $zero, 0x3C
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        // 0x1ad68c: 0x4600ab46  mov.s       $f13, $f21
        ctx->f[13] = FPU_MOV_S(bb_f21);
        // 0x1ad690: 0xe7a00004  swc1        $f0, 0x4($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[21] = bb_f21; ctx->pc = 0x1AD690u); }
        // 0x1ad694: 0xafa00008  sw          $zero, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->f[21] = bb_f21; ctx->pc = 0x1AD694u);
        // 0x1ad698: 0x3a0402d  daddu       $t0, $sp, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[0] = bb_f0;
        ctx->f[21] = bb_f21;
    }
    // 0x1ad69c: 0xc071a26  jal         func_1C6898
    SET_GPR_U32(ctx, 31, 0x1AD6A4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD69Cu;
    // 0x1ad6a0: 0xe7b4000c  swc1        $f20, 0xC($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 12), bits, 0x1ad6a0u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cOmSub_initMove1_pos_0x1c6898, 0x1c6898u, 0x1ad6a4u)) {
        return;
    }
    ctx->pc = 0x1AD6A4u;
label_1ad6a4:
    {
        uint64_t bb_r1 = 0;
        // 0x1ad6a4: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x1ad6a8: 0x44817000  mtc1        $at, $f14
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
        // 0x1ad6ac: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ad6b0: 0x4600ab06  mov.s       $f12, $f21
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        // 0x1ad6b4: 0x4600a346  mov.s       $f13, $f20
        ctx->f[13] = FPU_MOV_S(ctx->f[20]);
        // 0x1ad6b8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ad6bc: 0xc071f54  jal         func_1C7D50
        SET_GPR_U32(ctx, 31, 0x1AD6C4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x1ad6c0: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmSub_setVibration_0x1c7d50, 0x1c7d50u, 0x1ad6c4u)) {
        return;
    }
label_1ad6c4:
    // 0x1ad6c4: 0x8e2205b8  lw          $v0, 0x5B8($s1)
    ctx->pc = 0x1ad6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1464), 0x1ad6c4u));
label_1ad6c8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1ad6c8: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1ad6cc: 0x922402b4  lbu         $a0, 0x2B4($s1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 692), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1AD6CCu))));
        // 0x1ad6d0: 0x34420100  ori         $v0, $v0, 0x100
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)256));
        // 0x1ad6d4: 0xae2205b8  sw          $v0, 0x5B8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1464), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AD6D4u);
        // 0x1ad6d8: 0x64182a  slt         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)static_cast<int64_t>(bb_r4)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1ad6dc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ad6dcu;
    {
        const bool branch_taken_0x1ad6dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD6DCu;
        // 0x1ad6e0: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4), 0x1ad6e0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad6dc) {
            ctx->pc = 0x1AD6F0u;
            goto label_1ad6f0;
        }
    }
    // 0x1ad6e4: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x1ad6e4u));
    // 0x1ad6e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1ad6e8u;
    {
        const bool branch_taken_0x1ad6e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD6E8u;
        // 0x1ad6ec: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1ad6ecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad6e8) {
            ctx->pc = 0x1AD6F4u;
            goto label_1ad6f4;
        }
    }
label_1ad6f0:
    // 0x1ad6f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ad6f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ad6f4:
    // 0x1ad6f4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1ad6f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1ad6f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1ad6f4) {
            ctx->pc = 0x1AD720u;
            goto label_1ad720;
        }
    }
    ctx->pc = 0x1AD6FCu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1ad6fc: 0x922302b4  lbu         $v1, 0x2B4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 692), ctx->pc = 0x1AD6FCu))));
        // 0x1ad700: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1ad704: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ad704u;
    {
        const bool branch_taken_0x1ad704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD704u;
        // 0x1ad708: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1ad708u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad704) {
            ctx->pc = 0x1AD718u;
            goto label_1ad718;
        }
    }
    // 0x1ad70c: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x1ad70cu));
    // 0x1ad710: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1ad710u;
    {
        const bool branch_taken_0x1ad710 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD710u;
        // 0x1ad714: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1ad714u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad710) {
            ctx->pc = 0x1AD71Cu;
            goto label_1ad71c;
        }
    }
label_1ad718:
    // 0x1ad718: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ad71c:
    // 0x1ad71c: 0xac400104  sw          $zero, 0x104($v0)
    ctx->pc = 0x1ad71cu;
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 0), 0x1ad71cu);
label_1ad720:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1ad720: 0x922302b4  lbu         $v1, 0x2B4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 692), ctx->pc = 0x1AD720u))));
        // 0x1ad724: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x1ad728: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1ad72c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ad72cu;
    {
        const bool branch_taken_0x1ad72c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD72Cu;
        // 0x1ad730: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1ad730u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad72c) {
            ctx->pc = 0x1AD740u;
            goto label_1ad740;
        }
    }
    // 0x1ad734: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x1ad734u));
    // 0x1ad738: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1ad738u;
    {
        const bool branch_taken_0x1ad738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD738u;
        // 0x1ad73c: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x1ad73cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad738) {
            ctx->pc = 0x1AD744u;
            goto label_1ad744;
        }
    }
label_1ad740:
    // 0x1ad740: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ad740u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ad744:
    // 0x1ad744: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x1ad744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1ad748: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1ad744) {
            ctx->pc = 0x1AD770u;
            goto label_1ad770;
        }
    }
    ctx->pc = 0x1AD74Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1ad74c: 0x922302b4  lbu         $v1, 0x2B4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 692), ctx->pc = 0x1AD74Cu))));
        // 0x1ad750: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1ad754: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ad754u;
    {
        const bool branch_taken_0x1ad754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD754u;
        // 0x1ad758: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1ad758u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad754) {
            ctx->pc = 0x1AD768u;
            goto label_1ad768;
        }
    }
    // 0x1ad75c: 0x8e220278  lw          $v0, 0x278($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 632), 0x1ad75cu));
    // 0x1ad760: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1ad760u;
    {
        const bool branch_taken_0x1ad760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD760u;
        // 0x1ad764: 0x8c420008  lw          $v0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x1ad764u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad760) {
            ctx->pc = 0x1AD76Cu;
            goto label_1ad76c;
        }
    }
label_1ad768:
    // 0x1ad768: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ad76c:
    // 0x1ad76c: 0xac400104  sw          $zero, 0x104($v0)
    ctx->pc = 0x1ad76cu;
    WRITE32_PC(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 0), 0x1ad76cu);
label_1ad770:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1ad770: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1ad774: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1ad778: 0xa22002f6  sb          $zero, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AD778u);
        // 0x1ad77c: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1ad780: 0xa22002f7  sb          $zero, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AD780u);
        // 0x1ad784: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1ad788: 0xa22202f5  sb          $v0, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AD788u);
        // 0x1ad78c: 0x24060082  addiu       $a2, $zero, 0x82
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        // 0x1ad790: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ad794: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ad798: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ad79c: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ad7a0: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x1AD7A8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1ad7a4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1ad7a8u)) {
        return;
    }
label_1ad7a8:
    // 0x1ad7a8: 0xc070fce  jal         func_1C3F38
    SET_GPR_U32(ctx, 31, 0x1AD7B0u);
    // 0x1ad7ac: 0x26240630  addiu       $a0, $s1, 0x630 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1584));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmSub_move_0x1c3f38, 0x1c3f38u, 0x1ad7b0u)) {
        return;
    }
label_1ad7b0:
    // 0x1ad7b0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1ad7b0u;
    {
        const bool branch_taken_0x1ad7b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD7B0u;
        // 0x1ad7b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x1ad7b4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad7b0) {
            ctx->pc = 0x1AD7FCu;
            goto label_1ad7fc;
        }
    }
    ctx->pc = 0x1AD7B8u;
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1ad7b8: 0xa220060d  sb          $zero, 0x60D($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1549), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1AD7B8u);
        // 0x1ad7bc: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1ad7c0: 0xa220060e  sb          $zero, 0x60E($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1550), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1AD7C0u);
        // 0x1ad7c4: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1ad7c8: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1ad7cc: 0x24060083  addiu       $a2, $zero, 0x83
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
        // 0x1ad7d0: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ad7d4: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ad7d8: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ad7dc: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1ad7e0: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x1AD7E8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1ad7e4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1ad7e8u)) {
        return;
    }
    ctx->pc = 0x1AD7E8u;
label_1ad7e8:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1ad7e8: 0xa22002f7  sb          $zero, 0x2F7($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1AD7E8u);
        // 0x1ad7ec: 0xa22002f4  sb          $zero, 0x2F4($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 756), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1AD7ECu);
        // 0x1ad7f0: 0xa22002f5  sb          $zero, 0x2F5($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 757), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1AD7F0u);
        // 0x1ad7f4: 0xa22002f6  sb          $zero, 0x2F6($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 758), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1AD7F4u);
        // 0x1ad7f8: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 48), ctx->pc = 0x1AD7F8u));
    }
label_1ad7fc:
    // 0x1ad7fc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ad7fcu;
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1ad7fcu));
label_1ad800:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1ad800: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1AD800u));
        // 0x1ad804: 0xc7b50048  lwc1        $f21, 0x48($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 72), ctx->pc = 0x1AD804u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x1ad808: 0xc7b40040  lwc1        $f20, 0x40($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x1AD808u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x1ad80c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1ad810: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1ad814: 0x0  nop
    // NOP
    ctx->pc = 0x1ad818u;
}