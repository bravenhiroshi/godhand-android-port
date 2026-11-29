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

// Function: CutFrameCmd_resolveBefore
// Address: 0x2b2d88 - 0x2b2e80
void CutFrameCmd_resolveBefore_0x2b2d88(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("CutFrameCmd_resolveBefore_0x2b2d88");
#endif

    if (__builtin_expect(ctx->pc != 0x2b2d88u, 0)) {
        switch (ctx->pc) {
            case 0x2b2ddcu: goto label_2b2ddc;
            case 0x2b2e10u: goto label_2b2e10;
            case 0x2b2e34u: goto label_2b2e34;
            case 0x2b2e4cu: goto label_2b2e4c;
            default: break;
        }
    }

    ctx->pc = 0x2b2d88u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b2d88: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x2b2d8c: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2b2d90: 0x8c437a84  lw          $v1, 0x7A84($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A84u)))));
        // 0x2b2d94: 0x3c052000  lui         $a1, 0x2000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x2b2d98: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B2D98u);
        // 0x2b2d9c: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B2D9Cu);
        // 0x2b2da0: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b2da4: 0x651824  and         $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r5));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2b2da8: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2b2da8u;
    {
        const bool branch_taken_0x2b2da8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B2DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2DA8u;
        // 0x2b2dac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x2b2dacu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2da8) {
            ctx->pc = 0x2B2DB8u;
            goto label_2b2db8;
        }
    }
    ctx->pc = 0x2B2DB0u;
    // 0x2b2db0: 0x1000002d  b           . + 4 + (0x2D << 2)
    {
        const bool branch_taken_0x2b2db0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b2db4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b2db0) {
            ctx->pc = 0x2B2E68u;
            goto label_2b2e68;
        }
    }
    ctx->pc = 0x2B2DB8u;
label_2b2db8:
    {
        uint64_t bb_r4 = 0;
        // 0x2b2db8: 0x8e04008c  lw          $a0, 0x8C($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 140), ctx->pc = 0x2B2DB8u)))));
        // 0x2b2dbc: 0x240300ff  addiu       $v1, $zero, 0xFF
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        // 0x2b2dc0: 0x94820002  lhu         $v0, 0x2($a0)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 2), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2B2DC0u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b2dc4: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2b2dc4u;
    {
        const bool branch_taken_0x2b2dc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2b2dc4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2DC4u;
            // 0x2b2dc8: 0x90820002  lbu         $v0, 0x2($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 2), 0x2b2dc8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2DE4u;
            goto label_2b2de4;
        }
    }
    ctx->pc = 0x2B2DCCu;
    {
        uint64_t bb_r2 = 0;
        // 0x2b2dcc: 0x3c020058  lui         $v0, 0x58
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x2b2dd0: 0x24446af0  addiu       $a0, $v0, 0x6AF0
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 27376));
        // 0x2b2dd4: 0xc0a5ee6  jal         func_297B98
        SET_GPR_U32(ctx, 31, 0x2B2DDCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2b2dd8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x297B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297B98u, 0x2B2DD4u, 0x2B2DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2b2ddc:
    // 0x2b2ddc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2b2ddcu;
    {
        const bool branch_taken_0x2b2ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2DDCu;
        // 0x2b2de0: 0xa2020044  sb          $v0, 0x44($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 68), (uint8_t)GPR_U32(ctx, 2), 0x2b2de0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2ddc) {
            ctx->pc = 0x2B2DECu;
            goto label_2b2dec;
        }
    }
label_2b2de4:
    // 0x2b2de4: 0x3c110058  lui         $s1, 0x58
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)88 << 16));
    // 0x2b2de8: 0xa2020044  sb          $v0, 0x44($s0)
    ctx->pc = 0x2b2de8u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 68), (uint8_t)GPR_U32(ctx, 2), 0x2b2de8u);
label_2b2dec:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2b2dec: 0x8e05008c  lw          $a1, 0x8C($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 140), ctx->pc = 0x2B2DECu)))));
        // 0x2b2df0: 0x240200ff  addiu       $v0, $zero, 0xFF
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        // 0x2b2df4: 0x94a30004  lhu         $v1, 0x4($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2B2DF4u))));
        // 0x2b2df8: 0xae030048  sw          $v1, 0x48($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 72), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2B2DF8u);
        // 0x2b2dfc: 0x94a40006  lhu         $a0, 0x6($a1)
        SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 6), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x2B2DFCu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2b2e00: 0x54820005  bnel        $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2b2e00u;
    {
        const bool branch_taken_0x2b2e00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2b2e00) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2E00u;
            // 0x2b2e04: 0x90a20006  lbu         $v0, 0x6($a1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 5), 6), 0x2b2e04u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2E18u;
            goto label_2b2e18;
        }
    }
    // 0x2b2e08: 0xc0a5ee6  jal         func_297B98
    SET_GPR_U32(ctx, 31, 0x2B2E10u);
    // 0x2b2e0c: 0x26246af0  addiu       $a0, $s1, 0x6AF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 27376));
    ctx->pc = 0x297B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297B98u, 0x2B2E08u, 0x2B2E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_2b2e10:
    // 0x2b2e10: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2b2e10u;
    {
        const bool branch_taken_0x2b2e10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B2E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B2E10u;
        // 0x2b2e14: 0x8e03008c  lw          $v1, 0x8C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 140), 0x2b2e14u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b2e10) {
            ctx->pc = 0x2B2E1Cu;
            goto label_2b2e1c;
        }
    }
label_2b2e18:
    // 0x2b2e18: 0x8e03008c  lw          $v1, 0x8C($s0)
    ctx->pc = 0x2b2e18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 140), 0x2b2e18u));
label_2b2e1c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2b2e1c: 0x26316af0  addiu       $s1, $s1, 0x6AF0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 27376)))));
        // 0x2b2e20: 0xa202004c  sb          $v0, 0x4C($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 76), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x2B2E20u);
        // 0x2b2e24: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b2e28: 0x94620008  lhu         $v0, 0x8($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 3), 8), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x2B2E28u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x2b2e2c: 0xc0a5ee6  jal         func_297B98
    SET_GPR_U32(ctx, 31, 0x2B2E34u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B2E2Cu;
    // 0x2b2e30: 0xae020050  sw          $v0, 0x50($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 2), 0x2b2e30u);
    ctx->in_delay_slot = false;
    ctx->pc = 0x297B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297B98u, 0x2B2E2Cu, 0x2B2E34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2E34u;
label_2b2e34:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x2b2e34: 0x92030044  lbu         $v1, 0x44($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 68), ctx->pc = 0x2B2E34u))));
        // 0x2b2e38: 0x43102b  sltu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)bb_r3) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2b2e3c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x2b2e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2b2e40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2b2e3c) {
            ctx->pc = 0x2B2E68u;
            goto label_2b2e68;
        }
    }
    // 0x2b2e44: 0xc0a5ee2  jal         func_297B88
    SET_GPR_U32(ctx, 31, 0x2B2E4Cu);
    // 0x2b2e48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x297B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x297B88u, 0x2B2E44u, 0x2B2E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B2E4Cu;
label_2b2e4c:
    {
        float bb_f1 = 0.0f;
        // 0x2b2e4c: 0xc6010048  lwc1        $f1, 0x48($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 72), ctx->pc = 0x2B2E4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x2b2e50: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x2b2e54: 0x46000836  c.le.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLE_S(bb_f1, ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x2b2e58: 0x0  nop
        // NOP
        ctx->f[1] = bb_f1;
    }
    // 0x2b2e5c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x2b2e5c = ((ctx->fcr31 & 0x800000));
        // 0x2b2e60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b2e5c) {
            ctx->pc = 0x2B2E68u;
            goto label_2b2e68;
        }
    }
    // 0x2b2e64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b2e64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b2e68:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b2e68: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2B2E68u));
        // 0x2b2e6c: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2B2E6Cu));
        // 0x2b2e70: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2B2E70u));
    }
    // 0x2b2e74: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b2e78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2b2e7c: 0x0  nop
    // NOP
    ctx->pc = 0x2b2e80u;
}