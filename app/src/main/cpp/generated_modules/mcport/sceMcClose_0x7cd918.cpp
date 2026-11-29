#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "mcport_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_mcport
{
// Function: sceMcClose
// Address: 0x7cd918 - 0x7cd9d8
void sceMcClose_0x7cd918(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sceMcClose_0x7cd918");
#endif

    if (__builtin_expect(ctx->pc != 0x7cd918u, 0)) {
        switch (ctx->pc) {
            case 0x7cd954u: goto label_7cd954;
            case 0x7cd998u: goto label_7cd998;
            case 0x7cd9a8u: goto label_7cd9a8;
            default: break;
        }
    }


    ctx->pc = 0x7cd918u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7cd918: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x7cd91c: 0x3c03007d  lui         $v1, 0x7D
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7cd920: 0xffb10020  sd          $s1, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r17, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CD920u);
        // 0x7cd924: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CD924u);
        // 0x7cd928: 0x24711980  addiu       $s1, $v1, 0x1980
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 6528)))));
        // 0x7cd92c: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CD92Cu);
        // 0x7cd930: 0xffb20030  sd          $s2, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7CD930u);
        // 0x7cd934: 0x8e220024  lw          $v0, 0x24($s1)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7D19A4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7cd938: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7cd938 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7cd93c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7cd938) {
            ctx->pc = 0x7CD948u;
            goto label_7cd948;
        }
    }
    ctx->pc = 0x7CD940u;
    // 0x7cd940: 0x1000001e  b           . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x7cd940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7cd944: 0x2402ff9c  addiu       $v0, $zero, -0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967196));
        if (branch_taken_0x7cd940) {
            ctx->pc = 0x7CD9BCu;
            goto label_7cd9bc;
        }
    }
label_7cd948:
    // 0x7cd948: 0x3c12007d  lui         $s2, 0x7D
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)125 << 16));
    // 0x7cd94c: 0xc0ebf3c  jal         func_3AFCF0
    SET_GPR_U32(ctx, 31, 0x7CD954u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD94Cu;
    // 0x7cd950: 0x8e4407b4  lw          $a0, 0x7B4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1972), 0x7cd950u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::PollSema_0x3afcf0, 0x3AFCF0u, 0x7CD954u)) {
        return;
    }
    ctx->pc = 0x7CD954u;
label_7cd954:
    // 0x7cd954: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7cd954 = (GPR_S64(ctx, 2) >= 0);
        // 0x7cd958: 0x3c07007d  lui         $a3, 0x7D (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)125 << 16));
        if (branch_taken_0x7cd954) {
            ctx->pc = 0x7CD964u;
            goto label_7cd964;
        }
    }
    ctx->pc = 0x7CD95Cu;
    // 0x7cd95c: 0x10000017  b           . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x7cd95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7cd960: 0x2402ff38  addiu       $v0, $zero, -0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967096));
        if (branch_taken_0x7cd95c) {
            ctx->pc = 0x7CD9BCu;
            goto label_7cd9bc;
        }
    }
    ctx->pc = 0x7CD964u;
label_7cd964:
    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        uint64_t bb_r9 = 0;
        uint64_t bb_r11 = 0;
        // 0x7cd964: 0x3c09007d  lui         $t1, 0x7D
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7cd968: 0x3c0b007d  lui         $t3, 0x7D
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)125 << 16)))));
        // 0x7cd96c: 0xacf01a00  sw          $s0, 0x1A00($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 6656), GPR_U32(ctx, 16), Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x7CD96Cu);
        // 0x7cd970: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7cd974: 0x24e71a00  addiu       $a3, $a3, 0x1A00
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 6656)))));
        // 0x7cd978: 0x25292f40  addiu       $t1, $t1, 0x2F40
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 12096)))));
        // 0x7cd97c: 0x256bd628  addiu       $t3, $t3, -0x29D8
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r11), 4294956584)))));
        // 0x7cd980: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x7CD980u);
        // 0x7cd984: 0x24050003  addiu       $a1, $zero, 0x3
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x7cd988: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7cd98c: 0x24080030  addiu       $t0, $zero, 0x30
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        // 0x7cd990: 0xc0ecc4a  jal         func_3B3128
        SET_GPR_U32(ctx, 31, 0x7CD998u);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
    }
    // 0x7cd994: 0x240a0004  addiu       $t2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->pc = 0x3B3128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B3128u, 0x7CD990u, 0x7CD998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD998u;
label_7cd998:
    // 0x7cd998: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x7cd998 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7cd99c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x7cd998) {
            ctx->pc = 0x7CD9B0u;
            goto label_7cd9b0;
        }
    }
    // 0x7cd9a0: 0xc0ebf30  jal         func_3AFCC0
    SET_GPR_U32(ctx, 31, 0x7CD9A8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD9A0u;
    // 0x7cd9a4: 0x8e4407b4  lw          $a0, 0x7B4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 1972), 0x7cd9a4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &::SignalSema_0x3afcc0, 0x3AFCC0u, 0x7CD9A8u)) {
        return;
    }
    ctx->pc = 0x7CD9A8u;
label_7cd9a8:
    // 0x7cd9a8: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7cd9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7cd9ac: 0x2402ffa5  addiu       $v0, $zero, -0x5B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967205));
        if (branch_taken_0x7cd9a8) {
            ctx->pc = 0x7CD9BCu;
            goto label_7cd9bc;
        }
    }
    ctx->pc = 0x7CD9B0u;
label_7cd9b0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x7cd9b0: 0x3c03007d  lui         $v1, 0x7D
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)125 << 16));
        // 0x7cd9b4: 0xac6207b0  sw          $v0, 0x7B0($v1)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r2)); ps2TraceGuestWrite(rdram, 0x7D07B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x7D07B0u, _value); } while (0);
        // 0x7cd9b8: 0x102d  daddu       $v0, $zero, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7cd9bc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7cd9bc: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x7CD9BCu));
        // 0x7cd9c0: 0xdfb20030  ld          $s2, 0x30($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7CD9C0u));
        // 0x7cd9c4: 0xdfb10020  ld          $s1, 0x20($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7CD9C4u));
        // 0x7cd9c8: 0xdfb00010  ld          $s0, 0x10($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7CD9C8u));
    }
    // 0x7cd9cc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7cd9d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD9CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7cd9d4: 0x0  nop
    // NOP
    ctx->pc = 0x7cd9d8u;
}
} // namespace gh_mcport
