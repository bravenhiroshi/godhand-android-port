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

// Function: func_0037FB70
// Address: 0x37fb70 - 0x37fc28
void func_0037FB70_0x37fb70(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0037FB70_0x37fb70");
#endif

    if (__builtin_expect(ctx->pc != 0x37fb70u, 0)) {
        switch (ctx->pc) {
            case 0x37fba0u: goto label_37fba0;
            case 0x37fbacu: goto label_37fbac;
            case 0x37fbc0u: goto label_37fbc0;
            case 0x37fbccu: goto label_37fbcc;
            case 0x37fbd8u: goto label_37fbd8;
            case 0x37fbe4u: goto label_37fbe4;
            case 0x37fbf0u: goto label_37fbf0;
            case 0x37fc04u: goto label_37fc04;
            default: break;
        }
    }

    ctx->pc = 0x37fb70u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37fb70: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x37fb74: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37fb78: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37FB78u);
        // 0x37fb7c: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37FB7Cu);
        // 0x37fb80: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37fb84: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37FB84u);
        // 0x37fb88: 0x26300348  addiu       $s0, $s1, 0x348
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 840));
        // 0x37fb8c: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37FB8Cu);
        // 0x37fb90: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37FB90u);
        // 0x37fb94: 0x26330318  addiu       $s3, $s1, 0x318
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 792));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x37fb98: 0xc0cb734  jal         func_32DCD0
    SET_GPR_U32(ctx, 31, 0x37FBA0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FB98u;
    // 0x37fb9c: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 32), 0x37fb9cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032DCD0_0x32dcd0, 0x32dcd0u, 0x37fba0u)) {
        return;
    }
label_37fba0:
    // 0x37fba0: 0x40902d  daddu       $s2, $v0, $zero
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37fba4: 0xc0ca7e6  jal         func_329F98
    SET_GPR_U32(ctx, 31, 0x37FBACu);
    // 0x37fba8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GuardedCall_00329FD0_329F98_0x329f98, 0x329f98u, 0x37fbacu)) {
        return;
    }
label_37fbac:
    // 0x37fbac: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x37fbb0: 0x54430017  bnel        $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x37fbb0u;
    {
        const bool branch_taken_0x37fbb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x37fbb0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37FBB0u;
            // 0x37fbb4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x37fbb4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37FC10u;
            goto label_37fc10;
        }
    }
    // 0x37fbb8: 0xc0cb846  jal         func_32E118
    SET_GPR_U32(ctx, 31, 0x37FBC0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FBB8u;
    // 0x37fbbc: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 32), 0x37fbbcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032E118_0x32e118, 0x32e118u, 0x37fbc0u)) {
        return;
    }
label_37fbc0:
    // 0x37fbc0: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37fbc4: 0xc0ca94c  jal         func_32A530
    SET_GPR_U32(ctx, 31, 0x37FBCCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FBC4u;
    // 0x37fbc8: 0xae220348  sw          $v0, 0x348($s1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 840), GPR_U32(ctx, 2), 0x37fbc8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032A530_0x32a530, 0x32a530u, 0x37fbccu)) {
        return;
    }
label_37fbcc:
    // 0x37fbcc: 0x8e040020  lw          $a0, 0x20($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 32), 0x37fbccu));
    // 0x37fbd0: 0xc0cb87c  jal         func_32E1F0
    SET_GPR_U32(ctx, 31, 0x37FBD8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FBD0u;
    // 0x37fbd4: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2), 0x37fbd4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032E1F0_0x32e1f0, 0x32e1f0u, 0x37fbd8u)) {
        return;
    }
label_37fbd8:
    // 0x37fbd8: 0x8e040020  lw          $a0, 0x20($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 32), 0x37fbd8u));
    // 0x37fbdc: 0xc0cb8a0  jal         func_32E280
    SET_GPR_U32(ctx, 31, 0x37FBE4u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FBDCu;
    // 0x37fbe0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2), 0x37fbe0u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032E280_0x32e280, 0x32e280u, 0x37fbe4u)) {
        return;
    }
label_37fbe4:
    // 0x37fbe4: 0x8e040020  lw          $a0, 0x20($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 32), 0x37fbe4u));
    // 0x37fbe8: 0xc0cb8c4  jal         func_32E310
    SET_GPR_U32(ctx, 31, 0x37FBF0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37FBE8u;
    // 0x37fbec: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2), 0x37fbecu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032E310_0x32e310, 0x32e310u, 0x37fbf0u)) {
        return;
    }
    ctx->pc = 0x37FBF0u;
label_37fbf0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x37fbf0: 0xae020010  sw          $v0, 0x10($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), GPR_U32(ctx, 2), ctx->pc = 0x37FBF0u);
        // 0x37fbf4: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x37fbf8: 0x260302d  daddu       $a2, $s3, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37fbfc: 0xc0e0758  jal         func_381D60
        SET_GPR_U32(ctx, 31, 0x37FC04u);
    }
    // 0x37fc00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00381D60_0x381d60, 0x381d60u, 0x37fc04u)) {
        return;
    }
    ctx->pc = 0x37FC04u;
label_37fc04:
    {
        uint64_t bb_r2 = 0;
        // 0x37fc04: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x37fc08: 0xa2220002  sb          $v0, 0x2($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37FC08u);
        // 0x37fc0c: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37FC0Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_37fc10:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37fc10: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x37FC10u));
        // 0x37fc14: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x37FC14u));
        // 0x37fc18: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x37FC18u));
        // 0x37fc1c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x37FC1Cu));
    }
    // 0x37fc20: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x37fc24: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37FC20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37FC28u;
}