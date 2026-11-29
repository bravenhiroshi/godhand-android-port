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

// Function: _sceMpegDispatchMpegCbNodata
// Address: 0x39ab98 - 0x39ac10
void _sceMpegDispatchMpegCbNodata_0x39ab98(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_sceMpegDispatchMpegCbNodata_0x39ab98");
#endif

    if (__builtin_expect(ctx->pc != 0x39ab98u, 0)) {
        switch (ctx->pc) {
            case 0x39abf0u: goto label_39abf0;
            default: break;
        }
    }

    ctx->pc = 0x39ab98u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39ab98: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x39ab9c: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x39aba0: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39ABA0u);
        // 0x39aba4: 0xffb00020  sd          $s0, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39ABA4u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x39aba8: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x39aba8u;
    {
        const bool branch_taken_0x39aba8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x39ABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ABA8u;
        // 0x39abac: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x39abacu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x39aba8) {
            ctx->pc = 0x39ABF8u;
            goto label_39abf8;
        }
    }
    // 0x39abb0: 0x8c860040  lw          $a2, 0x40($a0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 64), 0x39abb0u));
    // 0x39abb4: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
    ctx->pc = 0x39abb4u;
    {
        const bool branch_taken_0x39abb4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x39ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ABB4u;
        // 0x39abb8: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 48), 0x39abb8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39abb4) {
            ctx->pc = 0x39AC00u;
            goto label_39ac00;
        }
    }
    // 0x39abbc: 0x8cc70018  lw          $a3, 0x18($a2)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 24), 0x39abbcu));
    // 0x39abc0: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x39abc0u;
    {
        const bool branch_taken_0x39abc0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x39ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ABC0u;
        // 0x39abc4: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x39abc4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39abc0) {
            ctx->pc = 0x39AC04u;
            goto label_39ac04;
        }
    }
    ctx->pc = 0x39ABC8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r8 = 0;
        uint64_t bb_r28 = Ps2GetGprU64(ctx, 28);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x39abc8: 0x8cc20020  lw          $v0, 0x20($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 32), ctx->pc = 0x39ABC8u)))));
        // 0x39abcc: 0x380802d  daddu       $s0, $gp, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r28 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39abd0: 0x40e02d  daddu       $gp, $v0, $zero
        static_cast<void>(bb_r28 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x39abd4: 0x8fa30000  lw          $v1, 0x0($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28)); ctx->pc = 0x39ABD4u)))));
        // 0x39abd8: 0x2402000c  addiu       $v0, $zero, 0xC
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 12)))));
        // 0x39abdc: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39abe0: 0x624018  mult        $t0, $v1, $v0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x39abe4: 0x1061821  addu        $v1, $t0, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), static_cast<uint32_t>(bb_r6))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28));
    }
    // 0x39abe8: 0xe0f809  jalr        $a3
    ctx->pc = 0x39abe8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x39ABF0u);
        ctx->pc = 0x39ABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39ABE8u;
        // 0x39abec: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 16), 0x39abecu));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x39ABE8u, 0x39ABF0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39ABF0u;
label_39abf0:
    {
        uint64_t bb_r28 = Ps2GetGprU64(ctx, 28);
        // 0x39abf0: 0x380182d  daddu       $v1, $gp, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r28 + (uint64_t)GPR_U64(ctx, 0));
        // 0x39abf4: 0x200e02d  daddu       $gp, $s0, $zero
        static_cast<void>(bb_r28 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 28, static_cast<int64_t>(bb_r28));
    }
label_39abf8:
    // 0x39abf8: 0xdfbf0030  ld          $ra, 0x30($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 48), 0x39abf8u));
    // 0x39abfc: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_39ac00:
    // 0x39ac00: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x39ac00u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x39ac00u));
label_39ac04:
    // 0x39ac04: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x39ac08: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39AC04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x39ac0c: 0x0  nop
    // NOP
    ctx->pc = 0x39ac10u;
}