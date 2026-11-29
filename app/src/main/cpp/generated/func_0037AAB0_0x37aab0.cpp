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

// Function: func_0037AAB0
// Address: 0x37aab0 - 0x37ab00
void func_0037AAB0_0x37aab0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0037AAB0_0x37aab0");
#endif

    if (__builtin_expect(ctx->pc != 0x37aab0u, 0)) {
        switch (ctx->pc) {
            case 0x37aad4u: goto label_37aad4;
            case 0x37aaf0u: goto label_37aaf0;
            default: break;
        }
    }

    ctx->pc = 0x37aab0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37aab0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x37aab4: 0x24030007  addiu       $v1, $zero, 0x7
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        // 0x37aab8: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37AAB8u);
        // 0x37aabc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37AABCu);
        // 0x37aac0: 0x80820025  lb          $v0, 0x25($a0)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 37), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37AAC0u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x37aac4: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x37aac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x37aac8: 0x249000cc  addiu       $s0, $a0, 0xCC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 204));
        if (branch_taken_0x37aac4) {
            ctx->pc = 0x37AAF0u;
            goto label_37aaf0;
        }
    }
    // 0x37aacc: 0xc0e1d0c  jal         func_387430
    SET_GPR_U32(ctx, 31, 0x37AAD4u);
    // 0x37aad0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00387430_0x387430, 0x387430u, 0x37aad4u)) {
        return;
    }
label_37aad4:
    // 0x37aad4: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x37aad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x37aad8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x37aad8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37aadc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x37aad8) {
            ctx->pc = 0x37AAF0u;
            goto label_37aaf0;
        }
    }
    ctx->pc = 0x37AAE0u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x37aae0: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x37aae4: 0xa602000a  sh          $v0, 0xA($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 10), (uint16_t)GPR_U32(ctx, 2), ctx->pc = 0x37AAE4u);
        // 0x37aae8: 0xc0e1c58  jal         func_387160
        SET_GPR_U32(ctx, 31, 0x37AAF0u);
    }
    // 0x37aaec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &BuildObjEntry_387160_0x387160, 0x387160u, 0x37aaf0u)) {
        return;
    }
    ctx->pc = 0x37AAF0u;
label_37aaf0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37aaf0: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x37AAF0u));
        // 0x37aaf4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x37AAF4u));
    }
    // 0x37aaf8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x37aafc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37AAF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37AB00u;
}