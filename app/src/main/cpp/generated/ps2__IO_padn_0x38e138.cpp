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

// Function: _IO_padn
// Address: 0x38e138 - 0x38e258
void ps2__IO_padn_0x38e138(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2__IO_padn_0x38e138");
#endif

    if (__builtin_expect(ctx->pc != 0x38e138u, 0)) {
        switch (ctx->pc) {
            case 0x38e1a0u: goto label_38e1a0;
            case 0x38e1d8u: goto label_38e1d8;
            case 0x38e1ecu: goto label_38e1ec;
            case 0x38e220u: goto label_38e220;
            default: break;
        }
    }

    ctx->pc = 0x38e138u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38e138: 0x27bdff90  addiu       $sp, $sp, -0x70
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967184)))));
        // 0x38e13c: 0x24020020  addiu       $v0, $zero, 0x20
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        // 0x38e140: 0xffb20030  sd          $s2, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38E140u);
        // 0x38e144: 0xffb10020  sd          $s1, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38E144u);
        // 0x38e148: 0x902d  daddu       $s2, $zero, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38e14c: 0xffbf0060  sd          $ra, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38E14Cu);
        // 0x38e150: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38e154: 0xffb40050  sd          $s4, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38E154u);
        // 0x38e158: 0xffb30040  sd          $s3, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38E158u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x38e15c: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x38e15cu;
    {
        const bool branch_taken_0x38e15c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x38E160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E15Cu;
        // 0x38e160: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16), 0x38e160u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e15c) {
            ctx->pc = 0x38E178u;
            goto label_38e178;
        }
    }
    ctx->pc = 0x38E164u;
    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x38e164: 0x3c020046  lui         $v0, 0x46
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        // 0x38e168: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x38e16c: 0x6303f  dsra32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(bb_r6) >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x38e170: 0x10000013  b           . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x38e170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38e174: 0x2453d7e0  addiu       $s3, $v0, -0x2820 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957024));
        if (branch_taken_0x38e170) {
            ctx->pc = 0x38E1C0u;
            goto label_38e1c0;
        }
    }
label_38e178:
    // 0x38e178: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x38e178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x38e17c: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x38e17c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        // 0x38e180: 0x2410000f  addiu       $s0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        if (branch_taken_0x38e17c) {
            ctx->pc = 0x38E198u;
            goto label_38e198;
        }
    }
    ctx->pc = 0x38E184u;
    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x38e184: 0x3c020046  lui         $v0, 0x46
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        // 0x38e188: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x38e18c: 0x6303f  dsra32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(bb_r6) >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x38e190: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x38e190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x38e194: 0x2453d7f0  addiu       $s3, $v0, -0x2810 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957040));
        if (branch_taken_0x38e190) {
            ctx->pc = 0x38E1C0u;
            goto label_38e1c0;
        }
    }
    ctx->pc = 0x38E198u;
label_38e198:
    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x38e198: 0x6303c  dsll32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x38e19c: 0x6303f  dsra32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(bb_r6) >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_38e1a0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x38e1a0: 0x3b01021  addu        $v0, $sp, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), static_cast<uint32_t>(bb_r16))))));
        // 0x38e1a4: 0xa0450000  sb          $a1, 0x0($v0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), (uint8_t)GPR_U32(ctx, 5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38E1A4u);
        // 0x38e1a8: 0x2610ffff  addiu       $s0, $s0, -0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294967295)))));
        // 0x38e1ac: 0x0  nop
        // NOP
        // 0x38e1b0: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x38e1b4: 0x601fffa  bgez        $s0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x38e1b4 = (GPR_S64(ctx, 16) >= 0);
        if (branch_taken_0x38e1b4) {
            ctx->pc = 0x38E1A0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38e1a0;
        }
    }
    // 0x38e1bc: 0x3a0982d  daddu       $s3, $sp, $zero
    ctx->pc = 0x38e1bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38e1c0:
    {
        uint64_t bb_r16 = 0;
        // 0x38e1c0: 0xc0802d  daddu       $s0, $a2, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38e1c4: 0x2a020010  slti        $v0, $s0, 0x10
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)(int32_t)16) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x38e1c8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x38e1c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x38e1cc: 0x24140010  addiu       $s4, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        if (branch_taken_0x38e1c8) {
            ctx->pc = 0x38E204u;
            goto label_38e204;
        }
    }
    // 0x38e1d0: 0x8e230050  lw          $v1, 0x50($s1)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 80), 0x38e1d0u));
    // 0x38e1d4: 0x0  nop
    // NOP
label_38e1d8:
    // 0x38e1d8: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38e1dc: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38e1e0: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x38e1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 52), 0x38e1e0u));
    // 0x38e1e4: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38E1ECu);
        // 0x38e1e8: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x38E1E4u, 0x38E1ECu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38E1ECu;
label_38e1ec:
    // 0x38e1ec: 0x1454000d  bne         $v0, $s4, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x38e1ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        // 0x38e1f0: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        if (branch_taken_0x38e1ec) {
            ctx->pc = 0x38E224u;
            goto label_38e224;
        }
    }
    ctx->pc = 0x38E1F4u;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x38e1f4: 0x2610fff0  addiu       $s0, $s0, -0x10
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294967280)))));
        // 0x38e1f8: 0x2a020010  slti        $v0, $s0, 0x10
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)(int32_t)16) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x38e1fc: 0x5040fff6  beql        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x38e1fcu;
    {
        const bool branch_taken_0x38e1fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38e1fc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38E1FCu;
            // 0x38e200: 0x8e230050  lw          $v1, 0x50($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 80), 0x38e200u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38E1D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_38e1d8;
        }
    }
    ctx->pc = 0x38E204u;
label_38e204:
    // 0x38e204: 0x1a000007  blez        $s0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x38e204 = (GPR_S64(ctx, 16) <= 0);
        // 0x38e208: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38e204) {
            ctx->pc = 0x38E224u;
            goto label_38e224;
        }
    }
    ctx->pc = 0x38E20Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x38e20c: 0x8e230050  lw          $v1, 0x50($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 80), ctx->pc = 0x38E20Cu)))));
        // 0x38e210: 0x260282d  daddu       $a1, $s3, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x38e214: 0x8c620034  lw          $v0, 0x34($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 52), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x38E214u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x38e218: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38E220u);
        // 0x38e21c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x38E218u, 0x38E220u, "JALR")) {
            return;
        }
    }
label_38e220:
    // 0x38e220: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x38e220u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_38e224:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38e224: 0x12103c  dsll32      $v0, $s2, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r18 << (32 + 0)));
        // 0x38e228: 0x2103e  dsrl32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> (32 + 0)));
        // 0x38e22c: 0xdfbf0060  ld          $ra, 0x60($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38E22Cu));
        // 0x38e230: 0xdfb40050  ld          $s4, 0x50($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38E230u));
        // 0x38e234: 0xdfb30040  ld          $s3, 0x40($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38E234u));
        // 0x38e238: 0xdfb20030  ld          $s2, 0x30($sp)
        static_cast<void>(bb_r18 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x38E238u)));
        // 0x38e23c: 0xdfb10020  ld          $s1, 0x20($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x38E23Cu));
        // 0x38e240: 0xdfb00010  ld          $s0, 0x10($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x38E240u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x38e244: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x38e248: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E24Cu;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38e24c: 0x0  nop
        // NOP
        // 0x38e250: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x38e254: 0x0  nop
        // NOP
        ctx->pc = 0x38e258u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}