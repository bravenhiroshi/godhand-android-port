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

// Function: func_00356F48
// Address: 0x356f48 - 0x356fd8
void func_00356F48_0x356f48(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00356F48_0x356f48");
#endif

    if (__builtin_expect(ctx->pc != 0x356f48u, 0)) {
        switch (ctx->pc) {
            case 0x356f64u: goto label_356f64;
            case 0x356fb8u: goto label_356fb8;
            default: break;
        }
    }

    ctx->pc = 0x356f48u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x356f48: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x356f4c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x356F4Cu);
        // 0x356f50: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x356f54: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x356F54u);
        // 0x356f58: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r31, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x356F58u);
        // 0x356f5c: 0xc0d37b2  jal         func_34DEC8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x356F64u))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x356f60: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj34D8_SetGlobalEE0B8_IfField48_0x34dec8, 0x34dec8u, 0x356f64u)) {
        return;
    }
    ctx->pc = 0x356F64u;
label_356f64:
    {
        uint64_t bb_r5 = 0;
        // 0x356f64: 0x3c05ff00  lui         $a1, 0xFF00
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65280 << 16)))));
        // 0x356f68: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x356f6c: 0x34a50142  ori         $a1, $a1, 0x142
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)322));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x356f70: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x356f70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x356f74: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x356f70) {
            ctx->pc = 0x356F90u;
            goto label_356f90;
        }
    }
    ctx->pc = 0x356F78u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x356f78: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x356F78u));
        // 0x356f7c: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x356F7Cu));
        // 0x356f80: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x356F80u));
    }
    // 0x356f84: 0x80d375c  j           func_34DD70
    // 0x356f88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x34DD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34DD70u, 0x356F84u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x356f8c: 0x0  nop
    // NOP
label_356f90:
    // 0x356f90: 0x8e040050  lw          $a0, 0x50($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 80), 0x356f90u));
    // 0x356f94: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x356f94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x356f98: 0x16200003  bnez        $s1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x356f98 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x356f9c: 0x64300b  movn        $a2, $v1, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
        if (branch_taken_0x356f98) {
            ctx->pc = 0x356FA8u;
            goto label_356fa8;
        }
    }
    ctx->pc = 0x356FA0u;
    // 0x356fa0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x356fa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x356fa4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x356fa0) {
            ctx->pc = 0x356FC0u;
            goto label_356fc0;
        }
    }
label_356fa8:
    // 0x356fa8: 0xae110050  sw          $s1, 0x50($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 17), 0x356fa8u);
    // 0x356fac: 0xc0282d  daddu       $a1, $a2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x356fb0: 0xc0d5bf6  jal         func_356FD8
    SET_GPR_U32(ctx, 31, 0x356FB8u);
    // 0x356fb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00356FD8_0x356fd8, 0x356fd8u, 0x356fb8u)) {
        return;
    }
    ctx->pc = 0x356FB8u;
label_356fb8:
    {
        uint64_t bb_r3 = 0;
        // 0x356fb8: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x356fbc: 0xae030044  sw          $v1, 0x44($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 68), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x356FBCu);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_356fc0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x356fc0: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x356FC0u));
        // 0x356fc4: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x356FC4u));
        // 0x356fc8: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x356FC8u));
    }
    // 0x356fcc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x356fd0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x356FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x356fd4: 0x0  nop
    // NOP
    ctx->pc = 0x356fd8u;
}