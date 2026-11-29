#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r040_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r040
{
// Function: func_0079C030
// Address: 0x79c030 - 0x79c080
void func_0079C030_0x79c030(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0079C030_0x79c030");
#endif

    if (__builtin_expect(ctx->pc != 0x79c030u, 0)) {
        switch (ctx->pc) {
            case 0x79c050u: goto label_79c050;
            case 0x79c058u: goto label_79c058;
            case 0x79c064u: goto label_79c064;
            case 0x79c074u: goto label_79c074;
            default: break;
        }
    }


    ctx->pc = 0x79c030u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79c030: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x79c034: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79C034u);
        // 0x79c038: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79C038u);
        // 0x79c03c: 0x3c10007a  lui         $s0, 0x7A
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)122 << 16));
        // 0x79c040: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79C040u);
        // 0x79c044: 0x3c11003c  lui         $s1, 0x3C
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)60 << 16));
        // 0x79c048: 0x8e04c800  lw          $a0, -0x3800($s0)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x79C800u));
        // 0x79c04c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_79c050:
    // 0x79c050: 0xc1e6542  jal         func_799508
    SET_GPR_U32(ctx, 31, 0x79C058u);
    // 0x79c054: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &Move__12PetitDevilId_0x799508, 0x799508u, 0x79C058u)) {
        return;
    }
label_79c058:
    // 0x79c058: 0x8e04c800  lw          $a0, -0x3800($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4294952960), 0x79c058u));
    // 0x79c05c: 0xc1e656e  jal         func_7995B8
    SET_GPR_U32(ctx, 31, 0x79C064u);
    // 0x79c060: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &Trans__12PetitDevilId_0x7995b8, 0x7995B8u, 0x79C064u)) {
        return;
    }
label_79c064:
    // 0x79c064: 0x8e222f84  lw          $v0, 0x2F84($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 12164), 0x79c064u));
    // 0x79c068: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79c06c: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x79C074u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79C06Cu;
    // 0x79c070: 0x8c440020  lw          $a0, 0x20($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 32), 0x79c070u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::cTaskWork_sleep_0x2d5aa0, 0x2D5AA0u, 0x79C074u)) {
        return;
    }
label_79c074:
    // 0x79c074: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x79c074u;
    {
        const bool branch_taken_0x79c074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79C078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79C074u;
        // 0x79c078: 0x8e04c800  lw          $a0, -0x3800($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4294952960), 0x79c078u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79c074) {
            ctx->pc = 0x79C050u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79c050;
        }
    }
    // 0x79c07c: 0x0  nop
    // NOP
    ctx->pc = 0x79c080u;
}
} // namespace gh_r040
