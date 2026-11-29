#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: setStartFadeIn__9cEventEnv
// Address: 0x7ae3f8 - 0x7ae490
void setStartFadeIn__9cEventEnv_0x7ae3f8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("setStartFadeIn__9cEventEnv_0x7ae3f8");
#endif

    if (__builtin_expect(ctx->pc != 0x7ae3f8u, 0)) {
        switch (ctx->pc) {
            case 0x7ae408u: goto label_7ae408;
            case 0x7ae448u: goto label_7ae448;
            case 0x7ae484u: goto label_7ae484;
            default: break;
        }
    }


    ctx->pc = 0x7ae3f8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7ae3f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x7ae3fc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7AE3FCu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7ae400: 0xc1ebb0e  jal         func_7AEC38
    SET_GPR_U32(ctx, 31, 0x7AE408u);
    if (!runtime->callDirectStatic(rdram, ctx, &debugIsToolMode__C9cEventEnv_0x7aec38, 0x7AEC38u, 0x7AE408u)) {
        return;
    }
label_7ae408:
    // 0x7ae408: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x7ae408u;
    {
        const bool branch_taken_0x7ae408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AE40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE408u;
        // 0x7ae40c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7ae40cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae408) {
            ctx->pc = 0x7AE488u;
            goto label_7ae488;
        }
    }
    ctx->pc = 0x7AE410u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x7ae410: 0x3c030058  lui         $v1, 0x58
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x7ae414: 0x8c636b34  lw          $v1, 0x6B34($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x586B34u)))));
        // 0x7ae418: 0x310fa  dsrl        $v0, $v1, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 >> 3));
        // 0x7ae41c: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7ae420: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x7ae420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7ae424: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x7ae420) {
            ctx->pc = 0x7AE450u;
            goto label_7ae450;
        }
    }
    ctx->pc = 0x7AE428u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7ae428: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ae42c: 0x24847470  addiu       $a0, $a0, 0x7470
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 29808)))));
        // 0x7ae430: 0x24060008  addiu       $a2, $zero, 0x8
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x7ae434: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ae438: 0x3c08ff00  lui         $t0, 0xFF00
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65280 << 16));
        // 0x7ae43c: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ae440: 0xc0c1c82  jal         func_307208
        SET_GPR_U32(ctx, 31, 0x7AE448u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7ae444: 0x240a000f  addiu       $t2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    if (!runtime->callDirectStatic(rdram, ctx, &::classFADE_start_0x307208, 0x307208u, 0x7AE448u)) {
        return;
    }
label_7ae448:
    // 0x7ae448: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x7ae448u;
    {
        const bool branch_taken_0x7ae448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AE44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE448u;
        // 0x7ae44c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7ae44cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae448) {
            ctx->pc = 0x7AE488u;
            goto label_7ae488;
        }
    }
    ctx->pc = 0x7AE450u;
label_7ae450:
    {
        uint64_t bb_r2 = 0;
        // 0x7ae450: 0x3107a  dsrl        $v0, $v1, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) >> 1));
        // 0x7ae454: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7ae458: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7ae458u;
    {
        const bool branch_taken_0x7ae458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7AE45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AE458u;
        // 0x7ae45c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7ae45cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ae458) {
            ctx->pc = 0x7AE488u;
            goto label_7ae488;
        }
    }
    ctx->pc = 0x7AE460u;
    {
        uint64_t bb_r4 = 0;
        // 0x7ae460: 0x3c040074  lui         $a0, 0x74
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x7ae464: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ae468: 0x24847470  addiu       $a0, $a0, 0x7470
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 29808)))));
        // 0x7ae46c: 0x24060008  addiu       $a2, $zero, 0x8
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x7ae470: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ae474: 0x3c08ff00  lui         $t0, 0xFF00
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)65280 << 16));
        // 0x7ae478: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ae47c: 0xc0c1c82  jal         func_307208
        SET_GPR_U32(ctx, 31, 0x7AE484u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7ae480: 0x240a000f  addiu       $t2, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    if (!runtime->callDirectStatic(rdram, ctx, &::classFADE_start_0x307208, 0x307208u, 0x7AE484u)) {
        return;
    }
label_7ae484:
    // 0x7ae484: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ae484u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x7ae484u));
label_7ae488:
    // 0x7ae488: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7ae48c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE490u;
}
} // namespace gh_event
