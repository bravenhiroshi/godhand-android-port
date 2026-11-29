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

// Function: MPV_SearchDelim
// Address: 0x369370 - 0x369478
void MPV_SearchDelim_0x369370(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("MPV_SearchDelim_0x369370");
#endif

    if (__builtin_expect(ctx->pc != 0x369370u, 0)) {
        switch (ctx->pc) {
            case 0x3693c0u: goto label_3693c0;
            case 0x369430u: goto label_369430;
            default: break;
        }
    }

    ctx->pc = 0x369370u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x369370: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x369374: 0x182d  daddu       $v1, $zero, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x369378: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x369378u);
        // 0x36937c: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x369380: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x369380u);
        // 0x369384: 0x2259021  addu        $s2, $s1, $a1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), GPR_U32(ctx, 5))))));
        // 0x369388: 0x232102b  sltu        $v0, $s1, $s2
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r17 < (uint64_t)bb_r18) ? 1 : 0);
        // 0x36938c: 0xffb50028  sd          $s5, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bb_r21, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36938Cu);
        // 0x369390: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x369390u);
        // 0x369394: 0xc0a82d  daddu       $s5, $a2, $zero
        static_cast<void>(bb_r21 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x369398: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x369398u);
        // 0x36939c: 0xffb40020  sd          $s4, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36939Cu);
        // 0x3693a0: 0xffb60030  sd          $s6, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 22), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3693A0u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3693a4: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x3693a4u;
    {
        const bool branch_taken_0x3693a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3693A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3693A4u;
        // 0x3693a8: 0xffbf0038  sd          $ra, 0x38($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 31), 0x3693a8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3693a4) {
            ctx->pc = 0x36944Cu;
            goto label_36944c;
        }
    }
    // 0x3693ac: 0x24140001  addiu       $s4, $zero, 0x1
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3693b0: 0x24130002  addiu       $s3, $zero, 0x2
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3693b4: 0x24160003  addiu       $s6, $zero, 0x3
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3693b8: 0x82220000  lb          $v0, 0x0($s1)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3693b8u));
    // 0x3693bc: 0x0  nop
    ctx->pc = 0x3693bcu;
    // NOP
label_3693c0:
    // 0x3693c0: 0x1074000d  beq         $v1, $s4, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x3693c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 20));
        // 0x3693c4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        if (branch_taken_0x3693c0) {
            ctx->pc = 0x3693F8u;
            goto label_3693f8;
        }
    }
    ctx->pc = 0x3693C8u;
    // 0x3693c8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3693c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3693c8) {
            ctx->pc = 0x3693E8u;
            goto label_3693e8;
        }
    }
    ctx->pc = 0x3693D0u;
    // 0x3693d0: 0x1073000d  beq         $v1, $s3, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x3693d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 19));
        if (branch_taken_0x3693d0) {
            ctx->pc = 0x369408u;
            goto label_369408;
        }
    }
    ctx->pc = 0x3693D8u;
    // 0x3693d8: 0x50760013  beql        $v1, $s6, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x3693d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 22));
        if (branch_taken_0x3693d8) {
            // 0x3693dc: 0x2630fffc  addiu       $s0, $s1, -0x4 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967292));
            ctx->pc = 0x369428u;
            goto label_369428;
        }
    }
    ctx->pc = 0x3693E0u;
    // 0x3693e0: 0x10000018  b           . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x3693e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3693e4: 0x232102b  sltu        $v0, $s1, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        if (branch_taken_0x3693e0) {
            ctx->pc = 0x369444u;
            goto label_369444;
        }
    }
    ctx->pc = 0x3693E8u;
label_3693e8:
    // 0x3693e8: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x3693e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3693e8) {
            // 0x3693ec: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->pc = 0x369440u;
            goto label_369440;
        }
    }
    ctx->pc = 0x3693F0u;
    // 0x3693f0: 0x10000014  b           . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x3693f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3693f4: 0x232102b  sltu        $v0, $s1, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        if (branch_taken_0x3693f0) {
            ctx->pc = 0x369444u;
            goto label_369444;
        }
    }
label_3693f8:
    // 0x3693f8: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x3693f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3693fc: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x3693fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x369400: 0x2180b  movn        $v1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
        if (branch_taken_0x3693fc) {
            ctx->pc = 0x369440u;
            goto label_369440;
        }
    }
    // 0x369404: 0x0  nop
    ctx->pc = 0x369404u;
    // NOP
label_369408:
    // 0x369408: 0x14540003  bne         $v0, $s4, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x369408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x369408) {
            ctx->pc = 0x369418u;
            goto label_369418;
        }
    }
    ctx->pc = 0x369410u;
    // 0x369410: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x369410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x369414: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x369410) {
            ctx->pc = 0x369440u;
            goto label_369440;
        }
    }
    ctx->pc = 0x369418u;
label_369418:
    // 0x369418: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x369418 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x36941c: 0x232102b  sltu        $v0, $s1, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        if (branch_taken_0x369418) {
            ctx->pc = 0x369444u;
            goto label_369444;
        }
    }
    ctx->pc = 0x369420u;
    // 0x369420: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x369420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x369424: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x369420) {
            ctx->pc = 0x369444u;
            goto label_369444;
        }
    }
label_369428:
    // 0x369428: 0xc0da476  jal         func_3691D8
    SET_GPR_U32(ctx, 31, 0x369430u);
    // 0x36942c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &MPV_CheckDelim_0x3691d8, 0x3691d8u, 0x369430u)) {
        return;
    }
label_369430:
    // 0x369430: 0x2a21824  and         $v1, $s5, $v0
    ctx->pc = 0x369430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & GPR_U64(ctx, 2));
    // 0x369434: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x369434 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x369438: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x369434) {
            ctx->pc = 0x369450u;
            goto label_369450;
        }
    }
    // 0x36943c: 0x182d  daddu       $v1, $zero, $zero
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_369440:
    // 0x369440: 0x232102b  sltu        $v0, $s1, $s2
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_369444:
    // 0x369444: 0x5440ffde  bnel        $v0, $zero, . + 4 + (-0x22 << 2)
    ctx->pc = 0x369444u;
    {
        const bool branch_taken_0x369444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x369444) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369444u;
            // 0x369448: 0x82220000  lb          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 0), 0x369448u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3693C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3693c0;
        }
    }
label_36944c:
    // 0x36944c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x36944cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_369450:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x369450: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x369450u));
        // 0x369454: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x369454u));
        // 0x369458: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x369458u));
        // 0x36945c: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x36945Cu));
        // 0x369460: 0xdfb40020  ld          $s4, 0x20($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x369460u));
        // 0x369464: 0xdfb50028  ld          $s5, 0x28($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x369464u));
        // 0x369468: 0xdfb60030  ld          $s6, 0x30($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x369468u));
        // 0x36946c: 0xdfbf0038  ld          $ra, 0x38($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x36946Cu));
    }
    // 0x369470: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x369474: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369470u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369478u;
}