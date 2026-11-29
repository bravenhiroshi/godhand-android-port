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

// Function: func_00323700
// Address: 0x323700 - 0x323780
void func_00323700_0x323700(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00323700_0x323700");
#endif

    if (__builtin_expect(ctx->pc != 0x323700u, 0)) {
        switch (ctx->pc) {
            case 0x32373cu: goto label_32373c;
            case 0x323744u: goto label_323744;
            case 0x323758u: goto label_323758;
            default: break;
        }
    }

    ctx->pc = 0x323700u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x323700: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x323704: 0xe0102d  daddu       $v0, $a3, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x323708: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323708u);
        // 0x32370c: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x323710: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323710u);
        // 0x323714: 0x100882d  daddu       $s1, $t0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x323718: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323718u);
        // 0x32371c: 0xae060034  sw          $a2, 0x34($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 52), GPR_U32(ctx, 6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32371Cu);
        // 0x323720: 0xae02003c  sw          $v0, 0x3C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 60), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323720u);
        // 0x323724: 0xae050038  sw          $a1, 0x38($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 56), GPR_U32(ctx, 5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323724u);
        // 0x323728: 0xae020030  sw          $v0, 0x30($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 48), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323728u);
        // 0x32372c: 0x8e040004  lw          $a0, 0x4($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32372Cu)))));
        // 0x323730: 0xae110040  sw          $s1, 0x40($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 64), static_cast<uint32_t>(bb_r17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323730u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x323734: 0xc0c9fc0  jal         func_327F00
    SET_GPR_U32(ctx, 31, 0x32373Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323734u;
    // 0x323738: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0), 0x323738u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00327F00_0x327f00, 0x327f00u, 0x32373cu)) {
        return;
    }
label_32373c:
    // 0x32373c: 0xc0ca026  jal         func_328098
    SET_GPR_U32(ctx, 31, 0x323744u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32373Cu;
    // 0x323740: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x323740u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328098_0x328098, 0x328098u, 0x323744u)) {
        return;
    }
label_323744:
    // 0x323744: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x323744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x323748: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x323748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x32374c: 0x1122c0  sll         $a0, $s1, 11 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 11));
        if (branch_taken_0x323748) {
            ctx->pc = 0x323760u;
            goto label_323760;
        }
    }
    // 0x323750: 0xc0ca006  jal         func_328018
    SET_GPR_U32(ctx, 31, 0x323758u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323750u;
    // 0x323754: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x323754u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00328018_0x328018, 0x328018u, 0x323758u)) {
        return;
    }
    ctx->pc = 0x323758u;
label_323758:
    // 0x323758: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x323758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x32375c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x323758) {
            ctx->pc = 0x32376Cu;
            goto label_32376c;
        }
    }
    ctx->pc = 0x323760u;
label_323760:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x323760: 0xae040010  sw          $a0, 0x10($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), GPR_U32(ctx, 4), ctx->pc = 0x323760u);
        // 0x323764: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x323768: 0xae11000c  sw          $s1, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), GPR_U32(ctx, 17), ctx->pc = 0x323768u);
    }
label_32376c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32376c: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x32376Cu));
        // 0x323770: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x323770u));
        // 0x323774: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x323774u));
    }
    // 0x323778: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x32377c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x323778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x323780u;
}