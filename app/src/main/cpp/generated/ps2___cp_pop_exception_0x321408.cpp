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

// Function: __cp_pop_exception
// Address: 0x321408 - 0x3214d0
void ps2___cp_pop_exception_0x321408(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___cp_pop_exception_0x321408");
#endif

    if (__builtin_expect(ctx->pc != 0x321408u, 0)) {
        switch (ctx->pc) {
            case 0x32141cu: goto label_32141c;
            case 0x321460u: goto label_321460;
            case 0x321484u: goto label_321484;
            case 0x32149cu: goto label_32149c;
            case 0x3214a4u: goto label_3214a4;
            case 0x3214b4u: goto label_3214b4;
            case 0x3214bcu: goto label_3214bc;
            default: break;
        }
    }

    ctx->pc = 0x321408u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x321408: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x32140c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32140Cu);
        // 0x321410: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x321410u);
        // 0x321414: 0xc0c80d8  jal         func_320360
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x32141Cu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x321418: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___get_eh_info_0x320360, 0x320360u, 0x32141cu)) {
        return;
    }
    ctx->pc = 0x32141Cu;
label_32141c:
    {
        uint64_t bb_r3 = 0;
        // 0x32141c: 0xde030020  ld          $v1, 0x20($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 16), 32), ctx->pc = 0x32141Cu)));
        // 0x321420: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x321424: 0x6463ffff  daddiu      $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r3) + (int64_t)(int32_t)4294967295));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x321428: 0x14600024  bnez        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x321428u;
    {
        const bool branch_taken_0x321428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x32142Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x321428u;
        // 0x32142c: 0xfe030020  sd          $v1, 0x20($s0) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 3), 0x32142cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x321428) {
            ctx->pc = 0x3214BCu;
            goto label_3214bc;
        }
    }
    // 0x321430: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x321430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x321430u));
    // 0x321434: 0x16030004  bne         $s0, $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x321434 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        if (branch_taken_0x321434) {
            ctx->pc = 0x321448u;
            goto label_321448;
        }
    }
    // 0x32143c: 0x8e020014  lw          $v0, 0x14($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x32143cu));
    // 0x321440: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x321440u;
    {
        const bool branch_taken_0x321440 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x321444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x321440u;
        // 0x321444: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x321444u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x321440) {
            ctx->pc = 0x3214C0u;
            goto label_3214c0;
        }
    }
    ctx->pc = 0x321448u;
label_321448:
    // 0x321448: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x321448 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x321448) {
            ctx->pc = 0x32147Cu;
            goto label_32147c;
        }
    }
    ctx->pc = 0x321450u;
    // 0x321450: 0x10700008  beq         $v1, $s0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x321450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x321450) {
            ctx->pc = 0x321474u;
            goto label_321474;
        }
    }
    // 0x321458: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x321458u;
    {
        const bool branch_taken_0x321458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32145Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x321458u;
        // 0x32145c: 0x8c620018  lw          $v0, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 24), 0x32145cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x321458) {
            ctx->pc = 0x321464u;
            goto label_321464;
        }
    }
label_321460:
    // 0x321460: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x321460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 24), 0x321460u));
label_321464:
    // 0x321464: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x321464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x321468: 0x24640018  addiu       $a0, $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
        if (branch_taken_0x321464) {
            ctx->pc = 0x32147Cu;
            goto label_32147c;
        }
    }
    // 0x32146c: 0x1450fffc  bne         $v0, $s0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x32146cu;
    {
        const bool branch_taken_0x32146c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x321470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32146Cu;
        // 0x321470: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x321470u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32146c) {
            ctx->pc = 0x321460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_321460;
        }
    }
label_321474:
    // 0x321474: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x321474u;
    {
        const bool branch_taken_0x321474 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x321474) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x321474u;
            // 0x321478: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 24), 0x321478u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x321484u;
            goto label_321484;
        }
    }
label_32147c:
    // 0x32147c: 0xc0c8478  jal         func_3211E0
    SET_GPR_U32(ctx, 31, 0x321484u);
    if (!runtime->callDirectStatic(rdram, ctx, &terminate_0x3211e0, 0x3211e0u, 0x321484u)) {
        return;
    }
label_321484:
    // 0x321484: 0x8e030010  lw          $v1, 0x10($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 16), 0x321484u));
    // 0x321488: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x321488u;
    {
        const bool branch_taken_0x321488 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x32148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x321488u;
        // 0x32148c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2), 0x32148cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x321488) {
            ctx->pc = 0x32149Cu;
            goto label_32149c;
        }
    }
    // 0x321490: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x321490u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x321490u));
    // 0x321494: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32149Cu);
        // 0x321498: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x321494u, 0x32149Cu, "JALR")) {
            return;
        }
    }
label_32149c:
    // 0x32149c: 0xc0c7e74  jal         func_31F9D0
    SET_GPR_U32(ctx, 31, 0x3214A4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32149Cu;
    // 0x3214a0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x3214a0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___is_pointer__FPv_0x31f9d0, 0x31f9d0u, 0x3214a4u)) {
        return;
    }
    ctx->pc = 0x3214A4u;
label_3214a4:
    // 0x3214a4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3214a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3214a4) {
            ctx->pc = 0x3214B4u;
            goto label_3214b4;
        }
    }
    // 0x3214ac: 0xc0c84ba  jal         func_3212E8
    SET_GPR_U32(ctx, 31, 0x3214B4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3214ACu;
    // 0x3214b0: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 40), 0x3214b0u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_UpdateGlobalPtrWithParam_3A7CC0_3212E8_0x3212e8, 0x3212e8u, 0x3214b4u)) {
        return;
    }
label_3214b4:
    // 0x3214b4: 0xc0c84ba  jal         func_3212E8
    SET_GPR_U32(ctx, 31, 0x3214BCu);
    // 0x3214b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_UpdateGlobalPtrWithParam_3A7CC0_3212E8_0x3212e8, 0x3212e8u, 0x3214bcu)) {
        return;
    }
label_3214bc:
    // 0x3214bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x3214bcu));
label_3214c0:
    // 0x3214c0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x3214c0u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3214c0u));
    // 0x3214c4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3214c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3214C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3214cc: 0x0  nop
    // NOP
    ctx->pc = 0x3214d0u;
}