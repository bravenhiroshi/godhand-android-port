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

// Function: __ls__7ostreami
// Address: 0x388a00 - 0x388aa0
void ps2___ls__7ostreami_0x388a00(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___ls__7ostreami_0x388a00");
#endif

    if (__builtin_expect(ctx->pc != 0x388a00u, 0)) {
        switch (ctx->pc) {
            case 0x388a40u: goto label_388a40;
            case 0x388a84u: goto label_388a84;
            default: break;
        }
    }

    ctx->pc = 0x388a00u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x388a00: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x388a04: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388A04u);
        // 0x388a08: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388A08u);
        // 0x388a0c: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388A0Cu);
        // 0x388a10: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x388a14: 0x8e040000  lw          $a0, 0x0($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388A14u)))));
        // 0x388a18: 0x9082001a  lbu         $v0, 0x1A($a0)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 26), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388A18u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x388a1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x388a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x388a20: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x388a1c) {
            ctx->pc = 0x388A2Cu;
            goto label_388a2c;
        }
    }
    ctx->pc = 0x388A24u;
    // 0x388a24: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x388a24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x388a28: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x388a24) {
            ctx->pc = 0x388A44u;
            goto label_388a44;
        }
    }
label_388a2c:
    // 0x388a2c: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x388a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x388a2cu));
    // 0x388a30: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x388a30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x388a34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x388a30) {
            ctx->pc = 0x388A44u;
            goto label_388a44;
        }
    }
    // 0x388a38: 0xc0e249a  jal         func_389268
    SET_GPR_U32(ctx, 31, 0x388A40u);
    if (!runtime->callDirectStatic(rdram, ctx, &flush__7ostream_0x389268, 0x389268u, 0x388a40u)) {
        return;
    }
label_388a40:
    // 0x388a40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x388a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_388a44:
    // 0x388a44: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x388a44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x388a48: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x388a44) {
            ctx->pc = 0x388A88u;
            goto label_388a88;
        }
    }
    // 0x388a4c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x388a4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388a50: 0x4a10008  bgez        $a1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x388a50 = (GPR_S64(ctx, 5) >= 0);
        // 0x388a54: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x388a50) {
            ctx->pc = 0x388A74u;
            goto label_388a74;
        }
    }
    ctx->pc = 0x388A58u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x388a58: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x388A58u)))));
        // 0x388a5c: 0xdc620010  ld          $v0, 0x10($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x388A5Cu)));
        // 0x388a60: 0x30420060  andi        $v0, $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)96));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x388a64: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x388a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x388a64) {
            // 0x388a68: 0x5283c  dsll32      $a1, $a1, 0 (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
            ctx->pc = 0x388A78u;
            goto label_388a78;
        }
    }
    ctx->pc = 0x388A6Cu;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x388a6c: 0x52823  negu        $a1, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 0), static_cast<uint32_t>(bb_r5))))));
        // 0x388a70: 0x2406ffff  addiu       $a2, $zero, -0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_388a74:
    // 0x388a74: 0x5283c  dsll32      $a1, $a1, 0
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
label_388a78:
    // 0x388a78: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388a7c: 0xc0e2198  jal         func_388660
    SET_GPR_U32(ctx, 31, 0x388A84u);
    // 0x388a80: 0x5283e  dsrl32      $a1, $a1, 0 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    if (!runtime->callDirectStatic(rdram, ctx, &write_int__FR7ostreamUxi_0x388660, 0x388660u, 0x388a84u)) {
        return;
    }
label_388a84:
    // 0x388a84: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x388a84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_388a88:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x388a88: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x388A88u));
        // 0x388a8c: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x388A8Cu));
        // 0x388a90: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x388A90u));
    }
    // 0x388a94: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x388a98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388A94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x388a9c: 0x0  nop
    // NOP
    ctx->pc = 0x388aa0u;
}