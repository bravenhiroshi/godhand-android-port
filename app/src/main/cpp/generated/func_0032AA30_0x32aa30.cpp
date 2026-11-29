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

// Function: func_0032AA30
// Address: 0x32aa30 - 0x32aaa0
void func_0032AA30_0x32aa30(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0032AA30_0x32aa30");
#endif

    if (__builtin_expect(ctx->pc != 0x32aa30u, 0)) {
        switch (ctx->pc) {
            case 0x32aa78u: goto label_32aa78;
            default: break;
        }
    }

    ctx->pc = 0x32aa30u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32aa30: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x32aa34: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32AA34u);
        // 0x32aa38: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x32aa3c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x32aa3cu;
    {
        const bool branch_taken_0x32aa3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x32AA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA3Cu;
        // 0x32aa40: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31), 0x32aa40u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32aa3c) {
            ctx->pc = 0x32AA60u;
            goto label_32aa60;
        }
    }
    ctx->pc = 0x32AA44u;
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32aa44: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x32aa48: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32AA48u));
        // 0x32aa4c: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x32AA4Cu));
        // 0x32aa50: 0x248422b8  addiu       $a0, $a0, 0x22B8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 8888)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x32aa54: 0x80cfc4c  j           func_33F130
    // 0x32aa58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x33F130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33F130u, 0x32AA54u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x32aa5c: 0x0  nop
    // NOP
label_32aa60:
    // 0x32aa60: 0x820300ad  lb          $v1, 0xAD($s0)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 173), 0x32aa60u));
    // 0x32aa64: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32aa68: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32aa68u;
    {
        const bool branch_taken_0x32aa68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x32AA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA68u;
        // 0x32aa6c: 0xa6050040  sh          $a1, 0x40($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 64), (uint16_t)GPR_U32(ctx, 5), 0x32aa6cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32aa68) {
            ctx->pc = 0x32AA80u;
            goto label_32aa80;
        }
    }
    // 0x32aa70: 0xc0c9e24  jal         func_327890
    SET_GPR_U32(ctx, 31, 0x32AA78u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32AA70u;
    // 0x32aa74: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x32aa74u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00327890_0x327890, 0x327890u, 0x32aa78u)) {
        return;
    }
label_32aa78:
    // 0x32aa78: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x32aa78u;
    {
        const bool branch_taken_0x32aa78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32AA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AA78u;
        // 0x32aa7c: 0x86050040  lh          $a1, 0x40($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 64), 0x32aa7cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32aa78) {
            ctx->pc = 0x32AA88u;
            goto label_32aa88;
        }
    }
label_32aa80:
    // 0x32aa80: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32aa84: 0x86050040  lh          $a1, 0x40($s0)
    ctx->pc = 0x32aa84u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 64), 0x32aa84u));
label_32aa88:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32aa88: 0x8e04000c  lw          $a0, 0xC($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), ctx->pc = 0x32AA88u));
        // 0x32aa8c: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x32AA8Cu));
        // 0x32aa90: 0xa22821  addu        $a1, $a1, $v0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), GPR_U32(ctx, 2))))));
        // 0x32aa94: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x32AA94u)));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x32aa98: 0x80c98f8  j           func_3263E0
    // 0x32aa9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x3263E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3263E0u, 0x32AA98u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x32AAA0u;
}