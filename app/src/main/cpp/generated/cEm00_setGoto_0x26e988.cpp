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

// Function: cEm00_setGoto
// Address: 0x26e988 - 0x26ea28
void cEm00_setGoto_0x26e988(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cEm00_setGoto_0x26e988");
#endif

    if (__builtin_expect(ctx->pc != 0x26e988u, 0)) {
        switch (ctx->pc) {
            case 0x26e9f0u: goto label_26e9f0;
            case 0x26ea10u: goto label_26ea10;
            default: break;
        }
    }

    ctx->pc = 0x26e988u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x26e988: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x26e98c: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x26E98Cu);
        // 0x26e990: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x26e994: 0x260216b0  addiu       $v0, $s0, 0x16B0
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 5808));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x26e998: 0x10450007  beq         $v0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x26e998u;
    {
        const bool branch_taken_0x26e998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x26E99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E998u;
        // 0x26e99c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x26e99cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e998) {
            ctx->pc = 0x26E9B8u;
            goto label_26e9b8;
        }
    }
    ctx->pc = 0x26E9A0u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x26e9a0: 0xc4a00000  lwc1        $f0, 0x0($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), ctx->pc = 0x26E9A0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x26e9a4: 0xe60016b0  swc1        $f0, 0x16B0($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 5808), bits, ctx->f[0] = bb_f0; ctx->pc = 0x26E9A4u); }
        // 0x26e9a8: 0xc4a10004  lwc1        $f1, 0x4($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 4), ctx->f[0] = bb_f0; ctx->pc = 0x26E9A8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x26e9ac: 0xe4410004  swc1        $f1, 0x4($v0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x26E9ACu); }
        // 0x26e9b0: 0xc4a00008  lwc1        $f0, 0x8($a1)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x26E9B0u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x26e9b4: 0xe4400008  swc1        $f0, 0x8($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x26E9B4u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_26e9b8:
    // 0x26e9b8: 0xe60c16c0  swc1        $f12, 0x16C0($s0)
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5824), bits, 0x26e9b8u); }
    // 0x26e9bc: 0x10e00006  beqz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x26e9bcu;
    {
        const bool branch_taken_0x26e9bc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E9BCu;
        // 0x26e9c0: 0xae0616c4  sw          $a2, 0x16C4($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5828), GPR_U32(ctx, 6), 0x26e9c0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e9bc) {
            ctx->pc = 0x26E9D8u;
            goto label_26e9d8;
        }
    }
    ctx->pc = 0x26E9C4u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x26e9c4: 0x24020013  addiu       $v0, $zero, 0x13
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 19)))));
        // 0x26e9c8: 0xa20002f4  sb          $zero, 0x2F4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 756), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x26E9C8u);
        // 0x26e9cc: 0xa20202f5  sb          $v0, 0x2F5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 757), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x26E9CCu);
        // 0x26e9d0: 0xa20002f6  sb          $zero, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 758), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x26E9D0u);
        // 0x26e9d4: 0xa20002f7  sb          $zero, 0x2F7($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 759), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x26E9D4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_26e9d8:
    // 0x26e9d8: 0x2402000f  addiu       $v0, $zero, 0xF
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x26e9dc: 0x54c20008  bnel        $a2, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x26e9dcu;
    {
        const bool branch_taken_0x26e9dc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x26e9dc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26E9DCu;
            // 0x26e9e0: 0x8e040738  lw          $a0, 0x738($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1848), 0x26e9e0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26EA00u;
            goto label_26ea00;
        }
    }
    // 0x26e9e4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e9e8: 0xc09cf4a  jal         func_273D28
    SET_GPR_U32(ctx, 31, 0x26E9F0u);
    // 0x26e9ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEm00_setAlphaMode_0x273d28, 0x273d28u, 0x26e9f0u)) {
        return;
    }
    ctx->pc = 0x26E9F0u;
label_26e9f0:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x26e9f0: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x26e9f4: 0xa602054a  sh          $v0, 0x54A($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1354), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x26E9F4u);
        // 0x26e9f8: 0xa6020548  sh          $v0, 0x548($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1352), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x26E9F8u);
        // 0x26e9fc: 0x8e040738  lw          $a0, 0x738($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1848), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x26E9FCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_26ea00:
    // 0x26ea00: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x26ea00u;
    {
        const bool branch_taken_0x26ea00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x26ea00) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26EA00u;
            // 0x26ea04: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x26ea04u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26EA18u;
            goto label_26ea18;
        }
    }
    // 0x26ea08: 0xc074102  jal         func_1D0408
    SET_GPR_U32(ctx, 31, 0x26EA10u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D0408_0x1d0408, 0x1d0408u, 0x26ea10u)) {
        return;
    }
label_26ea10:
    // 0x26ea10: 0xae000738  sw          $zero, 0x738($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1848), GPR_U32(ctx, 0), 0x26ea10u);
    // 0x26ea14: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x26ea14u));
label_26ea18:
    // 0x26ea18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26ea18u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x26ea18u));
    // 0x26ea1c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x26ea20: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26EA1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x26ea24: 0x0  nop
    // NOP
    ctx->pc = 0x26ea28u;
}