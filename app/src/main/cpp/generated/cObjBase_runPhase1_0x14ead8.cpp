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

// Function: cObjBase_runPhase1
// Address: 0x14ead8 - 0x14eb90
void cObjBase_runPhase1_0x14ead8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cObjBase_runPhase1_0x14ead8");
#endif

    if (__builtin_expect(ctx->pc != 0x14ead8u, 0)) {
        switch (ctx->pc) {
            case 0x14eb28u: goto label_14eb28;
            case 0x14eb48u: goto label_14eb48;
            case 0x14eb5cu: goto label_14eb5c;
            case 0x14eb7cu: goto label_14eb7c;
            default: break;
        }
    }

    ctx->pc = 0x14ead8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14ead8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x14eadc: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x14eae0: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14EAE0u);
        // 0x14eae4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14EAE4u);
        // 0x14eae8: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14eaec: 0x920302f6  lbu         $v1, 0x2F6($s0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14EAECu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x14eaf0: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x14eaf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x14eaf4: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x14eaf0) {
            ctx->pc = 0x14EB54u;
            goto label_14eb54;
        }
    }
    ctx->pc = 0x14EAF8u;
    // 0x14eaf8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x14eaf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14eaf8) {
            // 0x14eafc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x14EB10u;
            goto label_14eb10;
        }
    }
    ctx->pc = 0x14EB00u;
    // 0x14eb00: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x14eb00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x14eb00) {
            ctx->pc = 0x14EB20u;
            goto label_14eb20;
        }
    }
    // 0x14eb08: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x14eb08u;
    {
        const bool branch_taken_0x14eb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EB08u;
        // 0x14eb0c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x14eb0cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14eb08) {
            ctx->pc = 0x14EB80u;
            goto label_14eb80;
        }
    }
    ctx->pc = 0x14EB10u;
label_14eb10:
    // 0x14eb10: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x14eb10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x14eb10) {
            ctx->pc = 0x14EB74u;
            goto label_14eb74;
        }
    }
    // 0x14eb18: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x14eb18u;
    {
        const bool branch_taken_0x14eb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EB18u;
        // 0x14eb1c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x14eb1cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14eb18) {
            ctx->pc = 0x14EB80u;
            goto label_14eb80;
        }
    }
label_14eb20:
    // 0x14eb20: 0xc0c7b42  jal         func_31ED08
    SET_GPR_U32(ctx, 31, 0x14EB28u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EB20u;
    // 0x14eb24: 0xc60c0438  lwc1        $f12, 0x438($s0) (Delay Slot)
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 16), 1080), 0x14eb24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &fptoui_0x31ed08, 0x31ed08u, 0x14eb28u)) {
        return;
    }
    ctx->pc = 0x14EB28u;
label_14eb28:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x14eb28: 0x8e050428  lw          $a1, 0x428($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1064), ctx->pc = 0x14EB28u));
        // 0x14eb2c: 0x40382d  daddu       $a3, $v0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14eb30: 0x8e06042c  lw          $a2, 0x42C($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1068), ctx->pc = 0x14EB30u));
        // 0x14eb34: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x14eb38: 0xc60c0440  lwc1        $f12, 0x440($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1088), ctx->pc = 0x14EB38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        // 0x14eb3c: 0xc60d0430  lwc1        $f13, 0x430($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1072), ctx->pc = 0x14EB3Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    }
    // 0x14eb40: 0xc055d5a  jal         func_157568
    SET_GPR_U32(ctx, 31, 0x14EB48u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14EB40u;
    // 0x14eb44: 0x96080434  lhu         $t0, 0x434($s0) (Delay Slot)
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1076), 0x14eb44u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &setMotionInfo_0x157568, 0x157568u, 0x14eb48u)) {
        return;
    }
    ctx->pc = 0x14EB48u;
label_14eb48:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x14eb48: 0x920302f6  lbu         $v1, 0x2F6($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), ctx->pc = 0x14EB48u))));
        // 0x14eb4c: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x14eb50: 0xa20302f6  sb          $v1, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14EB50u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_14eb54:
    // 0x14eb54: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x14EB5Cu);
    // 0x14eb58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x14EB54u, 0x14EB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_14eb5c:
    // 0x14eb5c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x14eb5cu;
    {
        const bool branch_taken_0x14eb5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14eb5c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14EB5Cu;
            // 0x14eb60: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x14eb60u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14EB80u;
            goto label_14eb80;
        }
    }
    ctx->pc = 0x14EB64u;
    {
        uint64_t bb_r2 = 0;
        // 0x14eb64: 0x920202f6  lbu         $v0, 0x2F6($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), ctx->pc = 0x14EB64u))));
        // 0x14eb68: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x14eb6c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x14eb6cu;
    {
        const bool branch_taken_0x14eb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14EB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14EB6Cu;
        // 0x14eb70: 0xa20202f6  sb          $v0, 0x2F6($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x14eb70u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14eb6c) {
            ctx->pc = 0x14EB7Cu;
            goto label_14eb7c;
        }
    }
label_14eb74:
    // 0x14eb74: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x14EB7Cu);
    // 0x14eb78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x14EB74u, 0x14EB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_14eb7c:
    // 0x14eb7c: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x14eb7cu));
label_14eb80:
    // 0x14eb80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14eb80u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x14eb80u));
    // 0x14eb84: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x14eb88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14EB84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x14eb8c: 0x0  nop
    // NOP
    ctx->pc = 0x14eb90u;
}