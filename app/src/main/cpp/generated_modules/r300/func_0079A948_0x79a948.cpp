#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r300_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r300
{
// Function: func_0079A948
// Address: 0x79a948 - 0x79aa08
void func_0079A948_0x79a948(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0079A948_0x79a948");
#endif

    if (__builtin_expect(ctx->pc != 0x79a948u, 0)) {
        switch (ctx->pc) {
            case 0x79a978u: goto label_79a978;
            case 0x79a9c8u: goto label_79a9c8;
            default: break;
        }
    }


    ctx->pc = 0x79a948u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a948: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x79a94c: 0x3c020058  lui         $v0, 0x58
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)88 << 16));
        // 0x79a950: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A950u);
        // 0x79a954: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A954u);
        // 0x79a958: 0x8c5169f0  lw          $s1, 0x69F0($v0)
        SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x5869F0u));
        // 0x79a95c: 0x902d  daddu       $s2, $zero, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a960: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A960u);
        // 0x79a964: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79A964u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x79a968: 0x1220001f  beqz        $s1, . + 4 + (0x1F << 2)
    ctx->pc = 0x79a968u;
    {
        const bool branch_taken_0x79a968 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x79A96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79A968u;
        // 0x79a96c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x79a96cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x79a968) {
            ctx->pc = 0x79A9E8u;
            goto label_79a9e8;
        }
    }
    // 0x79a970: 0x24130001  addiu       $s3, $zero, 0x1
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79a974: 0x8e300008  lw          $s0, 0x8($s1)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x79a974u));
label_79a978:
    // 0x79a978: 0x52000019  beql        $s0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x79a978u;
    {
        const bool branch_taken_0x79a978 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x79a978) {
            ctx->pc = 0x79A97Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A978u;
            // 0x79a97c: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x79a97cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A9E0u;
            goto label_79a9e0;
        }
    }
    ctx->pc = 0x79A980u;
    {
        uint64_t bb_r3 = 0;
        // 0x79a980: 0x960302fe  lhu         $v1, 0x2FE($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 766), ctx->pc = 0x79A980u))));
        // 0x79a984: 0x28620200  slti        $v0, $v1, 0x200
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)512) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79a988: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79a988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a98c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a988) {
            ctx->pc = 0x79A998u;
            goto label_79a998;
        }
    }
    ctx->pc = 0x79A990u;
    {
        uint64_t bb_r2 = 0;
        // 0x79a990: 0x28620300  slti        $v0, $v1, 0x300
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)768) ? 1 : 0));
        // 0x79a994: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_79a998:
    // 0x79a998: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x79a998u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x79a99c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x79a99c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79a9a0: 0x286202a0  slti        $v0, $v1, 0x2A0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)672) ? 1 : 0);
        if (branch_taken_0x79a99c) {
            ctx->pc = 0x79A9DCu;
            goto label_79a9dc;
        }
    }
    ctx->pc = 0x79A9A4u;
    // 0x79a9a4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79a9a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79a9a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79a9a4) {
            ctx->pc = 0x79A9B4u;
            goto label_79a9b4;
        }
    }
    ctx->pc = 0x79A9ACu;
    {
        uint64_t bb_r2 = 0;
        // 0x79a9ac: 0x28620300  slti        $v0, $v1, 0x300
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)768) ? 1 : 0));
        // 0x79a9b0: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_79a9b4:
    // 0x79a9b4: 0x308200ff  andi        $v0, $a0, 0xFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x79a9b8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x79a9b8u;
    {
        const bool branch_taken_0x79a9b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a9b8) {
            ctx->pc = 0x79A9BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A9B8u;
            // 0x79a9bc: 0x8e310004  lw          $s1, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x79a9bcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A9E0u;
            goto label_79a9e0;
        }
    }
    // 0x79a9c0: 0xc0a3ece  jal         func_28FB38
    SET_GPR_U32(ctx, 31, 0x79A9C8u);
    // 0x79a9c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cEmBase_checkDeadFlag_0x28fb38, 0x28FB38u, 0x79A9C8u)) {
        return;
    }
    ctx->pc = 0x79A9C8u;
label_79a9c8:
    // 0x79a9c8: 0x10530004  beq         $v0, $s3, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79a9c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        // 0x79a9cc: 0x26430001  addiu       $v1, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        if (branch_taken_0x79a9c8) {
            ctx->pc = 0x79A9DCu;
            goto label_79a9dc;
        }
    }
    ctx->pc = 0x79A9D0u;
    {
        uint64_t bb_r2 = 0;
        // 0x79a9d0: 0x92020614  lbu         $v0, 0x614($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 1556), ctx->pc = 0x79A9D0u))));
        // 0x79a9d4: 0x38420001  xori        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 ^ (uint64_t)(uint16_t)1));
        // 0x79a9d8: 0x62900b  movn        $s2, $v1, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_79a9dc:
    // 0x79a9dc: 0x8e310004  lw          $s1, 0x4($s1)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x79a9dcu));
label_79a9e0:
    // 0x79a9e0: 0x5620ffe5  bnel        $s1, $zero, . + 4 + (-0x1B << 2)
    ctx->pc = 0x79a9e0u;
    {
        const bool branch_taken_0x79a9e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x79a9e0) {
            ctx->pc = 0x79A9E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79A9E0u;
            // 0x79a9e4: 0x8e300008  lw          $s0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 8), 0x79a9e4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79A978u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_79a978;
        }
    }
    ctx->pc = 0x79A9E8u;
label_79a9e8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x79a9e8: 0x240102d  daddu       $v0, $s2, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79a9ec: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x79A9ECu));
        // 0x79a9f0: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x79A9F0u));
        // 0x79a9f4: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x79A9F4u));
        // 0x79a9f8: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x79A9F8u));
        // 0x79a9fc: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x79A9FCu));
    }
    // 0x79aa00: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79aa04: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79AA00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79AA08u;
}
} // namespace gh_r300
