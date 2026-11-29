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

// Function: cDvd_init
// Address: 0x200ac0 - 0x200b20
void cDvd_init_0x200ac0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cDvd_init_0x200ac0");
#endif

    if (__builtin_expect(ctx->pc != 0x200ac0u, 0)) {
        switch (ctx->pc) {
            case 0x200ae0u: goto label_200ae0;
            case 0x200aecu: goto label_200aec;
            default: break;
        }
    }

    ctx->pc = 0x200ac0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x200ac0: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x200ac4: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200AC4u);
        // 0x200ac8: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200AC8u);
        // 0x200acc: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x200ad0: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200AD0u);
        // 0x200ad4: 0x26300004  addiu       $s0, $s1, 0x4
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        // 0x200ad8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200AD8u);
        // 0x200adc: 0x2412001f  addiu       $s2, $zero, 0x1F
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_200ae0:
    // 0x200ae0: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200ae4: 0xc08048a  jal         func_201228
    SET_GPR_U32(ctx, 31, 0x200AECu);
    // 0x200ae8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00201228_0x201228, 0x201228u, 0x200aecu)) {
        return;
    }
label_200aec:
    // 0x200aec: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x200aecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x200af0: 0x641fffb  bgez        $s2, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x200af0 = (GPR_S64(ctx, 18) >= 0);
        // 0x200af4: 0x26100088  addiu       $s0, $s0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 136));
        if (branch_taken_0x200af0) {
            ctx->pc = 0x200AE0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200ae0;
        }
    }
    ctx->pc = 0x200AF8u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x200af8: 0xae200000  sw          $zero, 0x0($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0), ctx->pc = 0x200AF8u);
        // 0x200afc: 0xae201104  sw          $zero, 0x1104($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 4356), GPR_U32(ctx, 0), ctx->pc = 0x200AFCu);
        // 0x200b00: 0xae201108  sw          $zero, 0x1108($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 4360), GPR_U32(ctx, 0), ctx->pc = 0x200B00u);
        // 0x200b04: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x200B04u));
        // 0x200b08: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x200B08u));
        // 0x200b0c: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x200B0Cu));
        // 0x200b10: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x200B10u));
    }
    // 0x200b14: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x200b18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200B14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x200b1c: 0x0  nop
    // NOP
    ctx->pc = 0x200b20u;
}