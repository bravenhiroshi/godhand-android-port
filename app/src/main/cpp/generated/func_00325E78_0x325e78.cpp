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

// Function: func_00325E78
// Address: 0x325e78 - 0x325ef8
void func_00325E78_0x325e78(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00325E78_0x325e78");
#endif

    if (__builtin_expect(ctx->pc != 0x325e78u, 0)) {
        switch (ctx->pc) {
            case 0x325eb0u: goto label_325eb0;
            case 0x325ed4u: goto label_325ed4;
            default: break;
        }
    }

    ctx->pc = 0x325e78u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x325e78: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x325e7c: 0x3c02003d  lui         $v0, 0x3D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x325e80: 0xffb10038  sd          $s1, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), bb_r17, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x325E80u);
        // 0x325e84: 0x245180fc  addiu       $s1, $v0, -0x7F04
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294934780)))));
        // 0x325e88: 0x8e230000  lw          $v1, 0x0($s1)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3C80FCu));
        // 0x325e8c: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x325e90: 0xffb00030  sd          $s0, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x325E90u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x325e94: 0x14640012  bne         $v1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x325e94u;
    {
        const bool branch_taken_0x325e94 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x325E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x325E94u;
        // 0x325e98: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31), 0x325e98u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x325e94) {
            ctx->pc = 0x325EE0u;
            goto label_325ee0;
        }
    }
    ctx->pc = 0x325E9Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x325e9c: 0x3c02003d  lui         $v0, 0x3D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x325ea0: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x325ea4: 0x24508148  addiu       $s0, $v0, -0x7EB8
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294934856));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x325ea8: 0xc0ebee8  jal         func_3AFBA0
    SET_GPR_U32(ctx, 31, 0x325EB0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325EA8u;
    // 0x325eac: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x325eacu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ReferThreadStatus_0x3afba0, 0x3afba0u, 0x325eb0u)) {
        return;
    }
label_325eb0:
    // 0x325eb0: 0x8fa30000  lw          $v1, 0x0($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x325eb0u));
    // 0x325eb4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x325eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x325eb8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x325eb8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x325ebc: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        if (branch_taken_0x325eb8) {
            ctx->pc = 0x325EC8u;
            goto label_325ec8;
        }
    }
    // 0x325ec0: 0x54640008  bnel        $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x325ec0u;
    {
        const bool branch_taken_0x325ec0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x325ec0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x325EC0u;
            // 0x325ec4: 0xdfb00030  ld          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 48), 0x325ec4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x325EE4u;
            goto label_325ee4;
        }
    }
label_325ec8:
    // 0x325ec8: 0x8e040000  lw          $a0, 0x0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x325ec8u));
    // 0x325ecc: 0xc0ebef4  jal         func_3AFBD0
    SET_GPR_U32(ctx, 31, 0x325ED4u);
    if (!runtime->callDirectStatic(rdram, ctx, &WakeupThread_0x3afbd0, 0x3afbd0u, 0x325ed4u)) {
        return;
    }
label_325ed4:
    // 0x325ed4: 0x8e030000  lw          $v1, 0x0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x325ed4u));
    // 0x325ed8: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x325ed8u;
    {
        const bool branch_taken_0x325ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x325ed8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x325ED8u;
            // 0x325edc: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0), 0x325edcu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x325EE0u;
            goto label_325ee0;
        }
    }
label_325ee0:
    // 0x325ee0: 0xdfb00030  ld          $s0, 0x30($sp)
    ctx->pc = 0x325ee0u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 48), 0x325ee0u));
label_325ee4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x325ee4: 0xdfb10038  ld          $s1, 0x38($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x325EE4u));
        // 0x325ee8: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x325EE8u));
    }
    // 0x325eec: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x325ef0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x325EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x325ef4: 0x0  nop
    // NOP
    ctx->pc = 0x325ef8u;
}