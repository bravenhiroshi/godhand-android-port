#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "r102_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r102
{
// Function: __do_global_ctors
// Address: 0x79bc88 - 0x79bd38
void ps2___do_global_ctors_0x79bc88(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___do_global_ctors_0x79bc88");
#endif

    if (__builtin_expect(ctx->pc != 0x79bc88u, 0)) {
        switch (ctx->pc) {
            case 0x79bcc8u: goto label_79bcc8;
            case 0x79bd10u: goto label_79bd10;
            case 0x79bd1cu: goto label_79bd1c;
            default: break;
        }
    }


    ctx->pc = 0x79bc88u;

    {
        uint64_t bb_r7 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79bc88: 0x3c07007a  lui         $a3, 0x7A
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x79bc8c: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x79bc90: 0x8ce5bf80  lw          $a1, -0x4080($a3)
        SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x79BF80u));
        // 0x79bc94: 0x2402ffff  addiu       $v0, $zero, -0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x79bc98: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BC98u);
        // 0x79bc9c: 0x24e3bf80  addiu       $v1, $a3, -0x4080
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r7), 4294950784));
        // 0x79bca0: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BCA0u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79bca4: 0x14a20011  bne         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x79bca4u;
    {
        const bool branch_taken_0x79bca4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x79BCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79BCA4u;
        // 0x79bca8: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16), 0x79bca8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79bca4) {
            ctx->pc = 0x79BCECu;
            goto label_79bcec;
        }
    }
    // 0x79bcac: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x79bcacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 4), 0x79bcacu));
    // 0x79bcb0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x79bcb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79bcb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79bcb0) {
            ctx->pc = 0x79BCECu;
            goto label_79bcec;
        }
    }
    ctx->pc = 0x79BCB8u;
    {
        uint64_t bb_r6 = 0;
        // 0x79bcb8: 0x24060001  addiu       $a2, $zero, 0x1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x79bcbc: 0xc0282d  daddu       $a1, $a2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79bcc0: 0x24e4bf80  addiu       $a0, $a3, -0x4080
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 4294950784));
        // 0x79bcc4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
label_79bcc8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        // 0x79bcc8: 0x64a30001  daddiu      $v1, $a1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>((int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)1));
        // 0x79bccc: 0x60302d  daddu       $a2, $v1, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x79bcd0: 0x6103c  dsll32      $v0, $a2, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r6 << (32 + 0)));
        // 0x79bcd4: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x79bcd8: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x79bcdc: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 4))))));
        // 0x79bce0: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x79BCE0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x79bce4: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x79bce4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x79bce4) {
            // 0x79bce8: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x79BCC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79bcc8;
        }
    }
    ctx->pc = 0x79BCECu;
label_79bcec:
    {
        uint64_t bb_r17 = 0;
        // 0x79bcec: 0x5883c  dsll32      $s1, $a1, 0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(GPR_U64(ctx, 5) << (32 + 0)));
        // 0x79bcf0: 0x11883f  dsra32      $s1, $s1, 0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(bb_r17) >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x79bcf4: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x79bcf4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x79bcf8: 0x3c02007a  lui         $v0, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x79bcf4) {
            ctx->pc = 0x79BD24u;
            goto label_79bd24;
        }
    }
    ctx->pc = 0x79BCFCu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = 0;
        // 0x79bcfc: 0x111880  sll         $v1, $s1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 17), 2)))));
        // 0x79bd00: 0x2442bf80  addiu       $v0, $v0, -0x4080
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294950784)))));
        // 0x79bd04: 0x628021  addu        $s0, $v1, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x79bd08: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x79BD08u)))));
        // 0x79bd0c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_79bd10:
    // 0x79bd10: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x79bd10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x79bd14: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79BD1Cu);
        // 0x79bd18: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x79BD14u, 0x79BD1Cu, "JALR")) {
            return;
        }
    }
label_79bd1c:
    // 0x79bd1c: 0x5620fffc  bnel        $s1, $zero, . + 4 + (-0x4 << 2)
    ctx->pc = 0x79bd1cu;
    {
        const bool branch_taken_0x79bd1c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x79bd1c) {
            ctx->pc = 0x79BD20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79BD1Cu;
            // 0x79bd20: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x79bd20u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79BD10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79bd10;
        }
    }
    ctx->pc = 0x79BD24u;
label_79bd24:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79bd24: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x79BD24u));
        // 0x79bd28: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79BD28u));
        // 0x79bd2c: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x79BD2Cu));
    }
    // 0x79bd30: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79bd34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BD30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79BD38u;
}
} // namespace gh_r102
