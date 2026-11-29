#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r305_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r305
{
// Function: R305Move__Fv
// Address: 0x799538 - 0x799588
void R305Move__Fv_0x799538(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("R305Move__Fv_0x799538");
#endif

    if (__builtin_expect(ctx->pc != 0x799538u, 0)) {
        switch (ctx->pc) {
            case 0x799558u: goto label_799558;
            case 0x799568u: goto label_799568;
            default: break;
        }
    }


    ctx->pc = 0x799538u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799538: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x79953c: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79953Cu);
        // 0x799540: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799540u);
        // 0x799544: 0x2410001a  addiu       $s0, $zero, 0x1A
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        // 0x799548: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799548u);
        // 0x79954c: 0x882d  daddu       $s1, $zero, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799550: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799550u);
        // 0x799554: 0x3c12007a  lui         $s2, 0x7A
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)122 << 16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_799558:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x799558: 0x8e44a800  lw          $a0, -0x5800($s2)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4294944768), ctx->pc = 0x799558u));
        // 0x79955c: 0x2610ffff  addiu       $s0, $s0, -0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294967295)))));
        // 0x799560: 0xc1e65fc  jal         func_7997F0
        SET_GPR_U32(ctx, 31, 0x799568u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x799564: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    if (!runtime->callDirectStatic(rdram, ctx, &Main__15cR305_Chihuahua_0x7997f0, 0x7997F0u, 0x799568u)) {
        return;
    }
    ctx->pc = 0x799568u;
label_799568:
    // 0x799568: 0x601fffb  bgez        $s0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x799568 = (GPR_S64(ctx, 16) >= 0);
        // 0x79956c: 0x26310090  addiu       $s1, $s1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
        if (branch_taken_0x799568) {
            ctx->pc = 0x799558u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_799558;
        }
    }
    ctx->pc = 0x799570u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799570: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x799570u));
        // 0x799574: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x799574u));
        // 0x799578: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x799578u));
        // 0x79957c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x79957Cu));
    }
    // 0x799580: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799584: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799588u;
}
} // namespace gh_r305
