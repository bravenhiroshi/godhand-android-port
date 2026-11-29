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

// Function: sceGsSyncV
// Address: 0x395398 - 0x395430
void sceGsSyncV_0x395398(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sceGsSyncV_0x395398");
#endif

    if (__builtin_expect(ctx->pc != 0x395398u, 0)) {
        switch (ctx->pc) {
            case 0x3953acu: goto label_3953ac;
            case 0x3953c4u: goto label_3953c4;
            case 0x395400u: goto label_395400;
            default: break;
        }
    }

    ctx->pc = 0x395398u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x395398: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x39539c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x39539Cu);
        // 0x3953a0: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3953A0u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3953a4: 0xc0e54e2  jal         func_395388
    SET_GPR_U32(ctx, 31, 0x3953ACu);
    ctx->pc = 0x395388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x395388u, 0x3953A4u, 0x3953ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3953ACu;
label_3953ac:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r16 = 0;
        // 0x3953ac: 0x40802d  daddu       $s0, $v0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3953b0: 0x8e020008  lw          $v0, 0x8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3953B0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3953b4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x3953b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3953b4) {
            ctx->pc = 0x3953F8u;
            goto label_3953f8;
        }
    }
    // 0x3953bc: 0xc0ec04c  jal         func_3B0130
    SET_GPR_U32(ctx, 31, 0x3953C4u);
    if (!runtime->callDirectStatic(rdram, ctx, &VSync_0x3b0130, 0x3b0130u, 0x3953c4u)) {
        return;
    }
label_3953c4:
    // 0x3953c4: 0x86030000  lh          $v1, 0x0($s0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 0), 0x3953c4u));
    // 0x3953c8: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3953cc: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x3953ccu;
    {
        const bool branch_taken_0x3953cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3953D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3953CCu;
        // 0x3953d0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x3953d0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3953cc) {
            ctx->pc = 0x395420u;
            goto label_395420;
        }
    }
    ctx->pc = 0x3953D4u;
    {
        uint64_t bb_r3 = 0;
        // 0x3953d4: 0x3c031200  lui         $v1, 0x1200
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4608 << 16)))));
        // 0x3953d8: 0x34631000  ori         $v1, $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)4096));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3953dc: 0xdc620000  ld          $v0, 0x0($v1)
    ctx->pc = 0x3953dcu;
    SET_GPR_U64(ctx, 2, runtime->Load64(rdram, ctx, 0x12001000u));
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3953e0: 0x2137a  dsrl        $v0, $v0, 13
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 13));
        // 0x3953e4: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        // 0x3953e8: 0x2103c  dsll32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 0)));
        // 0x3953ec: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3953f0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3953f0u;
    {
        const bool branch_taken_0x3953f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3953F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3953F0u;
        // 0x3953f4: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3953f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3953f0) {
            ctx->pc = 0x395424u;
            goto label_395424;
        }
    }
label_3953f8:
    // 0x3953f8: 0xc0ec070  jal         func_3B01C0
    SET_GPR_U32(ctx, 31, 0x395400u);
    if (!runtime->callDirectStatic(rdram, ctx, &VSync2_0x3b01c0, 0x3b01c0u, 0x395400u)) {
        return;
    }
    ctx->pc = 0x395400u;
label_395400:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x395400: 0x2137b  dsra        $v0, $v0, 13
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> 13));
        // 0x395404: 0x86030000  lh          $v1, 0x0($s0)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x395404u));
        // 0x395408: 0x30440001  andi        $a0, $v0, 0x1
        SET_GPR_U64(ctx, 4, bb_r2 & (uint64_t)(uint16_t)1);
        // 0x39540c: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x395410: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x395410u;
    {
        const bool branch_taken_0x395410 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x395414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395410u;
        // 0x395414: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x395414u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x395410) {
            ctx->pc = 0x395420u;
            goto label_395420;
        }
    }
    ctx->pc = 0x395418u;
    {
        uint64_t bb_r2 = 0;
        // 0x395418: 0x4103c  dsll32      $v0, $a0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 4) << (32 + 0)));
        // 0x39541c: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_395420:
    // 0x395420: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x395420u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x395420u));
label_395424:
    // 0x395424: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x395428: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x39542c: 0x0  nop
    // NOP
    ctx->pc = 0x395430u;
}