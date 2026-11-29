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

// Function: func_0027F5F0
// Address: 0x27f5f0 - 0x27f6b0
void func_0027F5F0_0x27f5f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0027F5F0_0x27f5f0");
#endif

    if (__builtin_expect(ctx->pc != 0x27f5f0u, 0)) {
        switch (ctx->pc) {
            case 0x27f658u: goto label_27f658;
            case 0x27f688u: goto label_27f688;
            case 0x27f69cu: goto label_27f69c;
            default: break;
        }
    }

    ctx->pc = 0x27f5f0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x27f5f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x27f5f4: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x27F5F4u);
        // 0x27f5f8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x27F5F8u);
        // 0x27f5fc: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27f600: 0x920302f6  lbu         $v1, 0x2F6($s0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x27F600u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x27f604: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x27f604 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x27f608: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x27f604) {
            ctx->pc = 0x27F61Cu;
            goto label_27f61c;
        }
    }
    ctx->pc = 0x27F60Cu;
    // 0x27f60c: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x27f60c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x27f60c) {
            ctx->pc = 0x27F694u;
            goto label_27f694;
        }
    }
    // 0x27f614: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x27f614u;
    {
        const bool branch_taken_0x27f614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F614u;
        // 0x27f618: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x27f618u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f614) {
            ctx->pc = 0x27F6A0u;
            goto label_27f6a0;
        }
    }
label_27f61c:
    // 0x27f61c: 0x920302f7  lbu         $v1, 0x2F7($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 759), 0x27f61cu));
    // 0x27f620: 0x50600003  beql        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x27f620u;
    {
        const bool branch_taken_0x27f620 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x27f620) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27F620u;
            // 0x27f624: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x27f624u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27F630u;
            goto label_27f630;
        }
    }
    // 0x27f628: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x27f628u;
    {
        const bool branch_taken_0x27f628 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27F62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F628u;
        // 0x27f62c: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x27f62cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f628) {
            ctx->pc = 0x27F660u;
            goto label_27f660;
        }
    }
    ctx->pc = 0x27F630u;
label_27f630:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = 0;
        // 0x27f630: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27f634: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x27f638: 0x24070005  addiu       $a3, $zero, 0x5
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x27f63c: 0x8c45002c  lw          $a1, 0x2C($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), ctx->pc = 0x27F63Cu)))));
        // 0x27f640: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27f644: 0x8c460030  lw          $a2, 0x30($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 48), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x27F644u));
        // 0x27f648: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27f64c: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x27f650: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x27F658u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x27f654: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x27f658u)) {
        return;
    }
label_27f658:
    // 0x27f658: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x27f658u;
    {
        const bool branch_taken_0x27f658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27F65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F658u;
        // 0x27f65c: 0x920202f6  lbu         $v0, 0x2F6($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x27f65cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f658) {
            ctx->pc = 0x27F68Cu;
            goto label_27f68c;
        }
    }
    ctx->pc = 0x27F660u;
label_27f660:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = 0;
        // 0x27f660: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27f664: 0x44806000  mtc1        $zero, $f12
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x27f668: 0x24070005  addiu       $a3, $zero, 0x5
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x27f66c: 0x8c450034  lw          $a1, 0x34($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 52), ctx->pc = 0x27F66Cu)))));
        // 0x27f670: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27f674: 0x8c460038  lw          $a2, 0x38($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 56), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x27F674u));
        // 0x27f678: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x27f67c: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r2))))));
        // 0x27f680: 0xc0aa15e  jal         func_2A8578
        SET_GPR_U32(ctx, 31, 0x27F688u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x27f684: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x27f688u)) {
        return;
    }
label_27f688:
    // 0x27f688: 0x920202f6  lbu         $v0, 0x2F6($s0)
    ctx->pc = 0x27f688u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x27f688u));
label_27f68c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x27f68c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x27f690: 0xa20202f6  sb          $v0, 0x2F6($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x27F690u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_27f694:
    // 0x27f694: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x27F69Cu);
    // 0x27f698: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x27F694u, 0x27F69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_27f69c:
    // 0x27f69c: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x27f69cu));
label_27f6a0:
    // 0x27f6a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27f6a0u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x27f6a0u));
    // 0x27f6a4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x27f6a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27F6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x27f6ac: 0x0  nop
    // NOP
    ctx->pc = 0x27f6b0u;
}