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

// Function: func_0032DD18
// Address: 0x32dd18 - 0x32dd70
void func_0032DD18_0x32dd18(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0032DD18_0x32dd18");
#endif

    if (__builtin_expect(ctx->pc != 0x32dd18u, 0)) {
        switch (ctx->pc) {
            case 0x32dd50u: goto label_32dd50;
            default: break;
        }
    }

    ctx->pc = 0x32dd18u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32dd18: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x32dd1c: 0x28a20021  slti        $v0, $a1, 0x21
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)33) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x32dd20: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32dd20u;
    {
        const bool branch_taken_0x32dd20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x32DD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DD20u;
        // 0x32dd24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x32dd24u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32dd20) {
            ctx->pc = 0x32DD38u;
            goto label_32dd38;
        }
    }
    // 0x32dd28: 0x3c040045  lui         $a0, 0x45
    ctx->pc = 0x32dd28u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x32dd2c: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x32dd2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x32dd30: 0x24842b98  addiu       $a0, $a0, 0x2B98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11160));
        if (branch_taken_0x32dd2c) {
            ctx->pc = 0x32DD48u;
            goto label_32dd48;
        }
    }
    // 0x32dd34: 0x0  nop
    ctx->pc = 0x32dd34u;
    // NOP
label_32dd38:
    // 0x32dd38: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x32dd38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x32dd3c: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x32dd38) {
            ctx->pc = 0x32DD58u;
            goto label_32dd58;
        }
    }
    ctx->pc = 0x32DD40u;
    {
        uint64_t bb_r4 = 0;
        // 0x32dd40: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x32dd44: 0x24842bc0  addiu       $a0, $a0, 0x2BC0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 11200)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_32dd48:
    // 0x32dd48: 0xc0cff2c  jal         func_33FCB0
    SET_GPR_U32(ctx, 31, 0x32DD50u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33F8_Tramp_0033F130_FCB0_0x33fcb0, 0x33fcb0u, 0x32dd50u)) {
        return;
    }
    ctx->pc = 0x32DD50u;
label_32dd50:
    // 0x32dd50: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x32dd50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x32dd54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x32dd50) {
            ctx->pc = 0x32DD60u;
            goto label_32dd60;
        }
    }
    ctx->pc = 0x32DD58u;
label_32dd58:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x32dd58: 0x831821  addu        $v1, $a0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r3))))));
        // 0x32dd5c: 0x8c62000c  lw          $v0, 0xC($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 12), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32DD5Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_32dd60:
    // 0x32dd60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32dd60u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x32dd60u));
    // 0x32dd64: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x32dd68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32DD64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x32dd6c: 0x0  nop
    // NOP
    ctx->pc = 0x32dd70u;
}