#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r505_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r505
{
// Function: dpadd
// Address: 0x79b5a8 - 0x79b600
void dpadd_0x79b5a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("dpadd_0x79b5a8");
#endif

    if (__builtin_expect(ctx->pc != 0x79b5a8u, 0)) {
        switch (ctx->pc) {
            case 0x79b5c8u: goto label_79b5c8;
            case 0x79b5d8u: goto label_79b5d8;
            case 0x79b5e8u: goto label_79b5e8;
            case 0x79b5f0u: goto label_79b5f0;
            default: break;
        }
    }


    ctx->pc = 0x79b5a8u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x79b5a8: 0x27bdff70  addiu       $sp, $sp, -0x90
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967152)))));
        // 0x79b5ac: 0xffa40060  sd          $a0, 0x60($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bb_r4, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B5ACu);
        // 0x79b5b0: 0xffa50068  sd          $a1, 0x68($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), GPR_U64(ctx, 5), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B5B0u);
        // 0x79b5b4: 0x27a40060  addiu       $a0, $sp, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96)))));
        // 0x79b5b8: 0xffb00070  sd          $s0, 0x70($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B5B8u);
        // 0x79b5bc: 0xffbf0080  sd          $ra, 0x80($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79B5BCu);
        // 0x79b5c0: 0xc1e6cb2  jal         func_79B2C8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x79B5C8u))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x79b5c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___unpack_d_0x79b2c8, 0x79B2C8u, 0x79B5C8u)) {
        return;
    }
    ctx->pc = 0x79B5C8u;
label_79b5c8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b5c8: 0x27b00020  addiu       $s0, $sp, 0x20
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32));
        // 0x79b5cc: 0x27a40068  addiu       $a0, $sp, 0x68
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 104));
        // 0x79b5d0: 0xc1e6cb2  jal         func_79B2C8
        SET_GPR_U32(ctx, 31, 0x79B5D8u);
    }
    // 0x79b5d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___unpack_d_0x79b2c8, 0x79B2C8u, 0x79B5D8u)) {
        return;
    }
label_79b5d8:
    // 0x79b5d8: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79b5dc: 0x27a60040  addiu       $a2, $sp, 0x40
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x79b5e0: 0xc1e6cda  jal         func_79B368
    SET_GPR_U32(ctx, 31, 0x79B5E8u);
    // 0x79b5e4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0079B368_0x79b368, 0x79B368u, 0x79B5E8u)) {
        return;
    }
label_79b5e8:
    // 0x79b5e8: 0xc1e6c66  jal         func_79B198
    SET_GPR_U32(ctx, 31, 0x79B5F0u);
    // 0x79b5ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___pack_d_0x79b198, 0x79B198u, 0x79B5F0u)) {
        return;
    }
    ctx->pc = 0x79B5F0u;
label_79b5f0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79b5f0: 0xdfbf0080  ld          $ra, 0x80($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x79B5F0u));
        // 0x79b5f4: 0xdfb00070  ld          $s0, 0x70($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x79B5F4u));
    }
    // 0x79b5f8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79b5fc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B5F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79B600u;
}
} // namespace gh_r505
