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

// Function: func_0014E538
// Address: 0x14e538 - 0x14e598
void func_0014E538_0x14e538(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0014E538_0x14e538");
#endif

    if (__builtin_expect(ctx->pc != 0x14e538u, 0)) {
        switch (ctx->pc) {
            case 0x14e55cu: goto label_14e55c;
            case 0x14e574u: goto label_14e574;
            default: break;
        }
    }

    ctx->pc = 0x14e538u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14e538: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x14e53c: 0x3c030078  lui         $v1, 0x78
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x14e540: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14E540u);
        // 0x14e544: 0x8c6256d8  lw          $v0, 0x56D8($v1)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7856D8u));
        // 0x14e548: 0x247056d8  addiu       $s0, $v1, 0x56D8
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 22232));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x14e54c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x14e54cu;
    {
        const bool branch_taken_0x14e54c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14E550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14E54Cu;
        // 0x14e550: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x14e550u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x14e54c) {
            ctx->pc = 0x14E574u;
            goto label_14e574;
        }
    }
    // 0x14e554: 0xc05418e  jal         func_150638
    SET_GPR_U32(ctx, 31, 0x14E55Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &GetOrInitSingletonD_150638_0x150638, 0x150638u, 0x14e55cu)) {
        return;
    }
    ctx->pc = 0x14E55Cu;
label_14e55c:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x14e55c: 0x3c050042  lui         $a1, 0x42
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x14e560: 0x3c060046  lui         $a2, 0x46
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x14e564: 0x24a5ead8  addiu       $a1, $a1, -0x1528
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294961880)))));
        // 0x14e568: 0x24c60d30  addiu       $a2, $a2, 0xD30
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 3376)))));
        // 0x14e56c: 0xc0c7baa  jal         func_31EEA8
        SET_GPR_U32(ctx, 31, 0x14E574u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x14e570: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField_0_4_8_31EEA8_0x31eea8, 0x31eea8u, 0x14e574u)) {
        return;
    }
    ctx->pc = 0x14E574u;
label_14e574:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14e574: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14e578: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x14E578u));
        // 0x14e57c: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x14E57Cu));
    }
    // 0x14e580: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x14e584: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14E580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14E588u;
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x14e588: 0xac8502c0  sw          $a1, 0x2C0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 704), GPR_U32(ctx, 5), ctx->pc = 0x14E588u);
        // 0x14e58c: 0x0  nop
        // NOP
        // 0x14e590: 0xac820250  sw          $v0, 0x250($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 592), GPR_U32(ctx, 2), ctx->pc = 0x14E590u);
        // 0x14e594: 0x0  nop
        // NOP
        ctx->pc = 0x14e598u;
    }
}