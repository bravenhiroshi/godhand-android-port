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

// Function: func_0017D388
// Address: 0x17d388 - 0x17d3d8
void func_0017D388_0x17d388(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017D388_0x17d388");
#endif

    if (__builtin_expect(ctx->pc != 0x17d388u, 0)) {
        switch (ctx->pc) {
            case 0x17d3acu: goto label_17d3ac;
            case 0x17d3c4u: goto label_17d3c4;
            default: break;
        }
    }

    ctx->pc = 0x17d388u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x17d388: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x17d38c: 0x3c030078  lui         $v1, 0x78
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x17d390: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17D390u);
        // 0x17d394: 0x8c625998  lw          $v0, 0x5998($v1)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x785998u));
        // 0x17d398: 0x24705998  addiu       $s0, $v1, 0x5998
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 22936));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x17d39c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x17d39cu;
    {
        const bool branch_taken_0x17d39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x17D3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D39Cu;
        // 0x17d3a0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x17d3a0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17d39c) {
            ctx->pc = 0x17D3C4u;
            goto label_17d3c4;
        }
    }
    // 0x17d3a4: 0xc0723cc  jal         func_1C8F30
    SET_GPR_U32(ctx, 31, 0x17D3ACu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_001C8F30_0x1c8f30, 0x1c8f30u, 0x17d3acu)) {
        return;
    }
    ctx->pc = 0x17D3ACu;
label_17d3ac:
    {
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        // 0x17d3ac: 0x3c050042  lui         $a1, 0x42
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x17d3b0: 0x3c060078  lui         $a2, 0x78
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x17d3b4: 0x24a51e20  addiu       $a1, $a1, 0x1E20
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 7712)))));
        // 0x17d3b8: 0x24c658b8  addiu       $a2, $a2, 0x58B8
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 22712)))));
        // 0x17d3bc: 0xc0c7baa  jal         func_31EEA8
        SET_GPR_U32(ctx, 31, 0x17D3C4u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x17d3c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetField_0_4_8_31EEA8_0x31eea8, 0x31eea8u, 0x17d3c4u)) {
        return;
    }
    ctx->pc = 0x17D3C4u;
label_17d3c4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x17d3c4: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x17d3c8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x17D3C8u));
        // 0x17d3cc: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x17D3CCu));
    }
    // 0x17d3d0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x17d3d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D3D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D3D8u;
}