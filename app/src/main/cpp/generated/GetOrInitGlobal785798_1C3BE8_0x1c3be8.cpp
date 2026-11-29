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

// Function: GetOrInitGlobal785798_1C3BE8
// Address: 0x1c3be8 - 0x1c3c58
void GetOrInitGlobal785798_1C3BE8_0x1c3be8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("GetOrInitGlobal785798_1C3BE8_0x1c3be8");
#endif

    if (__builtin_expect(ctx->pc != 0x1c3be8u, 0)) {
        switch (ctx->pc) {
            case 0x1c3c0cu: goto label_1c3c0c;
            case 0x1c3c24u: goto label_1c3c24;
            default: break;
        }
    }

    ctx->pc = 0x1c3be8u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1c3be8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1c3bec: 0x3c030078  lui         $v1, 0x78
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x1c3bf0: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1C3BF0u);
        // 0x1c3bf4: 0x8c625798  lw          $v0, 0x5798($v1)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x785798u));
        // 0x1c3bf8: 0x24705798  addiu       $s0, $v1, 0x5798
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 22424));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1c3bfc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1c3bfcu;
    {
        const bool branch_taken_0x1c3bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C3C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3BFCu;
        // 0x1c3c00: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x1c3c00u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3bfc) {
            ctx->pc = 0x1C3C24u;
            goto label_1c3c24;
        }
    }
    // 0x1c3c04: 0xc06e016  jal         func_1B8058
    SET_GPR_U32(ctx, 31, 0x1C3C0Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &GetOrInitGlobal785878_1B8058_0x1b8058, 0x1b8058u, 0x1c3c0cu)) {
        return;
    }
    ctx->pc = 0x1C3C0Cu;
label_1c3c0c:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x1c3c0c: 0x3c050043  lui         $a1, 0x43
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)67 << 16)))));
        // 0x1c3c10: 0x3c060078  lui         $a2, 0x78
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x1c3c14: 0x24a59d50  addiu       $a1, $a1, -0x62B0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294942032)))));
        // 0x1c3c18: 0x24c65878  addiu       $a2, $a2, 0x5878
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 22648)))));
        // 0x1c3c1c: 0xc0c7baa  jal         func_31EEA8
        SET_GPR_U32(ctx, 31, 0x1C3C24u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x1c3c20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField_0_4_8_31EEA8_0x31eea8, 0x31eea8u, 0x1c3c24u)) {
        return;
    }
    ctx->pc = 0x1C3C24u;
label_1c3c24:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1c3c24: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1c3c28: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1C3C28u));
        // 0x1c3c2c: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1C3C2Cu));
    }
    // 0x1c3c30: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1c3c34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3C30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C3C38u;
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x1c3c38: 0xac850608  sw          $a1, 0x608($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1544), static_cast<uint32_t>(bb_r5), ctx->pc = 0x1C3C38u);
        // 0x1c3c3c: 0x0  nop
        // NOP
        // 0x1c3c40: 0xac8705f0  sw          $a3, 0x5F0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1520), GPR_U32(ctx, 7), ctx->pc = 0x1C3C40u);
        // 0x1c3c44: 0x0  nop
        // NOP
        // 0x1c3c48: 0xac8005f0  sw          $zero, 0x5F0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1520), GPR_U32(ctx, 0), ctx->pc = 0x1C3C48u);
        // 0x1c3c4c: 0x0  nop
        // NOP
        // 0x1c3c50: 0xa48505f4  sh          $a1, 0x5F4($a0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 1524), (uint16_t)static_cast<uint32_t>(bb_r5), ctx->pc = 0x1C3C50u);
        // 0x1c3c54: 0x0  nop
        // NOP
        ctx->pc = 0x1c3c58u;
    }
}