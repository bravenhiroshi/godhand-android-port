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

// Function: func_00330BB0
// Address: 0x330bb0 - 0x330c18
void func_00330BB0_0x330bb0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00330BB0_0x330bb0");
#endif

    if (__builtin_expect(ctx->pc != 0x330bb0u, 0)) {
        switch (ctx->pc) {
            case 0x330bccu: goto label_330bcc;
            case 0x330bf0u: goto label_330bf0;
            case 0x330c04u: goto label_330c04;
            default: break;
        }
    }

    ctx->pc = 0x330bb0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x330bb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x330bb4: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x330BB4u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x330bb8: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x330bb8u;
    {
        const bool branch_taken_0x330bb8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x330BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330BB8u;
        // 0x330bbc: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31), 0x330bbcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x330bb8) {
            ctx->pc = 0x330BD8u;
            goto label_330bd8;
        }
    }
    // 0x330bc0: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x330bc4: 0xc0cc0b8  jal         func_3302E0
    SET_GPR_U32(ctx, 31, 0x330BCCu);
    // 0x330bc8: 0x24843348  addiu       $a0, $a0, 0x3348 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13128));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_003302B0_003302E0_0x3302e0, 0x3302e0u, 0x330bccu)) {
        return;
    }
    ctx->pc = 0x330BCCu;
label_330bcc:
    // 0x330bcc: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x330bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x330bd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x330bcc) {
            ctx->pc = 0x330C08u;
            goto label_330c08;
        }
    }
    // 0x330bd4: 0x0  nop
    ctx->pc = 0x330bd4u;
    // NOP
label_330bd8:
    {
        uint64_t bb_r2 = 0;
        // 0x330bd8: 0x8c820000  lw          $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x330BD8u)))));
        // 0x330bdc: 0x8c420018  lw          $v0, 0x18($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x330BDCu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x330be0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x330be0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x330be0) {
            // 0x330be4: 0x3c040045  lui         $a0, 0x45 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
            ctx->pc = 0x330BF8u;
            goto label_330bf8;
        }
    }
    // 0x330be8: 0x40f809  jalr        $v0
    ctx->pc = 0x330be8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x330BF0u);
        ctx->pc = 0x330BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330BE8u;
        // 0x330bec: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x330becu));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x330BE8u, 0x330BF0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x330BF0u;
label_330bf0:
    // 0x330bf0: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x330bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x330bf4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x330bf0) {
            ctx->pc = 0x330C04u;
            goto label_330c04;
        }
    }
label_330bf8:
    // 0x330bf8: 0x802d  daddu       $s0, $zero, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330bfc: 0xc0cc0b8  jal         func_3302E0
    SET_GPR_U32(ctx, 31, 0x330C04u);
    // 0x330c00: 0x24843368  addiu       $a0, $a0, 0x3368 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13160));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_003302B0_003302E0_0x3302e0, 0x3302e0u, 0x330c04u)) {
        return;
    }
label_330c04:
    // 0x330c04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x330c04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_330c08:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x330c08: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x330C08u));
        // 0x330c0c: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x330C0Cu));
    }
    // 0x330c10: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x330c14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x330C10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x330C18u;
}