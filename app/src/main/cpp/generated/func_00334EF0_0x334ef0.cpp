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

// Function: func_00334EF0
// Address: 0x334ef0 - 0x334f90
void func_00334EF0_0x334ef0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00334EF0_0x334ef0");
#endif

    if (__builtin_expect(ctx->pc != 0x334ef0u, 0)) {
        switch (ctx->pc) {
            case 0x334f14u: goto label_334f14;
            case 0x334f20u: goto label_334f20;
            case 0x334f28u: goto label_334f28;
            case 0x334f40u: goto label_334f40;
            case 0x334f54u: goto label_334f54;
            default: break;
        }
    }

    ctx->pc = 0x334ef0u;

    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x334ef0: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x334ef4: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x334EF4u);
        // 0x334ef8: 0xa0902d  daddu       $s2, $a1, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x334efc: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x334EFCu);
        // 0x334f00: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x334F00u);
        // 0x334f04: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x334F04u);
        // 0x334f08: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r31, Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x334F08u);
        // 0x334f0c: 0xc0e9637  jal         func_3A58DC
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x334F14u))));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x334f10: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &strlen_0x3a58dc, 0x3a58dcu, 0x334f14u)) {
        return;
    }
label_334f14:
    // 0x334f14: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334f18: 0xc0e9637  jal         func_3A58DC
    SET_GPR_U32(ctx, 31, 0x334F20u);
    // 0x334f1c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &strlen_0x3a58dc, 0x3a58dcu, 0x334f20u)) {
        return;
    }
    ctx->pc = 0x334F20u;
label_334f20:
    // 0x334f20: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x334f20 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x334f20) {
            ctx->pc = 0x334F30u;
            goto label_334f30;
        }
    }
    ctx->pc = 0x334F28u;
label_334f28:
    // 0x334f28: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x334f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x334f2c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x334f28) {
            ctx->pc = 0x334F68u;
            goto label_334f68;
        }
    }
    ctx->pc = 0x334F30u;
label_334f30:
    // 0x334f30: 0x1a20000c  blez        $s1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x334f30 = (GPR_S64(ctx, 17) <= 0);
        // 0x334f34: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x334f30) {
            ctx->pc = 0x334F64u;
            goto label_334f64;
        }
    }
    // 0x334f38: 0x2501821  addu        $v1, $s2, $s0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x334f3c: 0x0  nop
    ctx->pc = 0x334f3cu;
    // NOP
label_334f40:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x334f40: 0x2701021  addu        $v0, $s3, $s0
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), static_cast<uint32_t>(bb_r16)));
        // 0x334f44: 0x80650000  lb          $a1, 0x0($v1)
        SET_GPR_S32(ctx, 5, (int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 3), 0), ctx->pc = 0x334F44u));
        // 0x334f48: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x334f4c: 0xc0cd3a6  jal         func_334E98
    SET_GPR_U32(ctx, 31, 0x334F54u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334F4Cu;
    // 0x334f50: 0x80440000  lb          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 2), 0), 0x334f50u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00334E98_0x334e98, 0x334e98u, 0x334f54u)) {
        return;
    }
    ctx->pc = 0x334F54u;
label_334f54:
    // 0x334f54: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    {
        const bool branch_taken_0x334f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x334f58: 0x211182a  slt         $v1, $s0, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        if (branch_taken_0x334f54) {
            ctx->pc = 0x334F28u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_334f28;
        }
    }
    ctx->pc = 0x334F5Cu;
    // 0x334f5c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x334f5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x334f60: 0x2501821  addu        $v1, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        if (branch_taken_0x334f5c) {
            ctx->pc = 0x334F40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_334f40;
        }
    }
label_334f64:
    // 0x334f64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x334f64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_334f68:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x334f68: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x334F68u));
        // 0x334f6c: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x334F6Cu));
        // 0x334f70: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x334F70u));
        // 0x334f74: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x334F74u));
        // 0x334f78: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x334F78u));
    }
    // 0x334f7c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x334f80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334F7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x334F84u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x334f84: 0x0  nop
        // NOP
        // 0x334f88: 0x27bd0060  addiu       $sp, $sp, 0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 96)))));
        // 0x334f8c: 0x0  nop
        // NOP
        ctx->pc = 0x334f90u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}