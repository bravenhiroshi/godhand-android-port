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

// Function: func_00347310
// Address: 0x347310 - 0x347370
void func_00347310_0x347310(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00347310_0x347310");
#endif

    if (__builtin_expect(ctx->pc != 0x347310u, 0)) {
        switch (ctx->pc) {
            case 0x347328u: goto label_347328;
            case 0x347340u: goto label_347340;
            case 0x347354u: goto label_347354;
            case 0x34735cu: goto label_34735c;
            default: break;
        }
    }

    ctx->pc = 0x347310u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x347310: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x347314: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x347314u);
        // 0x347318: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34731c: 0xffbf0008  sd          $ra, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r31, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34731Cu);
        // 0x347320: 0xc0d1cba  jal         func_3472E8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x347328u))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x347324: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003472E8_0x3472e8, 0x3472e8u, 0x347328u)) {
        return;
    }
label_347328:
    // 0x347328: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x347328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34732c: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x34732c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x347330: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34732c) {
            ctx->pc = 0x34735Cu;
            goto label_34735c;
        }
    }
    // 0x347334: 0x8e040180  lw          $a0, 0x180($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 384), 0x347334u));
    // 0x347338: 0xc0ce568  jal         func_3395A0
    SET_GPR_U32(ctx, 31, 0x347340u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x347338u;
    // 0x34733c: 0x8e050184  lw          $a1, 0x184($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 388), 0x34733cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003395A0_0x3395a0, 0x3395a0u, 0x347340u)) {
        return;
    }
label_347340:
    // 0x347340: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x347340u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x347344: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x347344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x347348: 0x24848c68  addiu       $a0, $a0, -0x7398 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294937704));
        if (branch_taken_0x347344) {
            ctx->pc = 0x347360u;
            goto label_347360;
        }
    }
    // 0x34734c: 0xc0d22f8  jal         func_348BE0
    SET_GPR_U32(ctx, 31, 0x347354u);
    if (!runtime->callDirectStatic(rdram, ctx, &MWSFSVM_Error_0x348be0, 0x348be0u, 0x347354u)) {
        return;
    }
label_347354:
    // 0x347354: 0xc0d10f2  jal         func_3443C8
    SET_GPR_U32(ctx, 31, 0x34735Cu);
    // 0x347358: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Forward3443E0_3443C8_0x3443c8, 0x3443c8u, 0x34735cu)) {
        return;
    }
label_34735c:
    // 0x34735c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x34735cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_347360:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x347360: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x347360u));
        // 0x347364: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x347364u));
    }
    // 0x347368: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x34736c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347368u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x347370u;
}