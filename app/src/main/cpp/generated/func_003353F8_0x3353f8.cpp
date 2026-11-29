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

// Function: func_003353F8
// Address: 0x3353f8 - 0x335500
void func_003353F8_0x3353f8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003353F8_0x3353f8");
#endif

    if (__builtin_expect(ctx->pc != 0x3353f8u, 0)) {
        switch (ctx->pc) {
            case 0x335420u: goto label_335420;
            case 0x335430u: goto label_335430;
            case 0x335438u: goto label_335438;
            case 0x335450u: goto label_335450;
            case 0x335470u: goto label_335470;
            case 0x335488u: goto label_335488;
            case 0x3354b8u: goto label_3354b8;
            case 0x3354e4u: goto label_3354e4;
            default: break;
        }
    }

    ctx->pc = 0x3353f8u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3353f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x3353fc: 0xffb10018  sd          $s1, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3353FCu);
        // 0x335400: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x335404: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x335404u);
        // 0x335408: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x335408u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x33540c: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x33540cu;
    {
        const bool branch_taken_0x33540c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x335410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33540Cu;
        // 0x335410: 0xffbf0028  sd          $ra, 0x28($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31), 0x335410u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33540c) {
            ctx->pc = 0x335428u;
            goto label_335428;
        }
    }
    // 0x335414: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x335418: 0xc0cd750  jal         func_335D40
    SET_GPR_U32(ctx, 31, 0x335420u);
    // 0x33541c: 0x24844bb8  addiu       $a0, $a0, 0x4BB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19384));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00335D40_0x335d40, 0x335d40u, 0x335420u)) {
        return;
    }
    ctx->pc = 0x335420u;
label_335420:
    // 0x335420: 0x10000031  b           . + 4 + (0x31 << 2)
    {
        const bool branch_taken_0x335420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x335424: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x335420) {
            ctx->pc = 0x3354E8u;
            goto label_3354e8;
        }
    }
label_335428:
    // 0x335428: 0xc0cd73a  jal         func_335CE8
    SET_GPR_U32(ctx, 31, 0x335430u);
    // 0x33542c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B658_335CE8_0x335ce8, 0x335ce8u, 0x335430u)) {
        return;
    }
label_335430:
    // 0x335430: 0xc0cd4d8  jal         func_335360
    SET_GPR_U32(ctx, 31, 0x335438u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00335360_0x335360, 0x335360u, 0x335438u)) {
        return;
    }
label_335438:
    // 0x335438: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33543c: 0x56400006  bnel        $s2, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x33543cu;
    {
        const bool branch_taken_0x33543c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x33543c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33543Cu;
            // 0x335440: 0xa2400001  sb          $zero, 0x1($s2) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 0), 0x335440u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x335458u;
            goto label_335458;
        }
    }
    // 0x335444: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x335448: 0xc0cd750  jal         func_335D40
    SET_GPR_U32(ctx, 31, 0x335450u);
    // 0x33544c: 0x24844be8  addiu       $a0, $a0, 0x4BE8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19432));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00335D40_0x335d40, 0x335d40u, 0x335450u)) {
        return;
    }
    ctx->pc = 0x335450u;
label_335450:
    // 0x335450: 0x10000022  b           . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x335450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x335450) {
            ctx->pc = 0x3354DCu;
            goto label_3354dc;
        }
    }
    ctx->pc = 0x335458u;
label_335458:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x335458: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x33545c: 0xae510008  sw          $s1, 0x8($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 8), static_cast<uint32_t>(bb_r17), ctx->pc = 0x33545Cu);
        // 0x335460: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x335460u)))));
        // 0x335464: 0x8c620024  lw          $v0, 0x24($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 36), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x335464u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x335468: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x335470u);
        // 0x33546c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x335468u, 0x335470u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x335470u;
label_335470:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x335470: 0x8e230000  lw          $v1, 0x0($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), ctx->pc = 0x335470u)))));
        // 0x335474: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x335478: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x33547c: 0x8c620024  lw          $v0, 0x24($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 36), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x33547Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x335480: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x335488u);
        // 0x335484: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x335480u, 0x335488u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x335488u;
label_335488:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x335488: 0x2403000a  addiu       $v1, $zero, 0xA
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        // 0x33548c: 0x2028021  addu        $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        // 0x335490: 0x2404000f  addiu       $a0, $zero, 0xF
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        // 0x335494: 0x1010c0  sll         $v0, $s0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r16), 3)))));
        // 0x335498: 0xae500018  sw          $s0, 0x18($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 24), static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x335498u);
        // 0x33549c: 0x43001a  div         $zero, $v0, $v1
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r3));    int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r2));    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3354a0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3354a0u;
    {
        const bool branch_taken_0x3354a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3354a0) {
            ctx->pc = 0x3354A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3354A0u;
            // 0x3354a4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3354A8u;
            goto label_3354a8;
        }
    }
    ctx->pc = 0x3354A8u;
label_3354a8:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3354a8: 0x26430230  addiu       $v1, $s2, 0x230
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r18), 560));
        // 0x3354ac: 0x1012  mflo        $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(ctx->lo));
        // 0x3354b0: 0xae420014  sw          $v0, 0x14($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 20), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3354B0u);
        // 0x3354b4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3354b8:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x3354b8: 0x2484ffff  addiu       $a0, $a0, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967295)))));
        // 0x3354bc: 0xac600000  sw          $zero, 0x0($v1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3354BCu);
        // 0x3354c0: 0x0  nop
        // NOP
        // 0x3354c4: 0x0  nop
        // NOP
        // 0x3354c8: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3354cc: 0x481fffa  bgez        $a0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x3354cc = (GPR_S64(ctx, 4) >= 0);
        // 0x3354d0: 0x2463ffe0  addiu       $v1, $v1, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967264));
        if (branch_taken_0x3354cc) {
            ctx->pc = 0x3354B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3354b8;
        }
    }
    ctx->pc = 0x3354D4u;
    {
        uint64_t bb_r2 = 0;
        // 0x3354d4: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x3354d8: 0xa2420000  sb          $v0, 0x0($s2)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3354D8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3354dc:
    // 0x3354dc: 0xc0cd740  jal         func_335D00
    SET_GPR_U32(ctx, 31, 0x3354E4u);
    // 0x3354e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B670_335D00_0x335d00, 0x335d00u, 0x3354e4u)) {
        return;
    }
label_3354e4:
    // 0x3354e4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3354e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3354e8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3354e8: 0xdfb00010  ld          $s0, 0x10($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3354E8u));
        // 0x3354ec: 0xdfb10018  ld          $s1, 0x18($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x3354ECu));
        // 0x3354f0: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3354F0u));
        // 0x3354f4: 0xdfbf0028  ld          $ra, 0x28($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x3354F4u));
    }
    // 0x3354f8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3354fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3354F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x335500u;
}