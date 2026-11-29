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

// Function: func_00368CE8
// Address: 0x368ce8 - 0x368d60
void func_00368CE8_0x368ce8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00368CE8_0x368ce8");
#endif

    if (__builtin_expect(ctx->pc != 0x368ce8u, 0)) {
        switch (ctx->pc) {
            case 0x368d18u: goto label_368d18;
            case 0x368d24u: goto label_368d24;
            case 0x368d38u: goto label_368d38;
            case 0x368d48u: goto label_368d48;
            case 0x368d50u: goto label_368d50;
            default: break;
        }
    }

    ctx->pc = 0x368ce8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x368ce8: 0x3c060046  lui         $a2, 0x46
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x368cec: 0x3c030076  lui         $v1, 0x76
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)118 << 16)))));
        // 0x368cf0: 0x90c7a370  lbu         $a3, -0x5C90($a2)
        SET_GPR_ZE32(ctx, 7, (uint8_t)FAST_READ8(0x45A370u));
        // 0x368cf4: 0x24060004  addiu       $a2, $zero, 0x4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4)))));
        // 0x368cf8: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x368cfc: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x368d00: 0x24636cd4  addiu       $v1, $v1, 0x6CD4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 27860)))));
        // 0x368d04: 0x2442a320  addiu       $v0, $v0, -0x5CE0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294943520)))));
        // 0x368d08: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x368D08u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x368d0c: 0x10e60008  beq         $a3, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x368d0cu;
    {
        const bool branch_taken_0x368d0c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 6));
        ctx->pc = 0x368D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368D0Cu;
        // 0x368d10: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2), 0x368d10u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x368d0c) {
            ctx->pc = 0x368D30u;
            goto label_368d30;
        }
    }
    // 0x368d14: 0x0  nop
    // NOP
label_368d18:
    // 0x368d18: 0x2401ffff  addiu       $at, $zero, -0x1
    ctx->pc = 0x368d18u;
    SET_GPR_S32(ctx, 1, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x368d1c: 0x20f809  jalr        $at
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 1);
        SET_GPR_U32(ctx, 31, 0x368D24u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x368D1Cu, 0x368D24u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368D24u;
label_368d24:
    // 0x368d24: 0x1000fffc  b           . + 4 + (-0x4 << 2)
    {
        const bool branch_taken_0x368d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x368d24) {
            ctx->pc = 0x368D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_368d18;
        }
    }
    // 0x368d2c: 0x0  nop
    // NOP
label_368d30:
    // 0x368d30: 0xc0da358  jal         func_368D60
    SET_GPR_U32(ctx, 31, 0x368D38u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00368D60_0x368d60, 0x368d60u, 0x368d38u)) {
        return;
    }
label_368d38:
    // 0x368d38: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x368d38u;
    {
        const bool branch_taken_0x368d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x368D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368D38u;
        // 0x368d3c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x368d3cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368d38) {
            ctx->pc = 0x368D58u;
            goto label_368d58;
        }
    }
    // 0x368d40: 0xc0d9b46  jal         func_366D18
    SET_GPR_U32(ctx, 31, 0x368D48u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00366D18_0x366d18, 0x366d18u, 0x368d48u)) {
        return;
    }
label_368d48:
    // 0x368d48: 0xc0da2a8  jal         func_368AA0
    SET_GPR_U32(ctx, 31, 0x368D50u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00368AA0_0x368aa0, 0x368aa0u, 0x368d50u)) {
        return;
    }
label_368d50:
    // 0x368d50: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x368d54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x368d54u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x368d54u));
label_368d58:
    // 0x368d58: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x368d5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x368D60u;
}