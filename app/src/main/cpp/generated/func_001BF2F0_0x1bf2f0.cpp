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

// Function: func_001BF2F0
// Address: 0x1bf2f0 - 0x1bf428
void func_001BF2F0_0x1bf2f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001BF2F0_0x1bf2f0");
#endif

    ctx->pc = 0x1bf2f0u;

    {
        uint64_t bb_r6 = 0;
        // 0x1bf2f0: 0x80302d  daddu       $a2, $a0, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x1bf2f4: 0x90c302f5  lbu         $v1, 0x2F5($a2)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 757), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x1BF2F4u));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x1bf2f8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x1bf2f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1bf2fc: 0x27bdfff0  addiu       $sp, $sp, -0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
        if (branch_taken_0x1bf2f8) {
            ctx->pc = 0x1BF314u;
            goto label_1bf314;
        }
    }
    // 0x1bf300: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bf300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bf304: 0x1062003a  beq         $v1, $v0, . + 4 + (0x3A << 2)
    {
        const bool branch_taken_0x1bf304 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x1bf308: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x1bf304) {
            ctx->pc = 0x1BF3F0u;
            goto label_1bf3f0;
        }
    }
    ctx->pc = 0x1BF30Cu;
    // 0x1bf30c: 0x10000043  b           . + 4 + (0x43 << 2)
    {
        const bool branch_taken_0x1bf30c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bf30c) {
            ctx->pc = 0x1BF41Cu;
            goto label_1bf41c;
        }
    }
    ctx->pc = 0x1BF314u;
label_1bf314:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x1bf314: 0x90c302b4  lbu         $v1, 0x2B4($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 6), 692), ctx->pc = 0x1BF314u))));
        // 0x1bf318: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1bf31c: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1bf320: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1bf320u;
    {
        const bool branch_taken_0x1bf320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF320u;
        // 0x1bf324: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1bf324u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf320) {
            ctx->pc = 0x1BF334u;
            goto label_1bf334;
        }
    }
    // 0x1bf328: 0x8cc20278  lw          $v0, 0x278($a2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 632), 0x1bf328u));
    // 0x1bf32c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1bf32cu;
    {
        const bool branch_taken_0x1bf32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF32Cu;
        // 0x1bf330: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1bf330u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf32c) {
            ctx->pc = 0x1BF338u;
            goto label_1bf338;
        }
    }
label_1bf334:
    // 0x1bf334: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bf334u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bf338:
    // 0x1bf338: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    {
        const bool branch_taken_0x1bf338 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1bf33c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1bf338) {
            ctx->pc = 0x1BF41Cu;
            goto label_1bf41c;
        }
    }
    ctx->pc = 0x1BF340u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1bf340: 0x90c302b4  lbu         $v1, 0x2B4($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 6), 692), ctx->pc = 0x1BF340u))));
        // 0x1bf344: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1bf348: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1bf348u;
    {
        const bool branch_taken_0x1bf348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF348u;
        // 0x1bf34c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1bf34cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf348) {
            ctx->pc = 0x1BF35Cu;
            goto label_1bf35c;
        }
    }
    // 0x1bf350: 0x8cc20278  lw          $v0, 0x278($a2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 632), 0x1bf350u));
    // 0x1bf354: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1bf354u;
    {
        const bool branch_taken_0x1bf354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF354u;
        // 0x1bf358: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1bf358u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf354) {
            ctx->pc = 0x1BF360u;
            goto label_1bf360;
        }
    }
label_1bf35c:
    // 0x1bf35c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bf35cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bf360:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1bf360: 0xc4400100  lwc1        $f0, 0x100($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 256), ctx->pc = 0x1BF360u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1bf364: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x1bf368: 0x3c013e32  lui         $at, 0x3E32
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15922 << 16)))));
        // 0x1bf36c: 0x3421b8c2  ori         $at, $at, 0xB8C2
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)47298));
        // 0x1bf370: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1bf374: 0x0  nop
        // NOP
        // 0x1bf378: 0x46010000  add.s       $f0, $f0, $f1
        bb_f0 = FPU_ADD_S(bb_f0, bb_f1);
        // 0x1bf37c: 0xe4400100  swc1        $f0, 0x100($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 256), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1BF37Cu); }
        // 0x1bf380: 0x90c202b4  lbu         $v0, 0x2B4($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 6), 692), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1BF380u))));
        // 0x1bf384: 0x62182a  slt         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1bf388: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1bf388u;
    {
        const bool branch_taken_0x1bf388 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF388u;
        // 0x1bf38c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x1bf38cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf388) {
            ctx->pc = 0x1BF39Cu;
            goto label_1bf39c;
        }
    }
    // 0x1bf390: 0x8cc20278  lw          $v0, 0x278($a2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 632), 0x1bf390u));
    // 0x1bf394: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1bf394u;
    {
        const bool branch_taken_0x1bf394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF394u;
        // 0x1bf398: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1bf398u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf394) {
            ctx->pc = 0x1BF3A0u;
            goto label_1bf3a0;
        }
    }
label_1bf39c:
    // 0x1bf39c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bf39cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bf3a0:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1bf3a0: 0xc4410100  lwc1        $f1, 0x100($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 256), ctx->pc = 0x1BF3A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1bf3a4: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1bf3a8: 0x0  nop
        // NOP
        // 0x1bf3ac: 0x46010034  c.lt.s      $f0, $f1
        ctx->fcr31 = (FPU_C_OLT_S(bb_f0, bb_f1)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x1bf3b0: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1bf3b4: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x1bf3b4 = (!(ctx->fcr31 & 0x800000));
        // 0x1bf3b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1bf3b4) {
            ctx->pc = 0x1BF41Cu;
            goto label_1bf41c;
        }
    }
    ctx->pc = 0x1BF3BCu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x1bf3bc: 0x90c302b4  lbu         $v1, 0x2B4($a2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 6), 692), ctx->pc = 0x1BF3BCu))));
        // 0x1bf3c0: 0x43102a  slt         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1bf3c4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1bf3c4u;
    {
        const bool branch_taken_0x1bf3c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF3C4u;
        // 0x1bf3c8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3), 0x1bf3c8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf3c4) {
            ctx->pc = 0x1BF3D8u;
            goto label_1bf3d8;
        }
    }
    // 0x1bf3cc: 0x8cc20278  lw          $v0, 0x278($a2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 632), 0x1bf3ccu));
    // 0x1bf3d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1bf3d0u;
    {
        const bool branch_taken_0x1bf3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF3D0u;
        // 0x1bf3d4: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x1bf3d4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf3d0) {
            ctx->pc = 0x1BF3DCu;
            goto label_1bf3dc;
        }
    }
label_1bf3d8:
    // 0x1bf3d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bf3d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bf3dc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1bf3dc: 0xac400100  sw          $zero, 0x100($v0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 256), GPR_U32(ctx, 0), ctx->pc = 0x1BF3DCu);
        // 0x1bf3e0: 0x90c202f5  lbu         $v0, 0x2F5($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 6), 757), ctx->pc = 0x1BF3E0u))));
        // 0x1bf3e4: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1bf3e8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1bf3e8u;
    {
        const bool branch_taken_0x1bf3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BF3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BF3E8u;
        // 0x1bf3ec: 0xa0c202f5  sb          $v0, 0x2F5($a2) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 6), 757), (uint8_t)GPR_U32(ctx, 2), 0x1bf3ecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bf3e8) {
            ctx->pc = 0x1BF41Cu;
            goto label_1bf41c;
        }
    }
    ctx->pc = 0x1BF3F0u;
label_1bf3f0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x1bf3f0: 0x3c02fdff  lui         $v0, 0xFDFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65023 << 16)))));
        // 0x1bf3f4: 0x8c837a78  lw          $v1, 0x7A78($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 31352), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1BF3F4u)))));
        // 0x1bf3f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x1bf3fc: 0x2405fffe  addiu       $a1, $zero, -0x2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967294)))));
        // 0x1bf400: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x1bf404: 0xac837a78  sw          $v1, 0x7A78($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 31352), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1BF404u);
        // 0x1bf408: 0xa0c002f4  sb          $zero, 0x2F4($a2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 756), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1BF408u);
        // 0x1bf40c: 0x8cc20600  lw          $v0, 0x600($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 1536), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1BF40Cu)))));
        // 0x1bf410: 0xa0c002f5  sb          $zero, 0x2F5($a2)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 757), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1BF410u);
        // 0x1bf414: 0x451024  and         $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r5));
        // 0x1bf418: 0xacc20600  sw          $v0, 0x600($a2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 1536), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1BF418u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_1bf41c:
    // 0x1bf41c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1bf420: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BF41Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1bf424: 0x0  nop
    // NOP
    ctx->pc = 0x1bf428u;
}