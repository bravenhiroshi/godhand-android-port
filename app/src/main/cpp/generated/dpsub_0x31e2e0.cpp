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

// Function: dpsub
// Address: 0x31e2e0 - 0x31e348
void dpsub_0x31e2e0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("dpsub_0x31e2e0");
#endif

    if (__builtin_expect(ctx->pc != 0x31e2e0u, 0)) {
        switch (ctx->pc) {
            case 0x31e300u: goto label_31e300;
            case 0x31e310u: goto label_31e310;
            case 0x31e32cu: goto label_31e32c;
            case 0x31e334u: goto label_31e334;
            default: break;
        }
    }

    ctx->pc = 0x31e2e0u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x31e2e0: 0x27bdff70  addiu       $sp, $sp, -0x90
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967152)))));
        // 0x31e2e4: 0xffa40060  sd          $a0, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r4, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31E2E4u);
        // 0x31e2e8: 0xffa50068  sd          $a1, 0x68($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), GPR_U64(ctx, 5), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31E2E8u);
        // 0x31e2ec: 0x27a40060  addiu       $a0, $sp, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96)))));
        // 0x31e2f0: 0xffb00070  sd          $s0, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31E2F0u);
        // 0x31e2f4: 0xffbf0080  sd          $ra, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31E2F4u);
        // 0x31e2f8: 0xc0c77ea  jal         func_31DFA8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x31E300u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x31e2fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___unpack_d_0x31dfa8, 0x31dfa8u, 0x31e300u)) {
        return;
    }
    ctx->pc = 0x31E300u;
label_31e300:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31e300: 0x27b00020  addiu       $s0, $sp, 0x20
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x31e304: 0x27a40068  addiu       $a0, $sp, 0x68
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 104));
        // 0x31e308: 0xc0c77ea  jal         func_31DFA8
        SET_GPR_U32(ctx, 31, 0x31E310u);
    }
    // 0x31e30c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___unpack_d_0x31dfa8, 0x31dfa8u, 0x31e310u)) {
        return;
    }
    ctx->pc = 0x31E310u;
label_31e310:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31e310: 0x8fa20024  lw          $v0, 0x24($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 36), ctx->pc = 0x31E310u)))));
        // 0x31e314: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31e318: 0x27a60040  addiu       $a2, $sp, 0x40
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64));
        // 0x31e31c: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x31e320: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x31e324: 0xc0c7812  jal         func_31E048
    SET_GPR_U32(ctx, 31, 0x31E32Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31E324u;
    // 0x31e328: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2), 0x31e328u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &_fpadd_parts_0x31e048, 0x31e048u, 0x31e32cu)) {
        return;
    }
label_31e32c:
    // 0x31e32c: 0xc0c779e  jal         func_31DE78
    SET_GPR_U32(ctx, 31, 0x31E334u);
    // 0x31e330: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___pack_d_0x31de78, 0x31de78u, 0x31e334u)) {
        return;
    }
    ctx->pc = 0x31E334u;
label_31e334:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31e334: 0xdfbf0080  ld          $ra, 0x80($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x31E334u));
        // 0x31e338: 0xdfb00070  ld          $s0, 0x70($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x31E338u));
    }
    // 0x31e33c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x31e340: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E33Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x31e344: 0x0  nop
    // NOP
    ctx->pc = 0x31e348u;
}