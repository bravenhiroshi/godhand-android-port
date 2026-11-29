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

// Function: func_0017EF98
// Address: 0x17ef98 - 0x17f1c8
void func_0017EF98_0x17ef98(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017EF98_0x17ef98");
#endif

    if (__builtin_expect(ctx->pc != 0x17ef98u, 0)) {
        switch (ctx->pc) {
            case 0x17efbcu: goto label_17efbc;
            case 0x17f0e8u: goto label_17f0e8;
            case 0x17f138u: goto label_17f138;
            case 0x17f160u: goto label_17f160;
            default: break;
        }
    }

    ctx->pc = 0x17ef98u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x17ef98: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x17ef9c: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17EF9Cu);
        // 0x17efa0: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x17efa4: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17EFA4u);
        // 0x17efa8: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x17efac: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17EFACu);
        // 0x17efb0: 0xe7b40030  swc1        $f20, 0x30($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17EFB0u); }
        // 0x17efb4: 0xc0a4bd4  jal         func_292F50
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x17EFBCu))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x17efb8: 0x248464f0  addiu       $a0, $a0, 0x64F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25840));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmManage_GetSpeedRate_0x292f50, 0x292f50u, 0x17efbcu)) {
        return;
    }
label_17efbc:
    // 0x17efbc: 0x24110001  addiu       $s1, $zero, 0x1
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17efc0: 0x920302f5  lbu         $v1, 0x2F5($s0)
    ctx->pc = 0x17efc0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x17efc0u));
    // 0x17efc4: 0x10710016  beq         $v1, $s1, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x17efc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        // 0x17efc8: 0x46000186  mov.s       $f6, $f0 (Delay Slot)
        ctx->f[6] = FPU_MOV_S(ctx->f[0]);
        if (branch_taken_0x17efc4) {
            ctx->pc = 0x17F020u;
            goto label_17f020;
        }
    }
    // 0x17efcc: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x17efccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x17efd0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x17efd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17efd0) {
            // 0x17efd4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x17EFE8u;
            goto label_17efe8;
        }
    }
    // 0x17efd8: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x17efd8u;
    {
        const bool branch_taken_0x17efd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17efd8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17EFD8u;
            // 0x17efdc: 0x92020600  lbu         $v0, 0x600($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1536), 0x17efdcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17F000u;
            goto label_17f000;
        }
    }
    // 0x17efe0: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x17efe0u;
    {
        const bool branch_taken_0x17efe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EFE0u;
        // 0x17efe4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x17efe4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17efe0) {
            ctx->pc = 0x17F1B0u;
            goto label_17f1b0;
        }
    }
    ctx->pc = 0x17EFE8u;
label_17efe8:
    // 0x17efe8: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x17efe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x17efec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x17efe8) {
            ctx->pc = 0x17F068u;
            goto label_17f068;
        }
    }
    // 0x17eff0: 0x50620064  beql        $v1, $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x17eff0u;
    {
        const bool branch_taken_0x17eff0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x17eff0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17EFF0u;
            // 0x17eff4: 0xc6000604  lwc1        $f0, 0x604($s0) (Delay Slot)
            { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 1540), 0x17eff4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x17F184u;
            goto label_17f184;
        }
    }
    // 0x17eff8: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x17eff8u;
    {
        const bool branch_taken_0x17eff8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17EFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17EFF8u;
        // 0x17effc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x17effcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17eff8) {
            ctx->pc = 0x17F1B0u;
            goto label_17f1b0;
        }
    }
label_17f000:
    // 0x17f000: 0x5051006b  beql        $v0, $s1, . + 4 + (0x6B << 2)
    ctx->pc = 0x17f000u;
    {
        const bool branch_taken_0x17f000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x17f000) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17F000u;
            // 0x17f004: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x17f004u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17F1B0u;
            goto label_17f1b0;
        }
    }
    ctx->pc = 0x17F008u;
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x17f008: 0x3c0140e0  lui         $at, 0x40E0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16608 << 16)))));
        // 0x17f00c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x17f010: 0xa21102f5  sb          $s1, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)GPR_U32(ctx, 17), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x17F010u);
        // 0x17f014: 0xe6000604  swc1        $f0, 0x604($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1540), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x17F014u); }
        // 0x17f018: 0xa20002f6  sb          $zero, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x17F018u);
        // 0x17f01c: 0xa20002f7  sb          $zero, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x17F01Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_17f020:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x17f020: 0xc6000604  lwc1        $f0, 0x604($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1540), ctx->pc = 0x17F020u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x17f024: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x17f028: 0x46060001  sub.s       $f0, $f0, $f6
        bb_f0 = FPU_SUB_S(bb_f0, ctx->f[6]);
        // 0x17f02c: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x17f030: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x17f034: 0x4500005d  bc1f        . + 4 + (0x5D << 2)
    ctx->pc = 0x17f034u;
    {
        const bool branch_taken_0x17f034 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x17F038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F034u;
        // 0x17f038: 0xe6000604  swc1        $f0, 0x604($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1540), bits, 0x17f038u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f034) {
            ctx->pc = 0x17F1ACu;
            goto label_17f1ac;
        }
    }
    ctx->pc = 0x17F03Cu;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x17f03c: 0x3c0141c8  lui         $at, 0x41C8
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16840 << 16)))));
        // 0x17f040: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x17f044: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x17f048: 0x3c013c23  lui         $at, 0x3C23
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15395 << 16)))));
        // 0x17f04c: 0x3421d70a  ori         $at, $at, 0xD70A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)55050));
        // 0x17f050: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x17f054: 0xe6000604  swc1        $f0, 0x604($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1540), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x17F054u); }
        // 0x17f058: 0xe6010608  swc1        $f1, 0x608($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1544), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x17F058u); }
        // 0x17f05c: 0xa20202f5  sb          $v0, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x17F05Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x17f060: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x17f060u;
    {
        const bool branch_taken_0x17f060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F060u;
        // 0x17f064: 0xa20002f7  sb          $zero, 0x2F7($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x17f064u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f060) {
            ctx->pc = 0x17F1A8u;
            goto label_17f1a8;
        }
    }
    ctx->pc = 0x17F068u;
label_17f068:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        float bb_f3 = 0.0f;
        float bb_f4 = 0.0f;
        float bb_f5 = 0.0f;
        const float bb_f6 = ctx->f[6];
        // 0x17f068: 0xc6040608  lwc1        $f4, 0x608($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1544), ctx->pc = 0x17F068u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f4 = f; }
        // 0x17f06c: 0x3c013e23  lui         $at, 0x3E23
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15907 << 16)))));
        // 0x17f070: 0x3421d70a  ori         $at, $at, 0xD70A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)55050));
        // 0x17f074: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x17f078: 0x46062082  mul.s       $f2, $f4, $f6
        bb_f2 = FPU_MUL_S(bb_f4, bb_f6);
        // 0x17f07c: 0x3c013c8e  lui         $at, 0x3C8E
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15502 << 16)))));
        // 0x17f080: 0x3421fa35  ori         $at, $at, 0xFA35
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)64053));
        // 0x17f084: 0x44812800  mtc1        $at, $f5
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f5, &bits, sizeof(bits)); }
        // 0x17f088: 0x46012042  mul.s       $f1, $f4, $f1
        bb_f1 = FPU_MUL_S(bb_f4, bb_f1);
        // 0x17f08c: 0xc6000604  lwc1        $f0, 0x604($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1540), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x17F08Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x17f090: 0xc6030100  lwc1        $f3, 0x100($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 256), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x17F090u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f3 = f; }
        // 0x17f094: 0x46051082  mul.s       $f2, $f2, $f5
        bb_f2 = FPU_MUL_S(bb_f2, bb_f5);
        // 0x17f098: 0x46060842  mul.s       $f1, $f1, $f6
        bb_f1 = FPU_MUL_S(bb_f1, bb_f6);
        // 0x17f09c: 0x46060001  sub.s       $f0, $f0, $f6
        bb_f0 = FPU_SUB_S(bb_f0, bb_f6);
        // 0x17f0a0: 0x44802800  mtc1        $zero, $f5
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f5, &bits, sizeof(bits)); }
        // 0x17f0a4: 0x460218c1  sub.s       $f3, $f3, $f2
        bb_f3 = FPU_SUB_S(bb_f3, bb_f2);
        // 0x17f0a8: 0x46012100  add.s       $f4, $f4, $f1
        bb_f4 = FPU_ADD_S(bb_f4, bb_f1);
        // 0x17f0ac: 0xe6000604  swc1        $f0, 0x604($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1540), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x17F0ACu); }
        // 0x17f0b0: 0x46050036  c.le.s      $f0, $f5
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, bb_f5)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x17f0b4: 0xe6030100  swc1        $f3, 0x100($s0)
        { float f = bb_f3; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 256), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->f[3] = bb_f3; ctx->f[4] = bb_f4; ctx->f[5] = bb_f5; ctx->pc = 0x17F0B4u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
        ctx->f[3] = bb_f3;
        ctx->f[4] = bb_f4;
        ctx->f[5] = bb_f5;
    }
    // 0x17f0b8: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x17f0b8u;
    {
        const bool branch_taken_0x17f0b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x17F0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F0B8u;
        // 0x17f0bc: 0xe6040608  swc1        $f4, 0x608($s0) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1544), bits, 0x17f0bcu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f0b8) {
            ctx->pc = 0x17F0F8u;
            goto label_17f0f8;
        }
    }
    ctx->pc = 0x17F0C0u;
    {
        uint64_t bb_r4 = 0;
        // 0x17f0c0: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x17f0c4: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x17f0c8: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x17f0cc: 0x240600e6  addiu       $a2, $zero, 0xE6
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 230));
        // 0x17f0d0: 0x200382d  daddu       $a3, $s0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x17f0d4: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x17f0d8: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x17f0dc: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x17f0e0: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x17F0E8u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x17f0e4: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x17f0e8u)) {
        return;
    }
    ctx->pc = 0x17F0E8u;
label_17f0e8:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x17f0e8: 0x3c01447a  lui         $at, 0x447A
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17530 << 16)))));
        // 0x17f0ec: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x17f0f0: 0x0  nop
        // NOP
        // 0x17f0f4: 0xe6000604  swc1        $f0, 0x604($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1540), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x17F0F4u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
label_17f0f8:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        float bb_f20 = 0.0f;
        // 0x17f0f8: 0xc6000100  lwc1        $f0, 0x100($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 256), ctx->pc = 0x17F0F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x17f0fc: 0x3c01bfc9  lui         $at, 0xBFC9
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49097 << 16)))));
        // 0x17f100: 0x34210fdb  ori         $at, $at, 0xFDB
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)4059));
        // 0x17f104: 0x4481a000  mtc1        $at, $f20
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        // 0x17f108: 0x0  nop
        // NOP
        // 0x17f10c: 0x46140036  c.le.s      $f0, $f20
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, bb_f20)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x17f110: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[20] = bb_f20;
    }
    // 0x17f114: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x17f114 = (!(ctx->fcr31 & 0x800000));
        // 0x17f118: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x17f114) {
            ctx->pc = 0x17F1ACu;
            goto label_17f1ac;
        }
    }
    // 0x17f11c: 0x3c09ffff  lui         $t1, 0xFFFF
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x17f120: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17f124: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f128: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f12c: 0x2408ffff  addiu       $t0, $zero, -0x1
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x17f130: 0xc0c194a  jal         func_306528
    SET_GPR_U32(ctx, 31, 0x17F138u);
    // 0x17f134: 0x3529ffff  ori         $t1, $t1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    if (!runtime->callDirectStatic(rdram, ctx, &SetEffect_0x306528, 0x306528u, 0x17f138u)) {
        return;
    }
    ctx->pc = 0x17F138u;
label_17f138:
    {
        uint64_t bb_r4 = 0;
        // 0x17f138: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x17f13c: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x17f140: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x17f144: 0x240600e7  addiu       $a2, $zero, 0xE7
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 231));
        // 0x17f148: 0x200382d  daddu       $a3, $s0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x17f14c: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x17f150: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x17f154: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x17f158: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x17F160u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x17f15c: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x17f160u)) {
        return;
    }
    ctx->pc = 0x17F160u;
label_17f160:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x17f160: 0x3c014170  lui         $at, 0x4170
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16752 << 16)))));
        // 0x17f164: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x17f168: 0x24020003  addiu       $v0, $zero, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x17f16c: 0xe6140100  swc1        $f20, 0x100($s0)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 256), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x17F16Cu); }
        // 0x17f170: 0xa2110600  sb          $s1, 0x600($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1536), (uint8_t)GPR_U32(ctx, 17), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x17F170u);
        // 0x17f174: 0xe6000604  swc1        $f0, 0x604($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1540), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x17F174u); }
        // 0x17f178: 0xa20202f5  sb          $v0, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x17F178u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
    // 0x17f17c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x17f17cu;
    {
        const bool branch_taken_0x17f17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17F180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F17Cu;
        // 0x17f180: 0xa20002f7  sb          $zero, 0x2F7($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x17f180u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f17c) {
            ctx->pc = 0x17F1A8u;
            goto label_17f1a8;
        }
    }
    ctx->pc = 0x17F184u;
label_17f184:
    {
        float bb_f0 = ctx->f[0];
        float bb_f1 = 0.0f;
        // 0x17f184: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x17f188: 0x46060001  sub.s       $f0, $f0, $f6
        bb_f0 = FPU_SUB_S(bb_f0, ctx->f[6]);
        // 0x17f18c: 0x46010036  c.le.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLE_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x17f190: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x17f194: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x17f194u;
    {
        const bool branch_taken_0x17f194 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x17F198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F194u;
        // 0x17f198: 0xe6000604  swc1        $f0, 0x604($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1540), bits, 0x17f198u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x17f194) {
            ctx->pc = 0x17F1ACu;
            goto label_17f1ac;
        }
    }
    ctx->pc = 0x17F19Cu;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x17f19c: 0xa20002f7  sb          $zero, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 759), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x17F19Cu);
        // 0x17f1a0: 0xa20002f4  sb          $zero, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 756), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x17F1A0u);
        // 0x17f1a4: 0xa20002f5  sb          $zero, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x17F1A4u);
    }
label_17f1a8:
    // 0x17f1a8: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x17f1a8u);
label_17f1ac:
    // 0x17f1ac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x17f1acu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x17f1acu));
label_17f1b0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x17f1b0: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x17F1B0u));
        // 0x17f1b4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x17F1B4u));
        // 0x17f1b8: 0xc7b40030  lwc1        $f20, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x17F1B8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x17f1bc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x17f1c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F1BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x17f1c4: 0x0  nop
    // NOP
    ctx->pc = 0x17f1c8u;
}