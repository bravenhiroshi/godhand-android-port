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

// Function: func_00178A18
// Address: 0x178a18 - 0x178a70
void func_00178A18_0x178a18(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00178A18_0x178a18");
#endif

    if (__builtin_expect(ctx->pc != 0x178a18u, 0)) {
        switch (ctx->pc) {
            case 0x178a3cu: goto label_178a3c;
            case 0x178a54u: goto label_178a54;
            default: break;
        }
    }

    ctx->pc = 0x178a18u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x178a18: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x178a1c: 0x3c030078  lui         $v1, 0x78
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x178a20: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x178A20u);
        // 0x178a24: 0x8c625918  lw          $v0, 0x5918($v1)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x785918u));
        // 0x178a28: 0x24705918  addiu       $s0, $v1, 0x5918
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 22808));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x178a2c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x178a2cu;
    {
        const bool branch_taken_0x178a2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x178A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178A2Cu;
        // 0x178a30: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x178a30u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x178a2c) {
            ctx->pc = 0x178A54u;
            goto label_178a54;
        }
    }
    // 0x178a34: 0xc06e016  jal         func_1B8058
    SET_GPR_U32(ctx, 31, 0x178A3Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &GetOrInitGlobal785878_1B8058_0x1b8058, 0x1b8058u, 0x178a3cu)) {
        return;
    }
    ctx->pc = 0x178A3Cu;
label_178a3c:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x178a3c: 0x3c050042  lui         $a1, 0x42
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x178a40: 0x3c060078  lui         $a2, 0x78
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x178a44: 0x24a51640  addiu       $a1, $a1, 0x1640
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 5696)))));
        // 0x178a48: 0x24c65878  addiu       $a2, $a2, 0x5878
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 22648)))));
        // 0x178a4c: 0xc0c7baa  jal         func_31EEA8
        SET_GPR_U32(ctx, 31, 0x178A54u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x178a50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField_0_4_8_31EEA8_0x31eea8, 0x31eea8u, 0x178a54u)) {
        return;
    }
    ctx->pc = 0x178A54u;
label_178a54:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x178a54: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x178a58: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x178A58u));
        // 0x178a5c: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x178A5Cu));
    }
    // 0x178a60: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x178a64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x178a68: 0xa08202f4  sb          $v0, 0x2F4($a0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 4), 756), (uint8_t)GPR_U32(ctx, 2), 0x178a68u);
    // 0x178a6c: 0x0  nop
    // NOP
    ctx->pc = 0x178a70u;
}