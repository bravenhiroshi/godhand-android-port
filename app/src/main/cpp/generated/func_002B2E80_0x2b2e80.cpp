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

// Function: func_002B2E80
// Address: 0x2b2e80 - 0x2b2f38
void func_002B2E80_0x2b2e80(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002B2E80_0x2b2e80");
#endif

    if (__builtin_expect(ctx->pc != 0x2b2e80u, 0)) {
        switch (ctx->pc) {
            case 0x2b2eb8u: goto label_2b2eb8;
            case 0x2b2ee0u: goto label_2b2ee0;
            case 0x2b2ef4u: goto label_2b2ef4;
            default: break;
        }
    }

    ctx->pc = 0x2b2e80u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b2e80: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2b2e84: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B2E84u);
        // 0x2b2e88: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B2E88u);
        // 0x2b2e8c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2b2e90: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B2E90u);
        // 0x2b2e94: 0x8e020018  lw          $v0, 0x18($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 24), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2B2E94u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2b2e98: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2b2e98u;
    {
        const bool branch_taken_0x2b2e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b2e98) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2E98u;
            // 0x2b2e9c: 0x8c440304  lw          $a0, 0x304($v0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 772), 0x2b2e9cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2EA8u;
            goto label_2b2ea8;
        }
    }
    ctx->pc = 0x2B2EA0u;
    // 0x2b2ea0: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2b2ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2b2ea4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2b2ea0) {
            ctx->pc = 0x2B2EBCu;
            goto label_2b2ebc;
        }
    }
    ctx->pc = 0x2B2EA8u;
label_2b2ea8:
    {
        uint64_t bb_r5 = 0;
        // 0x2b2ea8: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2b2eac: 0x24a5b1e0  addiu       $a1, $a1, -0x4E20
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294947296)))));
        // 0x2b2eb0: 0xc0c733c  jal         func_31CCF0
        SET_GPR_U32(ctx, 31, 0x2B2EB8u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2b2eb4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SearchData_0x31ccf0, 0x31ccf0u, 0x2b2eb8u)) {
        return;
    }
label_2b2eb8:
    // 0x2b2eb8: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b2ebc:
    // 0x2b2ebc: 0x8e02001c  lw          $v0, 0x1C($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 28), 0x2b2ebcu));
    // 0x2b2ec0: 0x5222000f  beql        $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2b2ec0u;
    {
        const bool branch_taken_0x2b2ec0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b2ec0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B2EC0u;
            // 0x2b2ec4: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 24), 0x2b2ec4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B2F00u;
            goto label_2b2f00;
        }
    }
    ctx->pc = 0x2B2EC8u;
    // 0x2b2ec8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2b2ec8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b2ec8) {
            ctx->pc = 0x2B2EE0u;
            goto label_2b2ee0;
        }
    }
    // 0x2b2ed0: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x2b2ed4: 0x8e050020  lw          $a1, 0x20($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 32), 0x2b2ed4u));
    // 0x2b2ed8: 0xc0b2dfa  jal         func_2CB7E8
    SET_GPR_U32(ctx, 31, 0x2B2EE0u);
    // 0x2b2edc: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSndSeVoice_CheckEnd_0x2cb7e8, 0x2cb7e8u, 0x2b2ee0u)) {
        return;
    }
    ctx->pc = 0x2B2EE0u;
label_2b2ee0:
    // 0x2b2ee0: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2b2ee0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x2b2ee4: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x2b2ee0) {
            ctx->pc = 0x2B2EF8u;
            goto label_2b2ef8;
        }
    }
    // 0x2b2ee8: 0x220282d  daddu       $a1, $s1, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b2eec: 0xc0b2db8  jal         func_2CB6E0
    SET_GPR_U32(ctx, 31, 0x2B2EF4u);
    // 0x2b2ef0: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_ReserveSeSlot_0x2cb6e0, 0x2cb6e0u, 0x2b2ef4u)) {
        return;
    }
label_2b2ef4:
    // 0x2b2ef4: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x2b2ef4u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2), 0x2b2ef4u);
label_2b2ef8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2b2ef8: 0xae11001c  sw          $s1, 0x1C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), GPR_U32(ctx, 17), ctx->pc = 0x2B2EF8u);
        // 0x2b2efc: 0x8e020018  lw          $v0, 0x18($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), ctx->pc = 0x2B2EFCu));
    }
label_2b2f00:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2b2f00: 0x3402ffff  ori         $v0, $zero, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535));
        // 0x2b2f04: 0xa6020088  sh          $v0, 0x88($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 136), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B2F04u);
        // 0x2b2f08: 0x92020030  lbu         $v0, 0x30($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B2F08u))));
        // 0x2b2f0c: 0x8e030090  lw          $v1, 0x90($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 144), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2B2F0Cu)))));
        // 0x2b2f10: 0x8e04008c  lw          $a0, 0x8C($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 140), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2B2F10u)))));
        // 0x2b2f14: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x2b2f18: 0xa2020030  sb          $v0, 0x30($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 48), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2B2F18u);
        // 0x2b2f1c: 0xae030084  sw          $v1, 0x84($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 132), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2B2F1Cu);
        // 0x2b2f20: 0xae04007c  sw          $a0, 0x7C($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 124), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2B2F20u);
        // 0x2b2f24: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2B2F24u));
        // 0x2b2f28: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2B2F28u));
        // 0x2b2f2c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2B2F2Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2b2f30: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2b2f34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B2F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B2F38u;
}