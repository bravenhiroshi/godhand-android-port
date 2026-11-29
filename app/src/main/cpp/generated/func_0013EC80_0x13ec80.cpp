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

// Function: func_0013EC80
// Address: 0x13ec80 - 0x13ecf0
void func_0013EC80_0x13ec80(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0013EC80_0x13ec80");
#endif

    if (__builtin_expect(ctx->pc != 0x13ec80u, 0)) {
        switch (ctx->pc) {
            case 0x13eca4u: goto label_13eca4;
            case 0x13ecbcu: goto label_13ecbc;
            default: break;
        }
    }

    ctx->pc = 0x13ec80u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x13ec80: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x13ec84: 0x3c030078  lui         $v1, 0x78
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x13ec88: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x13EC88u);
        // 0x13ec8c: 0x8c625628  lw          $v0, 0x5628($v1)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x785628u));
        // 0x13ec90: 0x24705628  addiu       $s0, $v1, 0x5628
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 22056));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x13ec94: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x13ec94u;
    {
        const bool branch_taken_0x13ec94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13EC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13EC94u;
        // 0x13ec98: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x13ec98u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x13ec94) {
            ctx->pc = 0x13ECBCu;
            goto label_13ecbc;
        }
    }
    // 0x13ec9c: 0xc04f1d6  jal         func_13C758
    SET_GPR_U32(ctx, 31, 0x13ECA4u);
    if (!runtime->callDirectStatic(rdram, ctx, &GetOrInitSingletonC_13C758_0x13c758, 0x13c758u, 0x13eca4u)) {
        return;
    }
    ctx->pc = 0x13ECA4u;
label_13eca4:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x13eca4: 0x3c050042  lui         $a1, 0x42
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x13eca8: 0x3c060046  lui         $a2, 0x46
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x13ecac: 0x24a5e0d8  addiu       $a1, $a1, -0x1F28
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294959320)))));
        // 0x13ecb0: 0x24c60d28  addiu       $a2, $a2, 0xD28
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 3368)))));
        // 0x13ecb4: 0xc0c7baa  jal         func_31EEA8
        SET_GPR_U32(ctx, 31, 0x13ECBCu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x13ecb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField_0_4_8_31EEA8_0x31eea8, 0x31eea8u, 0x13ecbcu)) {
        return;
    }
    ctx->pc = 0x13ECBCu;
label_13ecbc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x13ecbc: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x13ecc0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x13ECC0u));
        // 0x13ecc4: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x13ECC4u));
    }
    // 0x13ecc8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x13eccc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13ECC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13ECD0u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x13ecd0: 0xa080007b  sb          $zero, 0x7B($a0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 123), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x13ECD0u);
        // 0x13ecd4: 0x0  nop
        // NOP
        // 0x13ecd8: 0xac8200a0  sw          $v0, 0xA0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 160), static_cast<uint32_t>(bb_r2), ctx->pc = 0x13ECD8u);
        // 0x13ecdc: 0x0  nop
        // NOP
        // 0x13ece0: 0xac8200a0  sw          $v0, 0xA0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 160), static_cast<uint32_t>(bb_r2), ctx->pc = 0x13ECE0u);
        // 0x13ece4: 0x0  nop
        // NOP
        // 0x13ece8: 0x0  nop
        // NOP
        // 0x13ecec: 0x0  nop
        // NOP
        ctx->pc = 0x13ecf0u;
    }
}