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

// Function: getDevice
// Address: 0x330480 - 0x330518
void getDevice_0x330480(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("getDevice_0x330480");
#endif

    if (__builtin_expect(ctx->pc != 0x330480u, 0)) {
        switch (ctx->pc) {
            case 0x3304acu: goto label_3304ac;
            case 0x3304c0u: goto label_3304c0;
            case 0x3304d4u: goto label_3304d4;
            default: break;
        }
    }

    ctx->pc = 0x330480u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x330480: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x330484: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x330484u);
        // 0x330488: 0x882d  daddu       $s1, $zero, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33048c: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33048Cu);
        // 0x330490: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x330490u);
        // 0x330494: 0xffb40020  sd          $s4, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x330494u);
        // 0x330498: 0xffb50028  sd          $s5, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x330498u);
        // 0x33049c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33049Cu);
        // 0x3304a0: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r31, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3304A0u);
        // 0x3304a4: 0xc0e9637  jal         func_3A58DC
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x3304ACu))));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x3304a8: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &strlen_0x3a58dc, 0x3a58dcu, 0x3304acu)) {
        return;
    }
    ctx->pc = 0x3304ACu;
label_3304ac:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r18 = 0;
        // 0x3304ac: 0x40982d  daddu       $s3, $v0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3304b0: 0x3c020075  lui         $v0, 0x75
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x3304b4: 0x24525e84  addiu       $s2, $v0, 0x5E84
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 24196)))));
        // 0x3304b8: 0x2655fffc  addiu       $s5, $s2, -0x4
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(static_cast<uint32_t>(bb_r18), 4294967292));
        // 0x3304bc: 0x118100  sll         $s0, $s1, 4
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
label_3304c0:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3304c0: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x3304c4: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3304c8: 0x2122821  addu        $a1, $s0, $s2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
        // 0x3304cc: 0xc0e96f6  jal         func_3A5BD8
        SET_GPR_U32(ctx, 31, 0x3304D4u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3304d0: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &strncmp_0x3a5bd8, 0x3a5bd8u, 0x3304d4u)) {
        return;
    }
    ctx->pc = 0x3304D4u;
label_3304d4:
    // 0x3304d4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3304d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3304d8: 0x2e230020  sltiu       $v1, $s1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
        if (branch_taken_0x3304d4) {
            ctx->pc = 0x3304E8u;
            goto label_3304e8;
        }
    }
    // 0x3304dc: 0x2151821  addu        $v1, $s0, $s5
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x3304e0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3304e0u;
    {
        const bool branch_taken_0x3304e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3304E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3304E0u;
        // 0x3304e4: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x3304e4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3304e0) {
            ctx->pc = 0x3304F4u;
            goto label_3304f4;
        }
    }
    ctx->pc = 0x3304E8u;
label_3304e8:
    // 0x3304e8: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x3304e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x3304ec: 0x118100  sll         $s0, $s1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
        if (branch_taken_0x3304e8) {
            ctx->pc = 0x3304C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3304c0;
        }
    }
    // 0x3304f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3304f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3304f4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3304f4: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3304F4u));
        // 0x3304f8: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x3304F8u));
        // 0x3304fc: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3304FCu));
        // 0x330500: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x330500u));
        // 0x330504: 0xdfb40020  ld          $s4, 0x20($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x330504u));
        // 0x330508: 0xdfb50028  ld          $s5, 0x28($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x330508u));
        // 0x33050c: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x33050Cu));
    }
    // 0x330510: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x330514: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x330510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x330518u;
}