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

// Function: func_0013C558
// Address: 0x13c558 - 0x13c5c8
void func_0013C558_0x13c558(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0013C558_0x13c558");
#endif

    if (__builtin_expect(ctx->pc != 0x13c558u, 0)) {
        switch (ctx->pc) {
            case 0x13c57cu: goto label_13c57c;
            case 0x13c594u: goto label_13c594;
            default: break;
        }
    }

    ctx->pc = 0x13c558u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x13c558: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x13c55c: 0x3c030078  lui         $v1, 0x78
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x13c560: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13C560u);
        // 0x13c564: 0x8c6255b8  lw          $v0, 0x55B8($v1)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7855B8u));
        // 0x13c568: 0x247055b8  addiu       $s0, $v1, 0x55B8
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 21944));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x13c56c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x13c56cu;
    {
        const bool branch_taken_0x13c56c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13C570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13C56Cu;
        // 0x13c570: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x13c570u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13c56c) {
            ctx->pc = 0x13C594u;
            goto label_13c594;
        }
    }
    // 0x13c574: 0xc04f1d6  jal         func_13C758
    SET_GPR_U32(ctx, 31, 0x13C57Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &GetOrInitSingletonC_13C758_0x13c758, 0x13c758u, 0x13c57cu)) {
        return;
    }
    ctx->pc = 0x13C57Cu;
label_13c57c:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x13c57c: 0x3c050042  lui         $a1, 0x42
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x13c580: 0x3c060046  lui         $a2, 0x46
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x13c584: 0x24a5dcb8  addiu       $a1, $a1, -0x2348
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294958264)))));
        // 0x13c588: 0x24c60d28  addiu       $a2, $a2, 0xD28
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 3368)))));
        // 0x13c58c: 0xc0c7baa  jal         func_31EEA8
        SET_GPR_U32(ctx, 31, 0x13C594u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x13c590: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField_0_4_8_31EEA8_0x31eea8, 0x31eea8u, 0x13c594u)) {
        return;
    }
    ctx->pc = 0x13C594u;
label_13c594:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x13c594: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x13c598: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x13C598u));
        // 0x13c59c: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x13C59Cu));
    }
    // 0x13c5a0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x13c5a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13C5A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13C5A8u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x13c5a8: 0xac820094  sw          $v0, 0x94($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 148), static_cast<uint32_t>(bb_r2), ctx->pc = 0x13C5A8u);
        // 0x13c5ac: 0x0  nop
        // NOP
        // 0x13c5b0: 0xac820094  sw          $v0, 0x94($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 148), static_cast<uint32_t>(bb_r2), ctx->pc = 0x13C5B0u);
        // 0x13c5b4: 0x0  nop
        // NOP
        // 0x13c5b8: 0xac820094  sw          $v0, 0x94($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 148), static_cast<uint32_t>(bb_r2), ctx->pc = 0x13C5B8u);
        // 0x13c5bc: 0x0  nop
        // NOP
        // 0x13c5c0: 0xac820094  sw          $v0, 0x94($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 148), static_cast<uint32_t>(bb_r2), ctx->pc = 0x13C5C0u);
        // 0x13c5c4: 0x0  nop
        // NOP
        ctx->pc = 0x13c5c8u;
    }
}