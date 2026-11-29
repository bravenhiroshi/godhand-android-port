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

// Function: func_0035BD88
// Address: 0x35bd88 - 0x35bdd0
void func_0035BD88_0x35bd88(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0035BD88_0x35bd88");
#endif

    if (__builtin_expect(ctx->pc != 0x35bd88u, 0)) {
        switch (ctx->pc) {
            case 0x35bda8u: goto label_35bda8;
            default: break;
        }
    }

    ctx->pc = 0x35bd88u;

    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x35bd88: 0x24020008  addiu       $v0, $zero, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 8)))));
        // 0x35bd8c: 0xac800004  sw          $zero, 0x4($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35BD8Cu);
        // 0x35bd90: 0xac800000  sw          $zero, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35BD90u);
        // 0x35bd94: 0x24030002  addiu       $v1, $zero, 0x2
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x35bd98: 0xac85000c  sw          $a1, 0xC($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35BD98u);
        // 0x35bd9c: 0x24050008  addiu       $a1, $zero, 0x8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 8)))));
        // 0x35bda0: 0xac820010  sw          $v0, 0x10($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 16), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x35BDA0u);
        // 0x35bda4: 0x2482001c  addiu       $v0, $a0, 0x1C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 28)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_35bda8:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x35bda8: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x35bdac: 0xac450000  sw          $a1, 0x0($v0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35BDACu);
        // 0x35bdb0: 0x0  nop
        // NOP
        // 0x35bdb4: 0x0  nop
        // NOP
        // 0x35bdb8: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x35bdbc: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x35bdbc = (GPR_S64(ctx, 3) >= 0);
        // 0x35bdc0: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        if (branch_taken_0x35bdbc) {
            ctx->pc = 0x35BDA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_35bda8;
        }
    }
    // 0x35bdc4: 0x2402ffff  addiu       $v0, $zero, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x35bdc8: 0x3e00008  jr          $ra
    ctx->pc = 0x35bdc8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35BDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BDC8u;
        // 0x35bdcc: 0xac820020  sw          $v0, 0x20($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2), 0x35bdccu);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BDC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35BDD0u;
}