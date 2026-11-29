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

// Function: ADXT_GetNumSmplObuf
// Address: 0x32ada8 - 0x32ae10
void ADXT_GetNumSmplObuf_0x32ada8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ADXT_GetNumSmplObuf_0x32ada8");
#endif

    if (__builtin_expect(ctx->pc != 0x32ada8u, 0)) {
        switch (ctx->pc) {
            case 0x32adc8u: goto label_32adc8;
            case 0x32adf0u: goto label_32adf0;
            default: break;
        }
    }


    // 0x32ada8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32adac: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32adacu;
    {
        const bool branch_taken_0x32adac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x32ADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32ADACu;
        // 0x32adb0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x32adb0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32adac) {
            ctx->pc = 0x32ADBCu;
            goto label_32adbc;
        }
    }
    ctx->pc = 0x32ADB4u;
    // 0x32adb4: 0x4a10006  bgez        $a1, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x32adb4 = (GPR_S64(ctx, 5) >= 0);
        // 0x32adb8: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x32adb4) {
            ctx->pc = 0x32ADD0u;
            goto label_32add0;
        }
    }
label_32adbc:
    // 0x32adbc: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x32adc0: 0xc0cfc4c  jal         func_33F130
    SET_GPR_U32(ctx, 31, 0x32ADC8u);
    // 0x32adc4: 0x24842408  addiu       $a0, $a0, 0x2408 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9224));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033F130_0x33f130, 0x33f130u, 0x32adc8u)) {
        return;
    }
    ctx->pc = 0x32ADC8u;
label_32adc8:
    // 0x32adc8: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x32adc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x32adcc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x32adc8) {
            ctx->pc = 0x32AE04u;
            goto label_32ae04;
        }
    }
    ctx->pc = 0x32ADD0u;
label_32add0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x32add0: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 4))))));
        // 0x32add4: 0x8c420018  lw          $v0, 0x18($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x32ADD4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x32add8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x32add8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x32addc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x32add8) {
            ctx->pc = 0x32AE00u;
            goto label_32ae00;
        }
    }
    ctx->pc = 0x32ADE0u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x32ade0: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x32ADE0u)))));
        // 0x32ade4: 0x8c620024  lw          $v0, 0x24($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 36), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32ADE4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x32ade8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32ADF0u);
        // 0x32adec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x32ADE8u, 0x32ADF0u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32ADF0u;
label_32adf0:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x32adf0: 0x21fc2  srl         $v1, $v0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 31)))));
        // 0x32adf4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x32adf8: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x32adf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x32adfc: 0x31043  sra         $v0, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 1));
        if (branch_taken_0x32adf8) {
            ctx->pc = 0x32AE04u;
            goto label_32ae04;
        }
    }
label_32ae00:
    // 0x32ae00: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_32ae04:
    // 0x32ae04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32ae04u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x32ae04u));
    // 0x32ae08: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x32ae0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AE08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32AE10u;
}