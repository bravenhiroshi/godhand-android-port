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

// Function: __cplus_type_matcher
// Address: 0x321308 - 0x321378
void ps2___cplus_type_matcher_0x321308(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___cplus_type_matcher_0x321308");
#endif

    if (__builtin_expect(ctx->pc != 0x321308u, 0)) {
        switch (ctx->pc) {
            case 0x32134cu: goto label_32134c;
            case 0x32135cu: goto label_32135c;
            default: break;
        }
    }

    ctx->pc = 0x321308u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x321308: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x32130c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32130Cu);
        // 0x321310: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x321310u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x321314: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x321314 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x321318: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x321314) {
            ctx->pc = 0x32132Cu;
            goto label_32132c;
        }
    }
    // 0x32131c: 0x84c30004  lh          $v1, 0x4($a2)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 6), 4), 0x32131cu));
    // 0x321320: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x321320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x321324: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x321324 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x321328: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x321324) {
            ctx->pc = 0x321364u;
            goto label_321364;
        }
    }
    ctx->pc = 0x32132Cu;
label_32132c:
    {
        uint64_t bb_r2 = 0;
        // 0x32132c: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x321330: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x321334: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x321334 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x321334) {
            ctx->pc = 0x321344u;
            goto label_321344;
        }
    }
    // 0x32133c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x32133cu;
    {
        const bool branch_taken_0x32133c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x321340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32133Cu;
        // 0x321340: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x321340u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32133c) {
            ctx->pc = 0x321364u;
            goto label_321364;
        }
    }
    ctx->pc = 0x321344u;
label_321344:
    // 0x321344: 0xa0f809  jalr        $a1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x32134Cu);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x321344u, 0x32134Cu, "JALR")) {
            return;
        }
    }
label_32134c:
    // 0x32134c: 0x8e05000c  lw          $a1, 0xC($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x32134cu));
    // 0x321350: 0x40202d  daddu       $a0, $v0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x321354: 0xc0c7d42  jal         func_31F508
    SET_GPR_U32(ctx, 31, 0x32135Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x321354u;
    // 0x321358: 0x8e060028  lw          $a2, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 40), 0x321358u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___throw_type_match_rtti_0x31f508, 0x31f508u, 0x32135cu)) {
        return;
    }
label_32135c:
    // 0x32135c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x32135cu;
    {
        const bool branch_taken_0x32135c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x32135c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32135Cu;
            // 0x321360: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2), 0x321360u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x321364u;
            goto label_321364;
        }
    }
    ctx->pc = 0x321364u;
label_321364:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x321364: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x321364u));
        // 0x321368: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x321368u));
    }
    // 0x32136c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x321370: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32136Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x321374: 0x0  nop
    // NOP
    ctx->pc = 0x321378u;
}