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

// Function: func_001DCDA8
// Address: 0x1dcda8 - 0x1dce60
void func_001DCDA8_0x1dcda8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001DCDA8_0x1dcda8");
#endif

    if (__builtin_expect(ctx->pc != 0x1dcda8u, 0)) {
        switch (ctx->pc) {
            case 0x1dcdbcu: goto label_1dcdbc;
            case 0x1dcdccu: goto label_1dcdcc;
            case 0x1dcddcu: goto label_1dcddc;
            case 0x1dcdecu: goto label_1dcdec;
            case 0x1dcdfcu: goto label_1dcdfc;
            case 0x1dce0cu: goto label_1dce0c;
            case 0x1dce1cu: goto label_1dce1c;
            case 0x1dce2cu: goto label_1dce2c;
            case 0x1dce3cu: goto label_1dce3c;
            default: break;
        }
    }

    ctx->pc = 0x1dcda8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1dcda8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1dcdac: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DCDACu);
        // 0x1dcdb0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1DCDB0u);
        // 0x1dcdb4: 0xc07706a  jal         func_1DC1A8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1DCDBCu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1dcdb8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &PartHolder_markIfSequence_0x1dc1a8, 0x1dc1a8u, 0x1dcdbcu)) {
        return;
    }
    ctx->pc = 0x1DCDBCu;
label_1dcdbc:
    // 0x1dcdbc: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x1dcdbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1dcdc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1dcdbc) {
            ctx->pc = 0x1DCE4Cu;
            goto label_1dce4c;
        }
    }
    // 0x1dcdc4: 0xc0770ae  jal         func_1DC2B8
    SET_GPR_U32(ctx, 31, 0x1DCDCCu);
    // 0x1dcdc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DC2B8_0x1dc2b8, 0x1dc2b8u, 0x1dcdccu)) {
        return;
    }
    ctx->pc = 0x1DCDCCu;
label_1dcdcc:
    // 0x1dcdcc: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x1dcdcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1dcdd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1dcdcc) {
            ctx->pc = 0x1DCE4Cu;
            goto label_1dce4c;
        }
    }
    // 0x1dcdd4: 0xc077130  jal         func_1DC4C0
    SET_GPR_U32(ctx, 31, 0x1DCDDCu);
    // 0x1dcdd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DC4C0_0x1dc4c0, 0x1dc4c0u, 0x1dcddcu)) {
        return;
    }
    ctx->pc = 0x1DCDDCu;
label_1dcddc:
    // 0x1dcddc: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x1dcddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1dcde0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1dcddc) {
            ctx->pc = 0x1DCE4Cu;
            goto label_1dce4c;
        }
    }
    // 0x1dcde4: 0xc07717e  jal         func_1DC5F8
    SET_GPR_U32(ctx, 31, 0x1DCDECu);
    // 0x1dcde8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SlotObj_markIfBothKinds_0x1dc5f8, 0x1dc5f8u, 0x1dcdecu)) {
        return;
    }
    ctx->pc = 0x1DCDECu;
label_1dcdec:
    // 0x1dcdec: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x1dcdec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1dcdf0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1dcdec) {
            ctx->pc = 0x1DCE4Cu;
            goto label_1dce4c;
        }
    }
    // 0x1dcdf4: 0xc0771c4  jal         func_1DC710
    SET_GPR_U32(ctx, 31, 0x1DCDFCu);
    // 0x1dcdf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &PartHolder_markIfFound_0x1dc710, 0x1dc710u, 0x1dcdfcu)) {
        return;
    }
    ctx->pc = 0x1DCDFCu;
label_1dcdfc:
    // 0x1dcdfc: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x1dcdfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1dce00: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x1dcdfc) {
            ctx->pc = 0x1DCE4Cu;
            goto label_1dce4c;
        }
    }
    // 0x1dce04: 0xc0771e6  jal         func_1DC798
    SET_GPR_U32(ctx, 31, 0x1DCE0Cu);
    // 0x1dce08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DC798_0x1dc798, 0x1dc798u, 0x1dce0cu)) {
        return;
    }
    ctx->pc = 0x1DCE0Cu;
label_1dce0c:
    // 0x1dce0c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x1dce0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1dce10: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x1dce0c) {
            ctx->pc = 0x1DCE4Cu;
            goto label_1dce4c;
        }
    }
    // 0x1dce14: 0xc077260  jal         func_1DC980
    SET_GPR_U32(ctx, 31, 0x1DCE1Cu);
    // 0x1dce18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DC980_0x1dc980, 0x1dc980u, 0x1dce1cu)) {
        return;
    }
    ctx->pc = 0x1DCE1Cu;
label_1dce1c:
    // 0x1dce1c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1dce1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1dce20: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        if (branch_taken_0x1dce1c) {
            ctx->pc = 0x1DCE4Cu;
            goto label_1dce4c;
        }
    }
    // 0x1dce24: 0xc0772b6  jal         func_1DCAD8
    SET_GPR_U32(ctx, 31, 0x1DCE2Cu);
    // 0x1dce28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DCAD8_0x1dcad8, 0x1dcad8u, 0x1dce2cu)) {
        return;
    }
    ctx->pc = 0x1DCE2Cu;
label_1dce2c:
    // 0x1dce2c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1dce2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1dce2c) {
            // 0x1dce30: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
            ctx->pc = 0x1DCE4Cu;
            goto label_1dce4c;
        }
    }
    // 0x1dce34: 0xc07730c  jal         func_1DCC30
    SET_GPR_U32(ctx, 31, 0x1DCE3Cu);
    // 0x1dce38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001DCC30_0x1dcc30, 0x1dcc30u, 0x1dce3cu)) {
        return;
    }
    ctx->pc = 0x1DCE3Cu;
label_1dce3c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1dce3c: 0x24040008  addiu       $a0, $zero, 0x8
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x1dce40: 0x24030009  addiu       $v1, $zero, 0x9
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        // 0x1dce44: 0x82180b  movn        $v1, $a0, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
        // 0x1dce48: 0x60102d  daddu       $v0, $v1, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1dce4c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1dce4c: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1DCE4Cu));
        // 0x1dce50: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1DCE50u));
    }
    // 0x1dce54: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1dce58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DCE54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1dce5c: 0x0  nop
    // NOP
    ctx->pc = 0x1dce60u;
}