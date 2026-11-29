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

// Function: cObjBase_runPhase5
// Address: 0x14ee60 - 0x14ef50
void cObjBase_runPhase5_0x14ee60(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cObjBase_runPhase5_0x14ee60");
#endif

    if (__builtin_expect(ctx->pc != 0x14ee60u, 0)) {
        switch (ctx->pc) {
            case 0x14eeb0u: goto label_14eeb0;
            case 0x14eed0u: goto label_14eed0;
            case 0x14eee4u: goto label_14eee4;
            case 0x14ef00u: goto label_14ef00;
            case 0x14ef0cu: goto label_14ef0c;
            case 0x14ef1cu: goto label_14ef1c;
            case 0x14ef28u: goto label_14ef28;
            case 0x14ef34u: goto label_14ef34;
            default: break;
        }
    }

    ctx->pc = 0x14ee60u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14ee60: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x14ee64: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x14ee68: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14EE68u);
        // 0x14ee6c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14EE6Cu);
        // 0x14ee70: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14ee74: 0x920302f6  lbu         $v1, 0x2F6($s0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14EE74u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x14ee78: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x14ee78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x14ee7c: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x14ee78) {
            ctx->pc = 0x14EEDCu;
            goto label_14eedc;
        }
    }
    ctx->pc = 0x14EE80u;
    // 0x14ee80: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x14ee80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ee80) {
            // 0x14ee84: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x14EE98u;
            goto label_14ee98;
        }
    }
    ctx->pc = 0x14EE88u;
    // 0x14ee88: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x14ee88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x14ee88) {
            ctx->pc = 0x14EEA8u;
            goto label_14eea8;
        }
    }
    // 0x14ee90: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x14ee90u;
    {
        const bool branch_taken_0x14ee90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EE90u;
        // 0x14ee94: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x14ee94u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ee90) {
            ctx->pc = 0x14EF38u;
            goto label_14ef38;
        }
    }
    ctx->pc = 0x14EE98u;
label_14ee98:
    // 0x14ee98: 0x1062001e  beq         $v1, $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x14ee98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14ee98) {
            ctx->pc = 0x14EF14u;
            goto label_14ef14;
        }
    }
    // 0x14eea0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x14eea0u;
    {
        const bool branch_taken_0x14eea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EEA0u;
        // 0x14eea4: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x14eea4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14eea0) {
            ctx->pc = 0x14EF38u;
            goto label_14ef38;
        }
    }
label_14eea8:
    // 0x14eea8: 0xc0c7b42  jal         func_31ED08
    SET_GPR_U32(ctx, 31, 0x14EEB0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EEA8u;
    // 0x14eeac: 0xc60c0438  lwc1        $f12, 0x438($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 1080), 0x14eeacu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fptoui_0x31ed08, 0x31ed08u, 0x14eeb0u)) {
        return;
    }
    ctx->pc = 0x14EEB0u;
label_14eeb0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x14eeb0: 0x8e050428  lw          $a1, 0x428($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1064), ctx->pc = 0x14EEB0u));
        // 0x14eeb4: 0x40382d  daddu       $a3, $v0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14eeb8: 0x8e06042c  lw          $a2, 0x42C($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1068), ctx->pc = 0x14EEB8u));
        // 0x14eebc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14eec0: 0xc60c0440  lwc1        $f12, 0x440($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1088), ctx->pc = 0x14EEC0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x14eec4: 0xc60d0430  lwc1        $f13, 0x430($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1072), ctx->pc = 0x14EEC4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    }
    // 0x14eec8: 0xc055d5a  jal         func_157568
    SET_GPR_U32(ctx, 31, 0x14EED0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EEC8u;
    // 0x14eecc: 0x96080434  lhu         $t0, 0x434($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1076), 0x14eeccu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &setMotionInfo_0x157568, 0x157568u, 0x14eed0u)) {
        return;
    }
    ctx->pc = 0x14EED0u;
label_14eed0:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x14eed0: 0x920302f6  lbu         $v1, 0x2F6($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x14EED0u))));
        // 0x14eed4: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x14eed8: 0xa20302f6  sb          $v1, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14EED8u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_14eedc:
    // 0x14eedc: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x14EEE4u);
    // 0x14eee0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x14EEDCu, 0x14EEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14EEE4u;
label_14eee4:
    // 0x14eee4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x14eee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x14eee8: 0x26040340  addiu       $a0, $s0, 0x340 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 832));
        if (branch_taken_0x14eee4) {
            ctx->pc = 0x14EEF8u;
            goto label_14eef8;
        }
    }
    ctx->pc = 0x14EEECu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x14eeec: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x14EEECu))));
        // 0x14eef0: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x14eef4: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x14EEF4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_14eef8:
    // 0x14eef8: 0xc0568fa  jal         func_15A3E8
    SET_GPR_U32(ctx, 31, 0x14EF00u);
    // 0x14eefc: 0x26050100  addiu       $a1, $s0, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    if (!runtime->callDirectStatic(rdram, ctx, &Quaternion_GetEulerXYZ_0x15a3e8, 0x15a3e8u, 0x14ef00u)) {
        return;
    }
label_14ef00:
    // 0x14ef00: 0x8e0400f0  lw          $a0, 0xF0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x14ef00u));
    // 0x14ef04: 0xc0541bc  jal         func_1506F0
    SET_GPR_U32(ctx, 31, 0x14EF0Cu);
    // 0x14ef08: 0x26050310  addiu       $a1, $s0, 0x310 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 784));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001506F0_0x1506f0, 0x1506f0u, 0x14ef0cu)) {
        return;
    }
label_14ef0c:
    // 0x14ef0c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x14ef0cu;
    {
        const bool branch_taken_0x14ef0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EF0Cu;
        // 0x14ef10: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x14ef10u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14ef0c) {
            ctx->pc = 0x14EF38u;
            goto label_14ef38;
        }
    }
label_14ef14:
    // 0x14ef14: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x14EF1Cu);
    // 0x14ef18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x14EF14u, 0x14EF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_14ef1c:
    // 0x14ef1c: 0x26040340  addiu       $a0, $s0, 0x340
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 832));
    // 0x14ef20: 0xc0568fa  jal         func_15A3E8
    SET_GPR_U32(ctx, 31, 0x14EF28u);
    // 0x14ef24: 0x26050100  addiu       $a1, $s0, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
    if (!runtime->callDirectStatic(rdram, ctx, &Quaternion_GetEulerXYZ_0x15a3e8, 0x15a3e8u, 0x14ef28u)) {
        return;
    }
label_14ef28:
    // 0x14ef28: 0x8e0400f0  lw          $a0, 0xF0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 240), 0x14ef28u));
    // 0x14ef2c: 0xc0541bc  jal         func_1506F0
    SET_GPR_U32(ctx, 31, 0x14EF34u);
    // 0x14ef30: 0x26050310  addiu       $a1, $s0, 0x310 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 784));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001506F0_0x1506f0, 0x1506f0u, 0x14ef34u)) {
        return;
    }
label_14ef34:
    // 0x14ef34: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x14ef34u));
label_14ef38:
    // 0x14ef38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14ef38u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x14ef38u));
    // 0x14ef3c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x14ef40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14EF3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x14ef44: 0x0  nop
    // NOP
    // 0x14ef48: 0x0  nop
    // NOP
    // 0x14ef4c: 0x0  nop
    // NOP
    ctx->pc = 0x14ef50u;
}