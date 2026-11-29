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

// Function: func_00333B40
// Address: 0x333b40 - 0x333c00
void func_00333B40_0x333b40(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00333B40_0x333b40");
#endif

    if (__builtin_expect(ctx->pc != 0x333b40u, 0)) {
        switch (ctx->pc) {
            case 0x333b70u: goto label_333b70;
            case 0x333ba8u: goto label_333ba8;
            case 0x333bc4u: goto label_333bc4;
            case 0x333bd4u: goto label_333bd4;
            case 0x333be4u: goto label_333be4;
            default: break;
        }
    }

    ctx->pc = 0x333b40u;

    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x333b40: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x333b44: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x333B44u);
        // 0x333b48: 0xc0802d  daddu       $s0, $a2, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x333b4c: 0xffb10018  sd          $s1, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x333B4Cu);
        // 0x333b50: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x333b54: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x333B54u);
        // 0x333b58: 0xa0902d  daddu       $s2, $a1, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x333b5c: 0x24060010  addiu       $a2, $zero, 0x10
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 16)))));
        // 0x333b60: 0x3a0282d  daddu       $a1, $sp, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x333b64: 0xffbf0028  sd          $ra, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x333B64u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x333b68: 0xc0ea48a  jal         func_3A9228
    SET_GPR_U32(ctx, 31, 0x333B70u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333B68u;
    // 0x333b6c: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17), 0x333b6cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A9228_0x3a9228, 0x3a9228u, 0x333b70u)) {
        return;
    }
    ctx->pc = 0x333B70u;
label_333b70:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x333b70: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x333b74: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x333b78: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x333b7c: 0xae420000  sw          $v0, 0x0($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x333B7Cu);
        // 0x333b80: 0x24060010  addiu       $a2, $zero, 0x10
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        // 0x333b84: 0x8fa20000  lw          $v0, 0x0($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x333B84u)))));
        // 0x333b88: 0x80430000  lb          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x333B88u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x333b8c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x333b8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x333b90: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        if (branch_taken_0x333b8c) {
            ctx->pc = 0x333B98u;
            goto label_333b98;
        }
    }
    // 0x333b94: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x333b94u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x333b94u);
label_333b98:
    // 0x333b98: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x333b98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x333b98) {
            // 0x333b9c: 0x3c040045  lui         $a0, 0x45 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
            ctx->pc = 0x333BB8u;
            goto label_333bb8;
        }
    }
    // 0x333ba0: 0xc0ea48a  jal         func_3A9228
    SET_GPR_U32(ctx, 31, 0x333BA8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x333BA0u;
    // 0x333ba4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 0), 0x333ba4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A9228_0x3a9228, 0x3a9228u, 0x333ba8u)) {
        return;
    }
    ctx->pc = 0x333BA8u;
label_333ba8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x333ba8: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x333bac: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x333bb0: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x333BB0u);
        // 0x333bb4: 0x3c040045  lui         $a0, 0x45
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_333bb8:
    // 0x333bb8: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x333bbc: 0xc0c9814  jal         func_326050
    SET_GPR_U32(ctx, 31, 0x333BC4u);
    // 0x333bc0: 0x24844570  addiu       $a0, $a0, 0x4570 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17776));
    if (!runtime->callDirectStatic(rdram, ctx, &LogPrintf_0x326050, 0x326050u, 0x333bc4u)) {
        return;
    }
label_333bc4:
    // 0x333bc4: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x333bc8: 0x8e450000  lw          $a1, 0x0($s2)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x333bc8u));
    // 0x333bcc: 0xc0c9814  jal         func_326050
    SET_GPR_U32(ctx, 31, 0x333BD4u);
    // 0x333bd0: 0x24844588  addiu       $a0, $a0, 0x4588 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17800));
    if (!runtime->callDirectStatic(rdram, ctx, &LogPrintf_0x326050, 0x326050u, 0x333bd4u)) {
        return;
    }
label_333bd4:
    // 0x333bd4: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x333bd8: 0x8e050000  lw          $a1, 0x0($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x333bd8u));
    // 0x333bdc: 0xc0c9814  jal         func_326050
    SET_GPR_U32(ctx, 31, 0x333BE4u);
    // 0x333be0: 0x24844598  addiu       $a0, $a0, 0x4598 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17816));
    if (!runtime->callDirectStatic(rdram, ctx, &LogPrintf_0x326050, 0x326050u, 0x333be4u)) {
        return;
    }
    ctx->pc = 0x333BE4u;
label_333be4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x333be4: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x333be8: 0xdfb00010  ld          $s0, 0x10($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x333BE8u));
        // 0x333bec: 0xdfb10018  ld          $s1, 0x18($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x333BECu));
        // 0x333bf0: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x333BF0u));
        // 0x333bf4: 0xdfbf0028  ld          $ra, 0x28($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x333BF4u));
    }
    // 0x333bf8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x333bfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x333C00u;
}