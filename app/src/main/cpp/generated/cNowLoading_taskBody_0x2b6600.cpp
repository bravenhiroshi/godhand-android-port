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

// Function: cNowLoading_taskBody
// Address: 0x2b6600 - 0x2b6688
void cNowLoading_taskBody_0x2b6600(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cNowLoading_taskBody_0x2b6600");
#endif

    if (__builtin_expect(ctx->pc != 0x2b6600u, 0)) {
        switch (ctx->pc) {
            case 0x2b662cu: goto label_2b662c;
            case 0x2b6638u: goto label_2b6638;
            case 0x2b6640u: goto label_2b6640;
            case 0x2b664cu: goto label_2b664c;
            case 0x2b6670u: goto label_2b6670;
            case 0x2b667cu: goto label_2b667c;
            default: break;
        }
    }

    ctx->pc = 0x2b6600u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2b6600: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x2b6604: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x2b6608: 0x8c44d6e8  lw          $a0, -0x2918($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3BD6E8u)))));
        // 0x2b660c: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B660Cu);
        // 0x2b6610: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B6610u);
        // 0x2b6614: 0x40902d  daddu       $s2, $v0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b6618: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B6618u);
        // 0x2b661c: 0x248403a0  addiu       $a0, $a0, 0x3A0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 928)))));
        // 0x2b6620: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B6620u);
        // 0x2b6624: 0xc04fb4a  jal         func_13ED28
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2B662Cu))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2b6628: 0x3c11003c  lui         $s1, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)60 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0013ED28_0x13ed28, 0x13ed28u, 0x2b662cu)) {
        return;
    }
    ctx->pc = 0x2B662Cu;
label_2b662c:
    {
        uint64_t bb_r2 = 0;
        // 0x2b662c: 0x3c020075  lui         $v0, 0x75
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x2b6630: 0x24502c00  addiu       $s0, $v0, 0x2C00
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 11264));
        // 0x2b6634: 0x8e44d6e8  lw          $a0, -0x2918($s2)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4294956776), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B6634u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_2b6638:
    // 0x2b6638: 0xc04fb96  jal         func_13EE58
    SET_GPR_U32(ctx, 31, 0x2B6640u);
    // 0x2b663c: 0x248403a0  addiu       $a0, $a0, 0x3A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 928));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0013EE58_0x13ee58, 0x13ee58u, 0x2b6640u)) {
        return;
    }
label_2b6640:
    // 0x2b6640: 0x8e44d6e8  lw          $a0, -0x2918($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294956776), 0x2b6640u));
    // 0x2b6644: 0xc04fc1c  jal         func_13F070
    SET_GPR_U32(ctx, 31, 0x2B664Cu);
    // 0x2b6648: 0x248403a0  addiu       $a0, $a0, 0x3A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 928));
    if (!runtime->callDirectStatic(rdram, ctx, &Forward2AAC28_13F070_0x13f070, 0x13f070u, 0x2b664cu)) {
        return;
    }
label_2b664c:
    // 0x2b664c: 0x92222555  lbu         $v0, 0x2555($s1)
    ctx->pc = 0x2b664cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 9557), 0x2b664cu));
    // 0x2b6650: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2b6650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2b6654: 0x3c03003c  lui         $v1, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        if (branch_taken_0x2b6650) {
            ctx->pc = 0x2B6670u;
            goto label_2b6670;
        }
    }
    // 0x2b6658: 0x90622554  lbu         $v0, 0x2554($v1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 9556), 0x2b6658u));
    // 0x2b665c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2b665cu;
    {
        const bool branch_taken_0x2b665c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B665Cu;
        // 0x2b6660: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x2b6660u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b665c) {
            ctx->pc = 0x2B6674u;
            goto label_2b6674;
        }
    }
    // 0x2b6664: 0xa0602554  sb          $zero, 0x2554($v1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 3), 9556), (uint8_t)GPR_U32(ctx, 0), 0x2b6664u);
    // 0x2b6668: 0xc0b5692  jal         func_2D5A48
    SET_GPR_U32(ctx, 31, 0x2B6670u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6668u;
    // 0x2b666c: 0xa2202555  sb          $zero, 0x2555($s1) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 9557), (uint8_t)GPR_U32(ctx, 0), 0x2b666cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cTaskWork_exit_0x2d5a48, 0x2d5a48u, 0x2b6670u)) {
        return;
    }
label_2b6670:
    // 0x2b6670: 0x8e040004  lw          $a0, 0x4($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x2b6670u));
label_2b6674:
    // 0x2b6674: 0xc0b56a8  jal         func_2D5AA0
    SET_GPR_U32(ctx, 31, 0x2B667Cu);
    // 0x2b6678: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cTaskWork_sleep_0x2d5aa0, 0x2d5aa0u, 0x2b667cu)) {
        return;
    }
label_2b667c:
    // 0x2b667c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2b667cu;
    {
        const bool branch_taken_0x2b667c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B667Cu;
        // 0x2b6680: 0x8e44d6e8  lw          $a0, -0x2918($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4294956776), 0x2b6680u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b667c) {
            ctx->pc = 0x2B6638u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b6638;
        }
    }
    // 0x2b6684: 0x0  nop
    // NOP
    ctx->pc = 0x2b6688u;
}