#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "r702_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r702
{
// Function: __do_global_ctors
// Address: 0x79a148 - 0x79a1f8
void ps2___do_global_ctors_0x79a148(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___do_global_ctors_0x79a148");
#endif

    if (__builtin_expect(ctx->pc != 0x79a148u, 0)) {
        switch (ctx->pc) {
            case 0x79a188u: goto label_79a188;
            case 0x79a1d0u: goto label_79a1d0;
            case 0x79a1dcu: goto label_79a1dc;
            default: break;
        }
    }


    ctx->pc = 0x79a148u;

    {
        uint64_t bb_r7 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a148: 0x3c07007a  lui         $a3, 0x7A
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79a14c: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x79a150: 0x8ce5a284  lw          $a1, -0x5D7C($a3)
        SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x79A284u));
        // 0x79a154: 0x2402ffff  addiu       $v0, $zero, -0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79a158: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A158u);
        // 0x79a15c: 0x24e3a284  addiu       $v1, $a3, -0x5D7C
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294943364));
        // 0x79a160: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A160u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79a164: 0x14a20011  bne         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x79a164u;
    {
        const bool branch_taken_0x79a164 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x79A168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A164u;
        // 0x79a168: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16), 0x79a168u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a164) {
            ctx->pc = 0x79A1ACu;
            goto label_79a1ac;
        }
    }
    // 0x79a16c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x79a16cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x79a16cu));
    // 0x79a170: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x79a170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a174: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a170) {
            ctx->pc = 0x79A1ACu;
            goto label_79a1ac;
        }
    }
    ctx->pc = 0x79A178u;
    {
        uint64_t bb_r6 = 0;
        // 0x79a178: 0x24060001  addiu       $a2, $zero, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x79a17c: 0xc0282d  daddu       $a1, $a2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a180: 0x24e4a284  addiu       $a0, $a3, -0x5D7C
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294943364));
        // 0x79a184: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_79a188:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x79a188: 0x64a30001  daddiu      $v1, $a1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>((int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)1));
        // 0x79a18c: 0x60302d  daddu       $a2, $v1, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x79a190: 0x6103c  dsll32      $v0, $a2, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x79a194: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x79a198: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x79a19c: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 4))))));
        // 0x79a1a0: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79A1A0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x79a1a4: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x79a1a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a1a4) {
            // 0x79a1a8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x79A188u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a188;
        }
    }
    ctx->pc = 0x79A1ACu;
label_79a1ac:
    {
        uint64_t bb_r17 = 0;
        // 0x79a1ac: 0x5883c  dsll32      $s1, $a1, 0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(GPR_U64(ctx, 5) << (32 + 0)));
        // 0x79a1b0: 0x11883f  dsra32      $s1, $s1, 0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(bb_r17) >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x79a1b4: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x79a1b4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x79a1b8: 0x3c02007a  lui         $v0, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x79a1b4) {
            ctx->pc = 0x79A1E4u;
            goto label_79a1e4;
        }
    }
    ctx->pc = 0x79A1BCu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = 0;
        // 0x79a1bc: 0x111880  sll         $v1, $s1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 17), 2)))));
        // 0x79a1c0: 0x2442a284  addiu       $v0, $v0, -0x5D7C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294943364)))));
        // 0x79a1c4: 0x628021  addu        $s0, $v1, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x79a1c8: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x79A1C8u)))));
        // 0x79a1cc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_79a1d0:
    // 0x79a1d0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x79a1d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x79a1d4: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79A1DCu);
        // 0x79a1d8: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79A1D4u, 0x79A1DCu, "JALR")) {
            return;
        }
    }
label_79a1dc:
    // 0x79a1dc: 0x5620fffc  bnel        $s1, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x79a1dcu;
    {
        const bool branch_taken_0x79a1dc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a1dc) {
            ctx->pc = 0x79A1E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A1DCu;
            // 0x79a1e0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x79a1e0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A1D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a1d0;
        }
    }
    ctx->pc = 0x79A1E4u;
label_79a1e4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a1e4: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x79A1E4u));
        // 0x79a1e8: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79A1E8u));
        // 0x79a1ec: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x79A1ECu));
    }
    // 0x79a1f0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79a1f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79A1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79A1F8u;
}
} // namespace gh_r702
