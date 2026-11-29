#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "mcport_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_mcport
{
// Function: __throw_bad_typeid
// Address: 0x7ca3c0 - 0x7ca440
void ps2___throw_bad_typeid_0x7ca3c0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___throw_bad_typeid_0x7ca3c0");
#endif

    if (__builtin_expect(ctx->pc != 0x7ca3c0u, 0)) {
        switch (ctx->pc) {
            case 0x7ca3ecu: goto label_7ca3ec;
            case 0x7ca3f8u: goto label_7ca3f8;
            case 0x7ca400u: goto label_7ca400;
            case 0x7ca418u: goto label_7ca418;
            case 0x7ca42cu: goto label_7ca42c;
            case 0x7ca434u: goto label_7ca434;
            default: break;
        }
    }


    ctx->pc = 0x7ca3c0u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7ca3c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x7ca3c4: 0x3c02007d  lui         $v0, 0x7D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ca3c8: 0xffb10020  sd          $s1, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r17, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CA3C8u);
        // 0x7ca3cc: 0x24040004  addiu       $a0, $zero, 0x4
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x7ca3d0: 0xffb20030  sd          $s2, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r18, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CA3D0u);
        // 0x7ca3d4: 0x24510f88  addiu       $s1, $v0, 0xF88
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 3976)))));
        // 0x7ca3d8: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CA3D8u);
        // 0x7ca3dc: 0x3c12007d  lui         $s2, 0x7D
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ca3e0: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CA3E0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7ca3e4: 0xc1f27d2  jal         func_7C9F48
    SET_GPR_U32(ctx, 31, 0x7CA3ECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA3E4u;
    // 0x7ca3e8: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17), 0x7ca3e8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___eh_alloc_0x7c9f48, 0x7C9F48u, 0x7CA3ECu)) {
        return;
    }
label_7ca3ec:
    // 0x7ca3ec: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca3f0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7ca3f0u;
    {
        const bool branch_taken_0x7ca3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA3F0u;
        // 0x7ca3f4: 0xae110000  sw          $s1, 0x0($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17), 0x7ca3f4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca3f0) {
            ctx->pc = 0x7CA400u;
            goto label_7ca400;
        }
    }
label_7ca3f8:
    // 0x7ca3f8: 0xc1f2fba  jal         func_7CBEE8
    SET_GPR_U32(ctx, 31, 0x7CA400u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___throw_0x7cbee8, 0x7CBEE8u, 0x7CA400u)) {
        return;
    }
    ctx->pc = 0x7CA400u;
label_7ca400:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x7ca400: 0x26421058  addiu       $v0, $s2, 0x1058
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 18), 4184)))));
        // 0x7ca404: 0xafa20000  sw          $v0, 0x0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7CA404u);
        // 0x7ca408: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7CA408u)))));
        // 0x7ca40c: 0x8c620004  lw          $v0, 0x4($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x7CA40Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x7ca410: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7CA418u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x7CA410u, 0x7CA418u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7CA418u;
label_7ca418:
    {
        uint64_t bb_r6 = 0;
        // 0x7ca418: 0x3c06007d  lui         $a2, 0x7D
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7ca41c: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7ca420: 0x24c69cb8  addiu       $a2, $a2, -0x6348
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294941880)))));
        // 0x7ca424: 0xc1f2800  jal         func_7CA000
        SET_GPR_U32(ctx, 31, 0x7CA42Cu);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x7ca428: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___cp_push_exception_0x7ca000, 0x7CA000u, 0x7CA42Cu)) {
        return;
    }
label_7ca42c:
    // 0x7ca42c: 0xc1f2fba  jal         func_7CBEE8
    SET_GPR_U32(ctx, 31, 0x7CA434u);
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___throw_0x7cbee8, 0x7CBEE8u, 0x7CA434u)) {
        return;
    }
label_7ca434:
    // 0x7ca434: 0x26421058  addiu       $v0, $s2, 0x1058
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4184));
    // 0x7ca438: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    ctx->pc = 0x7ca438u;
    {
        const bool branch_taken_0x7ca438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA438u;
        // 0x7ca43c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x7ca43cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca438) {
            ctx->pc = 0x7CA3F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7ca3f8;
        }
    }
    ctx->pc = 0x7CA440u;
}
} // namespace gh_mcport
