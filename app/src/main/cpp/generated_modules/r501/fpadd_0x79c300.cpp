#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r501_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r501
{
// Function: fpadd
// Address: 0x79c300 - 0x79c358
void fpadd_0x79c300(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("fpadd_0x79c300");
#endif

    if (__builtin_expect(ctx->pc != 0x79c300u, 0)) {
        switch (ctx->pc) {
            case 0x79c320u: goto label_79c320;
            case 0x79c330u: goto label_79c330;
            case 0x79c340u: goto label_79c340;
            case 0x79c348u: goto label_79c348;
            default: break;
        }
    }


    ctx->pc = 0x79c300u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79c300: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x79c304: 0xffb00040  sd          $s0, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79C304u);
        // 0x79c308: 0x27a40030  addiu       $a0, $sp, 0x30
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48));
        // 0x79c30c: 0xffbf0050  sd          $ra, 0x50($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79C30Cu);
        // 0x79c310: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x79c314: 0xe7ac0030  swc1        $f12, 0x30($sp)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79C314u); }
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79c318: 0xc1e700e  jal         func_79C038
    SET_GPR_U32(ctx, 31, 0x79C320u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79C318u;
    // 0x79c31c: 0xe7ad0034  swc1        $f13, 0x34($sp) (Delay Slot)
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 52), bits, 0x79c31cu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___unpack_f_0x79c038, 0x79C038u, 0x79C320u)) {
        return;
    }
    ctx->pc = 0x79C320u;
label_79c320:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79c320: 0x27b00010  addiu       $s0, $sp, 0x10
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x79c324: 0x27a40034  addiu       $a0, $sp, 0x34
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 52));
        // 0x79c328: 0xc1e700e  jal         func_79C038
        SET_GPR_U32(ctx, 31, 0x79C330u);
    }
    // 0x79c32c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___unpack_f_0x79c038, 0x79C038u, 0x79C330u)) {
        return;
    }
label_79c330:
    // 0x79c330: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79c334: 0x27a60020  addiu       $a2, $sp, 0x20
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x79c338: 0xc1e7032  jal         func_79C0C8
    SET_GPR_U32(ctx, 31, 0x79C340u);
    // 0x79c33c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0079C0C8_0x79c0c8, 0x79C0C8u, 0x79C340u)) {
        return;
    }
label_79c340:
    // 0x79c340: 0xc1e6fca  jal         func_79BF28
    SET_GPR_U32(ctx, 31, 0x79C348u);
    // 0x79c344: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___pack_f_0x79bf28, 0x79BF28u, 0x79C348u)) {
        return;
    }
    ctx->pc = 0x79C348u;
label_79c348:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79c348: 0xdfbf0050  ld          $ra, 0x50($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x79C348u));
        // 0x79c34c: 0xdfb00040  ld          $s0, 0x40($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x79C34Cu));
    }
    // 0x79c350: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79c354: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79C350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79C358u;
}
} // namespace gh_r501
