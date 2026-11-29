#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r022_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r022
{
// Function: fpcmp
// Address: 0x79bac0 - 0x79bb10
void fpcmp_0x79bac0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("fpcmp_0x79bac0");
#endif

    if (__builtin_expect(ctx->pc != 0x79bac0u, 0)) {
        switch (ctx->pc) {
            case 0x79bae0u: goto label_79bae0;
            case 0x79baf0u: goto label_79baf0;
            case 0x79bafcu: goto label_79bafc;
            default: break;
        }
    }


    ctx->pc = 0x79bac0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79bac0: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x79bac4: 0xffb00030  sd          $s0, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BAC4u);
        // 0x79bac8: 0x27a40020  addiu       $a0, $sp, 0x20
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x79bacc: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BACCu);
        // 0x79bad0: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79bad4: 0xe7ac0020  swc1        $f12, 0x20($sp)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79BAD4u); }
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79bad8: 0xc1e6cb2  jal         func_79B2C8
    SET_GPR_U32(ctx, 31, 0x79BAE0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79BAD8u;
    // 0x79badc: 0xe7ad0024  swc1        $f13, 0x24($sp) (Delay Slot)
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 36), bits, 0x79badcu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___unpack_f_0x79b2c8, 0x79B2C8u, 0x79BAE0u)) {
        return;
    }
    ctx->pc = 0x79BAE0u;
label_79bae0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79bae0: 0x27b00010  addiu       $s0, $sp, 0x10
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x79bae4: 0x27a40024  addiu       $a0, $sp, 0x24
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 36));
        // 0x79bae8: 0xc1e6cb2  jal         func_79B2C8
        SET_GPR_U32(ctx, 31, 0x79BAF0u);
    }
    // 0x79baec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___unpack_f_0x79b2c8, 0x79B2C8u, 0x79BAF0u)) {
        return;
    }
label_79baf0:
    // 0x79baf0: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79baf4: 0xc1e6e6a  jal         func_79B9A8
    SET_GPR_U32(ctx, 31, 0x79BAFCu);
    // 0x79baf8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___fpcmp_parts_f_0x79b9a8, 0x79B9A8u, 0x79BAFCu)) {
        return;
    }
    ctx->pc = 0x79BAFCu;
label_79bafc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79bafc: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x79BAFCu));
        // 0x79bb00: 0xdfb00030  ld          $s0, 0x30($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x79BB00u));
    }
    // 0x79bb04: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79bb08: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79BB04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79bb0c: 0x0  nop
    // NOP
    ctx->pc = 0x79bb10u;
}
} // namespace gh_r022
