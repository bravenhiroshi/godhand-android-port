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

// Function: func_00377530
// Address: 0x377530 - 0x377598
void func_00377530_0x377530(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00377530_0x377530");
#endif

    if (__builtin_expect(ctx->pc != 0x377530u, 0)) {
        switch (ctx->pc) {
            case 0x377564u: goto label_377564;
            default: break;
        }
    }

    ctx->pc = 0x377530u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x377530: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x377534: 0x80282d  daddu       $a1, $a0, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x377538: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x377538u);
        // 0x37753c: 0x94a30000  lhu         $v1, 0x0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37753Cu))));
        // 0x377540: 0x30620010  andi        $v0, $v1, 0x10
        SET_GPR_U64(ctx, 2, bb_r3 & (uint64_t)(uint16_t)16);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x377544: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x377544 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x377548: 0x30620002  andi        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
        if (branch_taken_0x377544) {
            ctx->pc = 0x37756Cu;
            goto label_37756c;
        }
    }
    // 0x37754c: 0x84a2003a  lh          $v0, 0x3A($a1)
    ctx->pc = 0x37754cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 5), 58), 0x37754cu));
    // 0x377550: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x377550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x377554: 0x30620002  andi        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
        if (branch_taken_0x377550) {
            ctx->pc = 0x37756Cu;
            goto label_37756c;
        }
    }
    // 0x377558: 0x3062ffef  andi        $v0, $v1, 0xFFEF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65519);
    // 0x37755c: 0xc0dde8a  jal         func_377A28
    SET_GPR_U32(ctx, 31, 0x377564u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37755Cu;
    // 0x377560: 0xa4a20000  sh          $v0, 0x0($a1) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2), 0x377560u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00377A28_0x377a28, 0x377a28u, 0x377564u)) {
        return;
    }
label_377564:
    // 0x377564: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x377564u;
    {
        const bool branch_taken_0x377564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x377568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377564u;
        // 0x377568: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x377568u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x377564) {
            ctx->pc = 0x377590u;
            goto label_377590;
        }
    }
label_37756c:
    // 0x37756c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x37756cu;
    {
        const bool branch_taken_0x37756c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x377570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37756Cu;
        // 0x377570: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x377570u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37756c) {
            ctx->pc = 0x377590u;
            goto label_377590;
        }
    }
    // 0x377574: 0x94a20016  lhu         $v0, 0x16($a1)
    ctx->pc = 0x377574u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 5), 22), 0x377574u));
    // 0x377578: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x377578 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37757c: 0x34630004  ori         $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
        if (branch_taken_0x377578) {
            ctx->pc = 0x377590u;
            goto label_377590;
        }
    }
    ctx->pc = 0x377580u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x377580: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x377584: 0xa4a20014  sh          $v0, 0x14($a1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 20), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x377584u);
        // 0x377588: 0xa4a30000  sh          $v1, 0x0($a1)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), (uint16_t)GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x377588u);
        // 0x37758c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37758Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_377590:
    // 0x377590: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x377594: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x377598u;
}