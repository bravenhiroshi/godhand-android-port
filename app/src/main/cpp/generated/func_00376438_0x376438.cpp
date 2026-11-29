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

// Function: func_00376438
// Address: 0x376438 - 0x376508
void func_00376438_0x376438(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00376438_0x376438");
#endif

    if (__builtin_expect(ctx->pc != 0x376438u, 0)) {
        switch (ctx->pc) {
            case 0x376460u: goto label_376460;
            case 0x37649cu: goto label_37649c;
            case 0x3764dcu: goto label_3764dc;
            default: break;
        }
    }

    ctx->pc = 0x376438u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x376438: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x37643c: 0x3c02003f  lui         $v0, 0x3F
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        // 0x376440: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x376440u);
        // 0x376444: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x376444u);
        // 0x376448: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37644c: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37644Cu);
        // 0x376450: 0x24110014  addiu       $s1, $zero, 0x14
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        // 0x376454: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x376454u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x376458: 0x10000012  b           . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x376458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x37645c: 0x24522188  addiu       $s2, $v0, 0x2188 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 8584));
        if (branch_taken_0x376458) {
            ctx->pc = 0x3764A4u;
            goto label_3764a4;
        }
    }
label_376460:
    // 0x376460: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x376460u;
    {
        const bool branch_taken_0x376460 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x376464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376460u;
        // 0x376464: 0x8e020030  lw          $v0, 0x30($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x376464u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x376460) {
            ctx->pc = 0x376474u;
            goto label_376474;
        }
    }
    ctx->pc = 0x376468u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x376468: 0x24420010  addiu       $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x37646c: 0xae020030  sw          $v0, 0x30($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 48), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37646Cu);
        // 0x376470: 0x8e020030  lw          $v0, 0x30($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x376470u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_376474:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x376474: 0x8c450000  lw          $a1, 0x0($v0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x376474u)))));
        // 0x376478: 0xae050038  sw          $a1, 0x38($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 56), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x376478u);
        // 0x37647c: 0x90430004  lbu         $v1, 0x4($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x37647Cu))));
        // 0x376480: 0xa203003c  sb          $v1, 0x3C($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 60), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x376480u);
        // 0x376484: 0x90440005  lbu         $a0, 0x5($v0)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 5), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x376484u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x376488: 0x10a0000a  beqz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x376488u;
    {
        const bool branch_taken_0x376488 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x37648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376488u;
        // 0x37648c: 0xa204003d  sb          $a0, 0x3D($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 61), (uint8_t)GPR_U32(ctx, 4), 0x37648cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x376488) {
            ctx->pc = 0x3764B4u;
            goto label_3764b4;
        }
    }
    // 0x376490: 0x24a2ffff  addiu       $v0, $a1, -0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x376494: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x376494u;
    {
        const bool branch_taken_0x376494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x376498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376494u;
        // 0x376498: 0xae020038  sw          $v0, 0x38($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2), 0x376498u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x376494) {
            ctx->pc = 0x3764F0u;
            goto label_3764f0;
        }
    }
label_37649c:
    // 0x37649c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x37649cu;
    {
        const bool branch_taken_0x37649c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3764A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37649Cu;
        // 0x3764a0: 0xae020038  sw          $v0, 0x38($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2), 0x3764a0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x37649c) {
            ctx->pc = 0x3764F0u;
            goto label_3764f0;
        }
    }
label_3764a4:
    // 0x3764a4: 0x8e020038  lw          $v0, 0x38($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 56), 0x3764a4u));
    // 0x3764a8: 0x0  nop
    ctx->pc = 0x3764a8u;
    // NOP
    // 0x3764ac: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x3764ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3764b0: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x3764ac) {
            ctx->pc = 0x37649Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_37649c;
        }
    }
    ctx->pc = 0x3764B4u;
label_3764b4:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3764b4: 0x8205003c  lb          $a1, 0x3C($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 60), ctx->pc = 0x3764B4u)))));
        // 0x3764b8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3764bc: 0x8203003d  lb          $v1, 0x3D($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 61), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3764BCu)))));
        // 0x3764c0: 0xb12818  mult        $a1, $a1, $s1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r5)) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x3764c4: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x3764c8: 0x721821  addu        $v1, $v1, $s2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 18))))));
        // 0x3764cc: 0x8c620000  lw          $v0, 0x0($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3764CCu));
        // 0x3764d0: 0x24a50040  addiu       $a1, $a1, 0x40
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 64)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3764d4: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3764DCu);
        // 0x3764d8: 0x2052821  addu        $a1, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3764D4u, 0x3764DCu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3764DCu;
label_3764dc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3764dc: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3764e0: 0x96020000  lhu         $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 0), ctx->pc = 0x3764E0u))));
        // 0x3764e4: 0x30421000  andi        $v0, $v0, 0x1000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)4096));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3764e8: 0x1040ffdd  beqz        $v0, . + 4 + (-0x23 << 2)
    {
        const bool branch_taken_0x3764e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3764e8) {
            ctx->pc = 0x376460u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_376460;
        }
    }
    ctx->pc = 0x3764F0u;
label_3764f0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3764f0: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3764F0u));
        // 0x3764f4: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3764F4u));
        // 0x3764f8: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3764F8u));
        // 0x3764fc: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x3764FCu));
    }
    // 0x376500: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x376504: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x376508u;
}