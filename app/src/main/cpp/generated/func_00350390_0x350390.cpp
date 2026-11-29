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

// Function: func_00350390
// Address: 0x350390 - 0x350418
void func_00350390_0x350390(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00350390_0x350390");
#endif

    if (__builtin_expect(ctx->pc != 0x350390u, 0)) {
        switch (ctx->pc) {
            case 0x3503d8u: goto label_3503d8;
            case 0x3503ecu: goto label_3503ec;
            default: break;
        }
    }

    ctx->pc = 0x350390u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x350390: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x350394: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x350394u);
        // 0x350398: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x350398u);
        // 0x35039c: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35039Cu);
        // 0x3503a0: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r19, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3503A0u);
        // 0x3503a4: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3503A4u);
        // 0x3503a8: 0x8c831fc0  lw          $v1, 0x1FC0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 8128), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3503A8u)))));
        // 0x3503ac: 0x8c730000  lw          $s3, 0x0($v1)
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3503ACu)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3503b0: 0x12600012  beqz        $s3, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x3503b0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        // 0x3503b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3503b0) {
            ctx->pc = 0x3503FCu;
            goto label_3503fc;
        }
    }
    ctx->pc = 0x3503B8u;
    {
        uint64_t bb_r2 = 0;
        // 0x3503b8: 0x68082  srl         $s0, $a2, 2
        SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 6), 2));
        // 0x3503bc: 0x24030010  addiu       $v1, $zero, 0x10
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        // 0x3503c0: 0x2e020011  sltiu       $v0, $s0, 0x11
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0));
        // 0x3503c4: 0x62800a  movz        $s0, $v1, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3503c8: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x3503c8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x3503cc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3503c8) {
            ctx->pc = 0x3503F8u;
            goto label_3503f8;
        }
    }
    ctx->pc = 0x3503D0u;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x3503d0: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3503d4: 0x240282d  daddu       $a1, $s2, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_3503d8:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x3503d8: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x3503dc: 0x220302d  daddu       $a2, $s1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3503e0: 0x26310004  addiu       $s1, $s1, 0x4
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4)))));
        // 0x3503e4: 0xc0db15a  jal         func_36C568
        SET_GPR_U32(ctx, 31, 0x3503ECu);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x3503e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036C568_0x36c568, 0x36c568u, 0x3503ecu)) {
        return;
    }
label_3503ec:
    // 0x3503ec: 0x250182a  slt         $v1, $s2, $s0
    ctx->pc = 0x3503ecu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x3503f0: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x3503f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x3503f4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3503f0) {
            ctx->pc = 0x3503D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3503d8;
        }
    }
label_3503f8:
    // 0x3503f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3503f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3503fc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3503fc: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3503FCu));
        // 0x350400: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x350400u));
        // 0x350404: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x350404u));
        // 0x350408: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x350408u));
        // 0x35040c: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x35040Cu));
    }
    // 0x350410: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x350414: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x350410u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x350418u;
}