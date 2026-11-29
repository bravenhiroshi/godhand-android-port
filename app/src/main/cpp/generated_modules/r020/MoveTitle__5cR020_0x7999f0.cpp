#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r020_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r020
{
// Function: MoveTitle__5cR020
// Address: 0x7999f0 - 0x799a98
void MoveTitle__5cR020_0x7999f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("MoveTitle__5cR020_0x7999f0");
#endif

    if (__builtin_expect(ctx->pc != 0x7999f0u, 0)) {
        switch (ctx->pc) {
            case 0x799a30u: goto label_799a30;
            case 0x799a40u: goto label_799a40;
            case 0x799a50u: goto label_799a50;
            case 0x799a60u: goto label_799a60;
            case 0x799a70u: goto label_799a70;
            case 0x799a80u: goto label_799a80;
            case 0x799a88u: goto label_799a88;
            default: break;
        }
    }


    ctx->pc = 0x7999f0u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7999f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x7999f4: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7999F4u);
        // 0x7999f8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7999F8u);
        // 0x7999fc: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x799a00: 0x92030001  lbu         $v1, 0x1($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 1), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799A00u))));
        // 0x799a04: 0x2c620006  sltiu       $v0, $v1, 0x6
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x799a08: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x799a08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x799a0c: 0x3c02007a  lui         $v0, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)122 << 16));
        if (branch_taken_0x799a08) {
            ctx->pc = 0x799A80u;
            goto label_799a80;
        }
    }
    ctx->pc = 0x799A10u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x799a10: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x799a14: 0x2442cb50  addiu       $v0, $v0, -0x34B0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294953808)))));
        // 0x799a18: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x799a1c: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x799A1Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x799a20: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x799A28u: goto label_799a28;
            case 0x799A38u: goto label_799a38;
            case 0x799A48u: goto label_799a48;
            case 0x799A58u: goto label_799a58;
            case 0x799A68u: goto label_799a68;
            case 0x799A78u: goto label_799a78;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799A20u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_799a28:
    // 0x799a28: 0xc1e6790  jal         func_799E40
    SET_GPR_U32(ctx, 31, 0x799A30u);
    // 0x799a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &titleInit__5cR020_0x799e40, 0x799E40u, 0x799A30u)) {
        return;
    }
    ctx->pc = 0x799A30u;
label_799a30:
    // 0x799a30: 0x10000013  b           . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x799a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x799a30) {
            ctx->pc = 0x799A80u;
            goto label_799a80;
        }
    }
label_799a38:
    // 0x799a38: 0xc1e6814  jal         func_79A050
    SET_GPR_U32(ctx, 31, 0x799A40u);
    // 0x799a3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &titlePressWait__5cR020_0x79a050, 0x79A050u, 0x799A40u)) {
        return;
    }
    ctx->pc = 0x799A40u;
label_799a40:
    // 0x799a40: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x799a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x799a40) {
            ctx->pc = 0x799A80u;
            goto label_799a80;
        }
    }
label_799a48:
    // 0x799a48: 0xc1e6926  jal         func_79A498
    SET_GPR_U32(ctx, 31, 0x799A50u);
    // 0x799a4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &titleGameSel__5cR020_0x79a498, 0x79A498u, 0x799A50u)) {
        return;
    }
    ctx->pc = 0x799A50u;
label_799a50:
    // 0x799a50: 0x1000000b  b           . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x799a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x799a50) {
            ctx->pc = 0x799A80u;
            goto label_799a80;
        }
    }
label_799a58:
    // 0x799a58: 0xc1e6c38  jal         func_79B0E0
    SET_GPR_U32(ctx, 31, 0x799A60u);
    // 0x799a5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &titleLevelSel__5cR020_0x79b0e0, 0x79B0E0u, 0x799A60u)) {
        return;
    }
    ctx->pc = 0x799A60u;
label_799a60:
    // 0x799a60: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x799a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x799a60) {
            ctx->pc = 0x799A80u;
            goto label_799a80;
        }
    }
label_799a68:
    // 0x799a68: 0xc1e6e7a  jal         func_79B9E8
    SET_GPR_U32(ctx, 31, 0x799A70u);
    // 0x799a6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &titleExit__5cR020_0x79b9e8, 0x79B9E8u, 0x799A70u)) {
        return;
    }
    ctx->pc = 0x799A70u;
label_799a70:
    // 0x799a70: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x799a70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x799a70) {
            ctx->pc = 0x799A80u;
            goto label_799a80;
        }
    }
label_799a78:
    // 0x799a78: 0xc1e6f70  jal         func_79BDC0
    SET_GPR_U32(ctx, 31, 0x799A80u);
    // 0x799a7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &titleLoop__5cR020_0x79bdc0, 0x79BDC0u, 0x799A80u)) {
        return;
    }
label_799a80:
    // 0x799a80: 0xc1e66a6  jal         func_799A98
    SET_GPR_U32(ctx, 31, 0x799A88u);
    // 0x799a84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &TitleID__5cR020_0x799a98, 0x799A98u, 0x799A88u)) {
        return;
    }
    ctx->pc = 0x799A88u;
label_799a88:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799a88: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x799A88u));
        // 0x799a8c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x799A8Cu));
    }
    // 0x799a90: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799a94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x799A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x799A98u;
}
} // namespace gh_r020
