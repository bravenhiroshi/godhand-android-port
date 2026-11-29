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

// Function: cIDBase_transText
// Address: 0x2ab0b8 - 0x2ab2a0
void cIDBase_transText_0x2ab0b8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cIDBase_transText_0x2ab0b8");
#endif

    if (__builtin_expect(ctx->pc != 0x2ab0b8u, 0)) {
        switch (ctx->pc) {
            case 0x2ab0e4u: goto label_2ab0e4;
            case 0x2ab124u: goto label_2ab124;
            case 0x2ab140u: goto label_2ab140;
            case 0x2ab15cu: goto label_2ab15c;
            case 0x2ab16cu: goto label_2ab16c;
            case 0x2ab1a8u: goto label_2ab1a8;
            case 0x2ab1dcu: goto label_2ab1dc;
            case 0x2ab1f4u: goto label_2ab1f4;
            case 0x2ab20cu: goto label_2ab20c;
            case 0x2ab22cu: goto label_2ab22c;
            case 0x2ab240u: goto label_2ab240;
            case 0x2ab270u: goto label_2ab270;
            case 0x2ab280u: goto label_2ab280;
            default: break;
        }
    }

    ctx->pc = 0x2ab0b8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ab0b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x2ab0bc: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AB0BCu);
        // 0x2ab0c0: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AB0C0u);
        // 0x2ab0c4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ab0c8: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AB0C8u);
        // 0x2ab0cc: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ab0d0: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AB0D0u);
        // 0x2ab0d4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2AB0D4u);
        // 0x2ab0d8: 0x24120001  addiu       $s2, $zero, 0x1
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2ab0dc: 0xc0aae6a  jal         func_2AB9A8
    SET_GPR_U32(ctx, 31, 0x2AB0E4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB0DCu;
    // 0x2ab0e0: 0x9225008b  lbu         $a1, 0x8B($s1) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 139), 0x2ab0e0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AB9A8_0x2ab9a8, 0x2ab9a8u, 0x2ab0e4u)) {
        return;
    }
label_2ab0e4:
    // 0x2ab0e4: 0x92230089  lbu         $v1, 0x89($s1)
    ctx->pc = 0x2ab0e4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 137), 0x2ab0e4u));
    // 0x2ab0e8: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2ab0e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ab0e8) {
            // 0x2ab0ec: 0x24120003  addiu       $s2, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->pc = 0x2AB100u;
            goto label_2ab100;
        }
    }
    ctx->pc = 0x2AB0F0u;
    // 0x2ab0f0: 0x4600003  bltz        $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2ab0f0 = (GPR_S64(ctx, 3) < 0);
        // 0x2ab0f4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x2ab0f0) {
            ctx->pc = 0x2AB100u;
            goto label_2ab100;
        }
    }
    ctx->pc = 0x2AB0F8u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2ab0f8: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0));
        // 0x2ab0fc: 0x2900a  movz        $s2, $zero, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2ab100:
    // 0x2ab100: 0x92030046  lbu         $v1, 0x46($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 70), 0x2ab100u));
    // 0x2ab104: 0x24020006  addiu       $v0, $zero, 0x6
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2ab108: 0x54620008  bnel        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2ab108u;
    {
        const bool branch_taken_0x2ab108 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ab108) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AB108u;
            // 0x2ab10c: 0x92050046  lbu         $a1, 0x46($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 70), 0x2ab10cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AB12Cu;
            goto label_2ab12c;
        }
    }
    ctx->pc = 0x2AB110u;
    {
        uint64_t bb_r16 = 0;
        // 0x2ab110: 0x3c10005e  lui         $s0, 0x5E
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)94 << 16)))));
        // 0x2ab114: 0x9225008d  lbu         $a1, 0x8D($s1)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 141), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2AB114u));
        // 0x2ab118: 0x26047510  addiu       $a0, $s0, 0x7510
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 29968));
        // 0x2ab11c: 0xc0abdc4  jal         func_2AF710
        SET_GPR_U32(ctx, 31, 0x2AB124u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2ab120: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AF710_0x2af710, 0x2af710u, 0x2ab124u)) {
        return;
    }
    ctx->pc = 0x2AB124u;
label_2ab124:
    // 0x2ab124: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2ab124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2ab128: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2ab124) {
            ctx->pc = 0x2AB140u;
            goto label_2ab140;
        }
    }
    ctx->pc = 0x2AB12Cu;
label_2ab12c:
    {
        uint64_t bb_r16 = 0;
        // 0x2ab12c: 0x24060005  addiu       $a2, $zero, 0x5
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x2ab130: 0x3c10005e  lui         $s0, 0x5E
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)94 << 16)))));
        // 0x2ab134: 0x26047510  addiu       $a0, $s0, 0x7510
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 29968));
        // 0x2ab138: 0xc0abdc4  jal         func_2AF710
        SET_GPR_U32(ctx, 31, 0x2AB140u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2ab13c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AF710_0x2af710, 0x2af710u, 0x2ab140u)) {
        return;
    }
    ctx->pc = 0x2AB140u;
label_2ab140:
    {
        uint64_t bb_r2 = 0;
        float bb_f12 = 0.0f;
        // 0x2ab140: 0x8622008e  lh          $v0, 0x8E($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 142), ctx->pc = 0x2AB140u)))));
        // 0x2ab144: 0x26707510  addiu       $s0, $s3, 0x7510
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 29968));
        // 0x2ab148: 0x44826000  mtc1        $v0, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x2ab14c: 0x0  nop
        // NOP
        // 0x2ab150: 0x46806320  cvt.s.w     $f12, $f12
        { int32_t tmp; std::memcpy(&tmp, &bb_f12, sizeof(tmp)); bb_f12 = FPU_CVT_S_W(tmp); }
        // 0x2ab154: 0xc0abdc8  jal         func_2AF720
        SET_GPR_U32(ctx, 31, 0x2AB15Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[12] = bb_f12;
    }
    // 0x2ab158: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AF720_0x2af720, 0x2af720u, 0x2ab15cu)) {
        return;
    }
label_2ab15c:
    // 0x2ab15c: 0xc62c0058  lwc1        $f12, 0x58($s1)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 88), 0x2ab15cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x2ab160: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab164: 0xc0abda6  jal         func_2AF698
    SET_GPR_U32(ctx, 31, 0x2AB16Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB164u;
    // 0x2ab168: 0xc62d005c  lwc1        $f13, 0x5C($s1) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 92), 0x2ab168u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AF698_0x2af698, 0x2af698u, 0x2ab16cu)) {
        return;
    }
label_2ab16c:
    // 0x2ab16c: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x2ab170: 0x8c437a0c  lw          $v1, 0x7A0C($v0)
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x747A0Cu));
    // 0x2ab174: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x2ab174u;
    {
        const bool branch_taken_0x2ab174 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AB178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB174u;
        // 0x2ab178: 0xc62d005c  lwc1        $f13, 0x5C($s1) (Delay Slot)
        { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 17), 92), 0x2ab178u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab174) {
            ctx->pc = 0x2AB1B0u;
            goto label_2ab1b0;
        }
    }
    ctx->pc = 0x2AB17Cu;
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        float bb_f13 = ctx->f[13];
        // 0x2ab17c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ab180: 0x3c0141d0  lui         $at, 0x41D0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16848 << 16)))));
        // 0x2ab184: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2ab188: 0x46006b47  neg.s       $f13, $f13
        bb_f13 = FPU_NEG_S(bb_f13);
        // 0x2ab18c: 0x3c014100  lui         $at, 0x4100
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16640 << 16)))));
        // 0x2ab190: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x2ab194: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x2ab198: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x2ab19c: 0x46016b42  mul.s       $f13, $f13, $f1
        bb_f13 = FPU_MUL_S(bb_f13, bb_f1);
        // 0x2ab1a0: 0xc0abd9a  jal         func_2AF668
        SET_GPR_U32(ctx, 31, 0x2AB1A8u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
        ctx->f[13] = bb_f13;
    }
    // 0x2ab1a4: 0x46006b40  add.s       $f13, $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AF668_0x2af668, 0x2af668u, 0x2ab1a8u)) {
        return;
    }
    ctx->pc = 0x2AB1A8u;
label_2ab1a8:
    // 0x2ab1a8: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x2ab1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2ab1ac: 0x26707510  addiu       $s0, $s3, 0x7510 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 29968));
        if (branch_taken_0x2ab1a8) {
            ctx->pc = 0x2AB1E0u;
            goto label_2ab1e0;
        }
    }
    ctx->pc = 0x2AB1B0u;
label_2ab1b0:
    {
        uint64_t bb_r1 = 0;
        float bb_f1 = 0.0f;
        float bb_f13 = ctx->f[13];
        // 0x2ab1b0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ab1b4: 0x3c0141d0  lui         $at, 0x41D0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16848 << 16)))));
        // 0x2ab1b8: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x2ab1bc: 0x46006b47  neg.s       $f13, $f13
        bb_f13 = FPU_NEG_S(bb_f13);
        // 0x2ab1c0: 0x3c014100  lui         $at, 0x4100
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16640 << 16)))));
        // 0x2ab1c4: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x2ab1c8: 0x3c014000  lui         $at, 0x4000
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16384 << 16)))));
        // 0x2ab1cc: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x2ab1d0: 0x46016b42  mul.s       $f13, $f13, $f1
        bb_f13 = FPU_MUL_S(bb_f13, bb_f1);
        // 0x2ab1d4: 0xc0abd9a  jal         func_2AF668
        SET_GPR_U32(ctx, 31, 0x2AB1DCu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[1] = bb_f1;
        ctx->f[13] = bb_f13;
    }
    // 0x2ab1d8: 0x46006b40  add.s       $f13, $f13, $f0 (Delay Slot)
    ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[0]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AF668_0x2af668, 0x2af668u, 0x2ab1dcu)) {
        return;
    }
label_2ab1dc:
    // 0x2ab1dc: 0x26707510  addiu       $s0, $s3, 0x7510
    ctx->pc = 0x2ab1dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 29968));
label_2ab1e0:
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2ab1e0: 0xc62c0050  lwc1        $f12, 0x50($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 80), ctx->pc = 0x2AB1E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x2ab1e4: 0xc62d0054  lwc1        $f13, 0x54($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 84), ctx->pc = 0x2AB1E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
        // 0x2ab1e8: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2ab1ec: 0xc0abd96  jal         func_2AF658
        SET_GPR_U32(ctx, 31, 0x2AB1F4u);
    }
    // 0x2ab1f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cMessDrawFont_setDrawPos_0x2af658, 0x2af658u, 0x2ab1f4u)) {
        return;
    }
label_2ab1f4:
    // 0x2ab1f4: 0x96220090  lhu         $v0, 0x90($s1)
    ctx->pc = 0x2ab1f4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 144), 0x2ab1f4u));
    // 0x2ab1f8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2ab1f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2ab1fc: 0x24053000  addiu       $a1, $zero, 0x3000 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12288));
        if (branch_taken_0x2ab1f8) {
            ctx->pc = 0x2AB204u;
            goto label_2ab204;
        }
    }
    // 0x2ab200: 0x40282d  daddu       $a1, $v0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ab204:
    // 0x2ab204: 0xc0abd64  jal         func_2AF590
    SET_GPR_U32(ctx, 31, 0x2AB20Cu);
    // 0x2ab208: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cMessDrawFont_setMessage_0x2af590, 0x2af590u, 0x2ab20cu)) {
        return;
    }
    ctx->pc = 0x2AB20Cu;
label_2ab20c:
    {
        uint64_t bb_r2 = 0;
        // 0x2ab20c: 0x8e22002c  lw          $v0, 0x2C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 44), ctx->pc = 0x2AB20Cu)))));
        // 0x2ab210: 0x210ba  dsrl        $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 2));
        // 0x2ab214: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2ab218: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2ab218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2ab21c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2ab218) {
            ctx->pc = 0x2AB234u;
            goto label_2ab234;
        }
    }
    // 0x2ab220: 0x24050004  addiu       $a1, $zero, 0x4
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ab224: 0xc0ab30a  jal         func_2ACC28
    SET_GPR_U32(ctx, 31, 0x2AB22Cu);
    // 0x2ab228: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002ACC28_0x2acc28, 0x2acc28u, 0x2ab22cu)) {
        return;
    }
label_2ab22c:
    // 0x2ab22c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2ab22cu;
    {
        const bool branch_taken_0x2ab22c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AB230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB22Cu;
        // 0x2ab230: 0x96220090  lhu         $v0, 0x90($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 144), 0x2ab230u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ab22c) {
            ctx->pc = 0x2AB244u;
            goto label_2ab244;
        }
    }
label_2ab234:
    // 0x2ab234: 0x24050004  addiu       $a1, $zero, 0x4
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ab238: 0xc0ab30a  jal         func_2ACC28
    SET_GPR_U32(ctx, 31, 0x2AB240u);
    // 0x2ab23c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002ACC28_0x2acc28, 0x2acc28u, 0x2ab240u)) {
        return;
    }
label_2ab240:
    // 0x2ab240: 0x96220090  lhu         $v0, 0x90($s1)
    ctx->pc = 0x2ab240u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 144), 0x2ab240u));
label_2ab244:
    // 0x2ab244: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x2ab244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2ab248: 0x26647510  addiu       $a0, $s3, 0x7510 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 29968));
        if (branch_taken_0x2ab244) {
            ctx->pc = 0x2AB274u;
            goto label_2ab274;
        }
    }
    // 0x2ab24c: 0x8222008c  lb          $v0, 0x8C($s1)
    ctx->pc = 0x2ab24cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 140), 0x2ab24cu));
    // 0x2ab250: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2ab250 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2ab254: 0x2406001e  addiu       $a2, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        if (branch_taken_0x2ab250) {
            ctx->pc = 0x2AB274u;
            goto label_2ab274;
        }
    }
    ctx->pc = 0x2AB258u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x2ab258: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x2ab25c: 0x460018  mult        $zero, $v0, $a2
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        // 0x2ab260: 0x26647510  addiu       $a0, $s3, 0x7510
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 29968));
        // 0x2ab264: 0x3012  mflo        $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(ctx->lo));
        // 0x2ab268: 0xc0abd92  jal         func_2AF648
        SET_GPR_U32(ctx, 31, 0x2AB270u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x2ab26c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cMessDrawFont_setDrawCounter_0x2af648, 0x2af648u, 0x2ab270u)) {
        return;
    }
label_2ab270:
    // 0x2ab270: 0x26647510  addiu       $a0, $s3, 0x7510
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 29968));
label_2ab274:
    // 0x2ab274: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab278: 0xc0abdca  jal         func_2AF728
    SET_GPR_U32(ctx, 31, 0x2AB280u);
    // 0x2ab27c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cMessDrawFont_draw_0x2af728, 0x2af728u, 0x2ab280u)) {
        return;
    }
    ctx->pc = 0x2AB280u;
label_2ab280:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2ab280: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2AB280u));
        // 0x2ab284: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2AB284u));
        // 0x2ab288: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2AB288u));
        // 0x2ab28c: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2AB28Cu));
        // 0x2ab290: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2AB290u));
    }
    // 0x2ab294: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2ab298: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AB294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2ab29c: 0x0  nop
    // NOP
    ctx->pc = 0x2ab2a0u;
}