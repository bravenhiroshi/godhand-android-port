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

// Function: func_003278E8
// Address: 0x3278e8 - 0x327950
void func_003278E8_0x3278e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003278E8_0x3278e8");
#endif

    if (__builtin_expect(ctx->pc != 0x3278e8u, 0)) {
        switch (ctx->pc) {
            case 0x327908u: goto label_327908;
            case 0x327930u: goto label_327930;
            default: break;
        }
    }

    ctx->pc = 0x3278e8u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3278e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x3278ec: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3278ECu);
        // 0x3278f0: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3278f4: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3278F4u);
        // 0x3278f8: 0xa0882d  daddu       $s1, $a1, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3278fc: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3278FCu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x327900: 0xc0cf3e6  jal         func_33CF98
    SET_GPR_U32(ctx, 31, 0x327908u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327900u;
    // 0x327904: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x327904u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33C8_GetField_CC_0x33cf98, 0x33cf98u, 0x327908u)) {
        return;
    }
    ctx->pc = 0x327908u;
label_327908:
    // 0x327908: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x327908 = (GPR_S64(ctx, 2) <= 0);
        // 0x32790c: 0x2402ff80  addiu       $v0, $zero, -0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
        if (branch_taken_0x327908) {
            ctx->pc = 0x327938u;
            goto label_327938;
        }
    }
    ctx->pc = 0x327910u;
    {
        uint64_t bb_r2 = 0;
        // 0x327910: 0x92020001  lbu         $v0, 0x1($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 1), ctx->pc = 0x327910u))));
        // 0x327914: 0x2442fffe  addiu       $v0, $v0, -0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967294)))));
        // 0x327918: 0x2c420002  sltiu       $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x32791c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x32791c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x32791c) {
            // 0x327920: 0x2402ff80  addiu       $v0, $zero, -0x80 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967168));
            ctx->pc = 0x327938u;
            goto label_327938;
        }
    }
    // 0x327924: 0x8e040004  lw          $a0, 0x4($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x327924u));
    // 0x327928: 0xc0cf3ea  jal         func_33CFA8
    SET_GPR_U32(ctx, 31, 0x327930u);
    // 0x32792c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33C8_GetShortArrayE2_idx_0x33cfa8, 0x33cfa8u, 0x327930u)) {
        return;
    }
label_327930:
    // 0x327930: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x327930u;
    {
        const bool branch_taken_0x327930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x327934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327930u;
        // 0x327934: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x327934u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327930) {
            ctx->pc = 0x32793Cu;
            goto label_32793c;
        }
    }
label_327938:
    // 0x327938: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x327938u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x327938u));
label_32793c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32793c: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x32793Cu));
        // 0x327940: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x327940u));
    }
    // 0x327944: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x327948: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x32794c: 0x0  nop
    // NOP
    ctx->pc = 0x327950u;
}