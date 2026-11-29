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

// Function: sfhds_AnlyAudio
// Address: 0x34d820 - 0x34d8b8
void sfhds_AnlyAudio_0x34d820(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sfhds_AnlyAudio_0x34d820");
#endif

    if (__builtin_expect(ctx->pc != 0x34d820u, 0)) {
        switch (ctx->pc) {
            case 0x34d850u: goto label_34d850;
            case 0x34d868u: goto label_34d868;
            case 0x34d880u: goto label_34d880;
            case 0x34d898u: goto label_34d898;
            default: break;
        }
    }

    ctx->pc = 0x34d820u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34d820: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x34d824: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34D824u);
        // 0x34d828: 0xa0802d  daddu       $s0, $a1, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34d82c: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34D82Cu);
        // 0x34d830: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34d834: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34D834u);
        // 0x34d838: 0xc0902d  daddu       $s2, $a2, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x34d83c: 0x12000017  beqz        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x34d83cu;
    {
        const bool branch_taken_0x34d83c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x34D840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D83Cu;
        // 0x34d840: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31), 0x34d840u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d83c) {
            ctx->pc = 0x34D89Cu;
            goto label_34d89c;
        }
    }
    // 0x34d844: 0x3c060036  lui         $a2, 0x36
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x34d848: 0xc0d36a2  jal         func_34DA88
    SET_GPR_U32(ctx, 31, 0x34D850u);
    // 0x34d84c: 0x24c6e148  addiu       $a2, $a2, -0x1EB8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959432));
    if (!runtime->callDirectStatic(rdram, ctx, &sfhds_CallS_0x34da88, 0x34da88u, 0x34d850u)) {
        return;
    }
    ctx->pc = 0x34D850u;
label_34d850:
    {
        uint64_t bb_r6 = 0;
        // 0x34d850: 0x3c060036  lui         $a2, 0x36
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)54 << 16)))));
        // 0x34d854: 0xae420000  sw          $v0, 0x0($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x34D854u);
        // 0x34d858: 0x24c6e1b8  addiu       $a2, $a2, -0x1E48
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294959544)))));
        // 0x34d85c: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x34d860: 0xc0d36a2  jal         func_34DA88
        SET_GPR_U32(ctx, 31, 0x34D868u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x34d864: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sfhds_CallS_0x34da88, 0x34da88u, 0x34d868u)) {
        return;
    }
    ctx->pc = 0x34D868u;
label_34d868:
    {
        uint64_t bb_r6 = 0;
        // 0x34d868: 0x3c060036  lui         $a2, 0x36
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)54 << 16)))));
        // 0x34d86c: 0xae420004  sw          $v0, 0x4($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x34D86Cu);
        // 0x34d870: 0x24c6e238  addiu       $a2, $a2, -0x1DC8
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4294959672)))));
        // 0x34d874: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x34d878: 0xc0d36a2  jal         func_34DA88
        SET_GPR_U32(ctx, 31, 0x34D880u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x34d87c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &sfhds_CallS_0x34da88, 0x34da88u, 0x34d880u)) {
        return;
    }
label_34d880:
    // 0x34d880: 0x3c060036  lui         $a2, 0x36
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
    // 0x34d884: 0xae420008  sw          $v0, 0x8($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2), 0x34d884u);
    // 0x34d888: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d88c: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34d890: 0xc0d36a2  jal         func_34DA88
    SET_GPR_U32(ctx, 31, 0x34D898u);
    // 0x34d894: 0x24c6e2a8  addiu       $a2, $a2, -0x1D58 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959784));
    if (!runtime->callDirectStatic(rdram, ctx, &sfhds_CallS_0x34da88, 0x34da88u, 0x34d898u)) {
        return;
    }
label_34d898:
    // 0x34d898: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x34d898u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2), 0x34d898u);
label_34d89c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34d89c: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x34D89Cu));
        // 0x34d8a0: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x34D8A0u));
        // 0x34d8a4: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x34D8A4u));
        // 0x34d8a8: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x34D8A8u));
    }
    // 0x34d8ac: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x34d8b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x34d8b4: 0x0  nop
    // NOP
    ctx->pc = 0x34d8b8u;
}