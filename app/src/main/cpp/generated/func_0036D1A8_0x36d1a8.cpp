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

// Function: func_0036D1A8
// Address: 0x36d1a8 - 0x36d238
void func_0036D1A8_0x36d1a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0036D1A8_0x36d1a8");
#endif

    if (__builtin_expect(ctx->pc != 0x36d1a8u, 0)) {
        switch (ctx->pc) {
            case 0x36d1d8u: goto label_36d1d8;
            case 0x36d1e4u: goto label_36d1e4;
            case 0x36d208u: goto label_36d208;
            case 0x36d210u: goto label_36d210;
            case 0x36d220u: goto label_36d220;
            default: break;
        }
    }

    ctx->pc = 0x36d1a8u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x36d1a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x36d1ac: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36D1ACu);
        // 0x36d1b0: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x36d1b4: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36D1B4u);
        // 0x36d1b8: 0xa0882d  daddu       $s1, $a1, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x36d1bc: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36D1BCu);
        // 0x36d1c0: 0xffbf0018  sd          $ra, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36D1C0u);
        // 0x36d1c4: 0x3c020046  lui         $v0, 0x46
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        // 0x36d1c8: 0x9043a514  lbu         $v1, -0x5AEC($v0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x45A514u));
        // 0x36d1cc: 0x24040004  addiu       $a0, $zero, 0x4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x36d1d0: 0x10640007  beq         $v1, $a0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x36d1d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        // 0x36d1d4: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x36d1d0) {
            ctx->pc = 0x36D1F0u;
            goto label_36d1f0;
        }
    }
label_36d1d8:
    // 0x36d1d8: 0x2401ffff  addiu       $at, $zero, -0x1
    ctx->pc = 0x36d1d8u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x36d1dc: 0x20f809  jalr        $at
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        SET_GPR_U32(ctx, 31, 0x36D1E4u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x36D1DCu, 0x36D1E4u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D1E4u;
label_36d1e4:
    // 0x36d1e4: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    {
        const bool branch_taken_0x36d1e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x36d1e4) {
            ctx->pc = 0x36D1D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_36d1d8;
        }
    }
    // 0x36d1ec: 0x0  nop
    ctx->pc = 0x36d1ecu;
    // NOP
label_36d1f0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x36d1f0: 0x3c030077  lui         $v1, 0x77
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)119 << 16)))));
        // 0x36d1f4: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x36d1f8: 0x2463a588  addiu       $v1, $v1, -0x5A78
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294944136)))));
        // 0x36d1fc: 0x2442a478  addiu       $v0, $v0, -0x5B88
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294943864)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x36d200: 0xc0db5f0  jal         func_36D7C0
    SET_GPR_U32(ctx, 31, 0x36D208u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36D200u;
    // 0x36d204: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2), 0x36d204u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036D7C0_0x36d7c0, 0x36d7c0u, 0x36d208u)) {
        return;
    }
label_36d208:
    // 0x36d208: 0xc0db73a  jal         func_36DCE8
    SET_GPR_U32(ctx, 31, 0x36D210u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036DCE8_0x36dce8, 0x36dce8u, 0x36d210u)) {
        return;
    }
label_36d210:
    // 0x36d210: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36d214: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36d218: 0xc0db4a0  jal         func_36D280
    SET_GPR_U32(ctx, 31, 0x36D220u);
    // 0x36d21c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036D280_0x36d280, 0x36d280u, 0x36d220u)) {
        return;
    }
    ctx->pc = 0x36D220u;
label_36d220:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x36d220: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x36D220u));
        // 0x36d224: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x36D224u));
        // 0x36d228: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x36D228u));
        // 0x36d22c: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x36D22Cu));
    }
    // 0x36d230: 0x80db48e  j           func_36D238
    // 0x36d234: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x36D238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36D238u, 0x36D230u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x36D238u;
}