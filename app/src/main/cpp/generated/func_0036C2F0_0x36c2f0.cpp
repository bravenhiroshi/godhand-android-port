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

// Function: func_0036C2F0
// Address: 0x36c2f0 - 0x36c3b8
void func_0036C2F0_0x36c2f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0036C2F0_0x36c2f0");
#endif

    if (__builtin_expect(ctx->pc != 0x36c2f0u, 0)) {
        switch (ctx->pc) {
            case 0x36c30cu: goto label_36c30c;
            case 0x36c324u: goto label_36c324;
            case 0x36c32cu: goto label_36c32c;
            case 0x36c334u: goto label_36c334;
            case 0x36c360u: goto label_36c360;
            case 0x36c378u: goto label_36c378;
            case 0x36c394u: goto label_36c394;
            default: break;
        }
    }

    ctx->pc = 0x36c2f0u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x36c2f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x36c2f4: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36C2F4u);
        // 0x36c2f8: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x36c2fc: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36C2FCu);
        // 0x36c300: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r31, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36C300u);
        // 0x36c304: 0xc0db020  jal         func_36C080
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x36C30Cu))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x36c308: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036C080_0x36c080, 0x36c080u, 0x36c30cu)) {
        return;
    }
    ctx->pc = 0x36C30Cu;
label_36c30c:
    {
        uint64_t bb_r5 = 0;
        // 0x36c30c: 0xae00018c  sw          $zero, 0x18C($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 396), GPR_U32(ctx, 0), ctx->pc = 0x36C30Cu);
        // 0x36c310: 0x3c050076  lui         $a1, 0x76
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)118 << 16)))));
        // 0x36c314: 0x24a56ce8  addiu       $a1, $a1, 0x6CE8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 27880)))));
        // 0x36c318: 0x24060010  addiu       $a2, $zero, 0x10
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        // 0x36c31c: 0xc0db5ac  jal         func_36D6B0
        SET_GPR_U32(ctx, 31, 0x36C324u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x36c320: 0x26040190  addiu       $a0, $s0, 0x190 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 400));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036D6B0_0x36d6b0, 0x36d6b0u, 0x36c324u)) {
        return;
    }
label_36c324:
    // 0x36c324: 0xc0da7a0  jal         func_369E80
    SET_GPR_U32(ctx, 31, 0x36C32Cu);
    // 0x36c328: 0x26040250  addiu       $a0, $s0, 0x250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 592));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00369E80_0x369e80, 0x369e80u, 0x36c32cu)) {
        return;
    }
label_36c32c:
    // 0x36c32c: 0xc0db05c  jal         func_36C170
    SET_GPR_U32(ctx, 31, 0x36C334u);
    // 0x36c330: 0x260401d0  addiu       $a0, $s0, 0x1D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 464));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036C170_0x36c170, 0x36c170u, 0x36c334u)) {
        return;
    }
    ctx->pc = 0x36C334u;
label_36c334:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x36c334: 0xae000384  sw          $zero, 0x384($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 900), GPR_U32(ctx, 0), ctx->pc = 0x36C334u);
        // 0x36c338: 0x8e0201ac  lw          $v0, 0x1AC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 428), ctx->pc = 0x36C338u)))));
        // 0x36c33c: 0xae000388  sw          $zero, 0x388($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 904), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x36C33Cu);
        // 0x36c340: 0xae0203a8  sw          $v0, 0x3A8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 936), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x36C340u);
        // 0x36c344: 0xae00035c  sw          $zero, 0x35C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 860), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x36C344u);
        // 0x36c348: 0xae000360  sw          $zero, 0x360($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 864), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x36C348u);
        // 0x36c34c: 0xae000364  sw          $zero, 0x364($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 868), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x36C34Cu);
        // 0x36c350: 0xae000368  sw          $zero, 0x368($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 872), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x36C350u);
        // 0x36c354: 0xae000398  sw          $zero, 0x398($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 920), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x36C354u);
        // 0x36c358: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x36c35c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_36c360:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x36c360: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x36c364: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x36c368: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x36c36c: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x36c370: 0xc0da8e0  jal         func_36A380
        SET_GPR_U32(ctx, 31, 0x36C378u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x36c374: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Field_3BC_Triple_0x36a380, 0x36a380u, 0x36c378u)) {
        return;
    }
label_36c378:
    // 0x36c378: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x36c378u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x36c37c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x36c37c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x36c380: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x36c37c) {
            ctx->pc = 0x36C360u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_36c360;
        }
    }
    // 0x36c384: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c388: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c38c: 0xc0da8ea  jal         func_36A3A8
    SET_GPR_U32(ctx, 31, 0x36C394u);
    // 0x36c390: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036A3A8_0x36a3a8, 0x36a3a8u, 0x36c394u)) {
        return;
    }
    ctx->pc = 0x36C394u;
label_36c394:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x36c394: 0xae000408  sw          $zero, 0x408($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1032), GPR_U32(ctx, 0), ctx->pc = 0x36C394u);
        // 0x36c398: 0x24030002  addiu       $v1, $zero, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x36c39c: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x36c3a0: 0xae030188  sw          $v1, 0x188($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 392), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x36C3A0u);
        // 0x36c3a4: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x36C3A4u)));
        // 0x36c3a8: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x36C3A8u));
        // 0x36c3ac: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x36C3ACu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x36c3b0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x36c3b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C3B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36C3B8u;
}