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

// Function: func_00184B60
// Address: 0x184b60 - 0x184ce0
void func_00184B60_0x184b60(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00184B60_0x184b60");
#endif

    if (__builtin_expect(ctx->pc != 0x184b60u, 0)) {
        switch (ctx->pc) {
            case 0x184becu: goto label_184bec;
            case 0x184c1cu: goto label_184c1c;
            case 0x184cb4u: goto label_184cb4;
            default: break;
        }
    }

    ctx->pc = 0x184b60u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x184b60: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x184b64: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x184B64u);
        // 0x184b68: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x184B68u);
        // 0x184b6c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x184b70: 0x86020620  lh          $v0, 0x620($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 1568), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x184B70u)))));
        // 0x184b74: 0x8603062e  lh          $v1, 0x62E($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 1582), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x184B74u)))));
        // 0x184b78: 0x44820800  mtc1        $v0, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x184b7c: 0x0  nop
        // NOP
        // 0x184b80: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x184b84: 0x92050656  lbu         $a1, 0x656($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 1622), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[1] = bb_f1; ctx->pc = 0x184B84u))));
        // 0x184b88: 0x44830000  mtc1        $v1, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r3); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x184b8c: 0x0  nop
        // NOP
        // 0x184b90: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x184b94: 0x2ca40007  sltiu       $a0, $a1, 0x7
        static_cast<void>(bb_r4 = static_cast<uint64_t>(((uint64_t)bb_r5 < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0));
        // 0x184b98: 0x0  nop
        // NOP
        // 0x184b9c: 0x0  nop
        // NOP
        // 0x184ba0: 0x46000843  div.s       $f1, $f1, $f0
        bb_f1 = ps2FpuDivide(ctx->fcr31, bb_f1, bb_f0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x184ba4: 0x10800049  beqz        $a0, . + 4 + (0x49 << 2)
    {
        const bool branch_taken_0x184ba4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x184ba8: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x184ba4) {
            ctx->pc = 0x184CCCu;
            goto label_184ccc;
        }
    }
    ctx->pc = 0x184BACu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x184bac: 0x51880  sll         $v1, $a1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 5), 2)))));
        // 0x184bb0: 0x24422d80  addiu       $v0, $v0, 0x2D80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 11648)))));
        // 0x184bb4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x184bb8: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x184BB8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x184bbc: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x184BC4u: goto label_184bc4;
            case 0x184BF4u: goto label_184bf4;
            case 0x184C24u: goto label_184c24;
            case 0x184C48u: goto label_184c48;
            case 0x184C6Cu: goto label_184c6c;
            case 0x184C90u: goto label_184c90;
            case 0x184CC4u: goto label_184cc4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184BBCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x184BC4u;
label_184bc4:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x184bc4: 0x3c013f73  lui         $at, 0x3F73
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16243 << 16)))));
        // 0x184bc8: 0x34213333  ori         $at, $at, 0x3333
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)13107));
        // 0x184bcc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x184bd0: 0x0  nop
        // NOP
        // 0x184bd4: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x184bd8: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x184bdc: 0x4500003b  bc1f        . + 4 + (0x3B << 2)
    {
        const bool branch_taken_0x184bdc = (!(ctx->fcr31 & 0x800000));
        // 0x184be0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x184bdc) {
            ctx->pc = 0x184CCCu;
            goto label_184ccc;
        }
    }
    // 0x184be4: 0xc06156a  jal         func_1855A8
    SET_GPR_U32(ctx, 31, 0x184BECu);
    // 0x184be8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_setDispModeLayers1E_0x1855a8, 0x1855a8u, 0x184becu)) {
        return;
    }
label_184bec:
    // 0x184bec: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x184becu;
    {
        const bool branch_taken_0x184bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184BECu;
        // 0x184bf0: 0x92020656  lbu         $v0, 0x656($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1622), 0x184bf0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184bec) {
            ctx->pc = 0x184CB8u;
            goto label_184cb8;
        }
    }
    ctx->pc = 0x184BF4u;
label_184bf4:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x184bf4: 0x3c013f66  lui         $at, 0x3F66
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16230 << 16)))));
        // 0x184bf8: 0x34216666  ori         $at, $at, 0x6666
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)26214));
        // 0x184bfc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x184c00: 0x0  nop
        // NOP
        // 0x184c04: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x184c08: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x184c0c: 0x4500002f  bc1f        . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x184c0c = (!(ctx->fcr31 & 0x800000));
        // 0x184c10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x184c0c) {
            ctx->pc = 0x184CCCu;
            goto label_184ccc;
        }
    }
    // 0x184c14: 0xc06156a  jal         func_1855A8
    SET_GPR_U32(ctx, 31, 0x184C1Cu);
    // 0x184c18: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &cOmBase_setDispModeLayers1E_0x1855a8, 0x1855a8u, 0x184c1cu)) {
        return;
    }
label_184c1c:
    // 0x184c1c: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x184c1cu;
    {
        const bool branch_taken_0x184c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184C1Cu;
        // 0x184c20: 0x92020656  lbu         $v0, 0x656($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1622), 0x184c20u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x184c1c) {
            ctx->pc = 0x184CB8u;
            goto label_184cb8;
        }
    }
    ctx->pc = 0x184C24u;
label_184c24:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x184c24: 0x3c013f40  lui         $at, 0x3F40
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16192 << 16)))));
        // 0x184c28: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x184c2c: 0x0  nop
        // NOP
        // 0x184c30: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x184c34: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x184c38: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x184c38 = (!(ctx->fcr31 & 0x800000));
        // 0x184c3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x184c38) {
            ctx->pc = 0x184CCCu;
            goto label_184ccc;
        }
    }
    ctx->pc = 0x184C40u;
    // 0x184c40: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x184c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x184c44: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x184c40) {
            ctx->pc = 0x184CACu;
            goto label_184cac;
        }
    }
    ctx->pc = 0x184C48u;
label_184c48:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x184c48: 0x3c013f00  lui         $at, 0x3F00
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16128 << 16)))));
        // 0x184c4c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x184c50: 0x0  nop
        // NOP
        // 0x184c54: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x184c58: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x184c5c: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x184c5c = (!(ctx->fcr31 & 0x800000));
        // 0x184c60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x184c5c) {
            ctx->pc = 0x184CCCu;
            goto label_184ccc;
        }
    }
    ctx->pc = 0x184C64u;
    // 0x184c64: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x184c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x184c68: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x184c64) {
            ctx->pc = 0x184CACu;
            goto label_184cac;
        }
    }
    ctx->pc = 0x184C6Cu;
label_184c6c:
    {
        uint64_t bb_r1 = 0;
        float bb_f0 = 0.0f;
        // 0x184c6c: 0x3c013e80  lui         $at, 0x3E80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16000 << 16)))));
        // 0x184c70: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x184c74: 0x0  nop
        // NOP
        // 0x184c78: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x184c7c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x184c80: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x184c80 = (!(ctx->fcr31 & 0x800000));
        // 0x184c84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x184c80) {
            ctx->pc = 0x184CCCu;
            goto label_184ccc;
        }
    }
    ctx->pc = 0x184C88u;
    // 0x184c88: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x184c88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x184c8c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x184c88) {
            ctx->pc = 0x184CACu;
            goto label_184cac;
        }
    }
    ctx->pc = 0x184C90u;
label_184c90:
    {
        float bb_f0 = 0.0f;
        // 0x184c90: 0x44800000  mtc1        $zero, $f0
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x184c94: 0x0  nop
        // NOP
        // 0x184c98: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x184c9c: 0x0  nop
        // NOP
        ctx->f[0] = bb_f0;
    }
    // 0x184ca0: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x184ca0 = (!(ctx->fcr31 & 0x800000));
        // 0x184ca4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x184ca0) {
            ctx->pc = 0x184CCCu;
            goto label_184ccc;
        }
    }
    // 0x184ca8: 0x24050004  addiu       $a1, $zero, 0x4
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_184cac:
    // 0x184cac: 0xc0615a4  jal         func_185690
    SET_GPR_U32(ctx, 31, 0x184CB4u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00185690_0x185690, 0x185690u, 0x184cb4u)) {
        return;
    }
label_184cb4:
    // 0x184cb4: 0x92020656  lbu         $v0, 0x656($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1622), 0x184cb4u));
label_184cb8:
    // 0x184cb8: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x184cbc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x184cbcu;
    {
        const bool branch_taken_0x184cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x184CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184CBCu;
        // 0x184cc0: 0xa2020656  sb          $v0, 0x656($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 1622), (uint8_t)GPR_U32(ctx, 2), 0x184cc0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x184cbc) {
            ctx->pc = 0x184CCCu;
            goto label_184ccc;
        }
    }
    ctx->pc = 0x184CC4u;
label_184cc4:
    {
        uint64_t bb_r2 = 0;
        // 0x184cc4: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x184cc8: 0xa202065d  sb          $v0, 0x65D($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 1629), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x184CC8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_184ccc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x184ccc: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x184CCCu));
        // 0x184cd0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x184CD0u));
    }
    // 0x184cd4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x184cd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184CD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x184cdc: 0x0  nop
    // NOP
    ctx->pc = 0x184ce0u;
}