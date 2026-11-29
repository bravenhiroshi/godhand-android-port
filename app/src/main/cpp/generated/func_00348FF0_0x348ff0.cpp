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

// Function: func_00348FF0
// Address: 0x348ff0 - 0x3490b0
void func_00348FF0_0x348ff0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00348FF0_0x348ff0");
#endif

    if (__builtin_expect(ctx->pc != 0x348ff0u, 0)) {
        switch (ctx->pc) {
            case 0x349008u: goto label_349008;
            case 0x349038u: goto label_349038;
            case 0x349050u: goto label_349050;
            case 0x349058u: goto label_349058;
            case 0x349074u: goto label_349074;
            case 0x349084u: goto label_349084;
            case 0x349098u: goto label_349098;
            default: break;
        }
    }

    ctx->pc = 0x348ff0u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x348ff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x348ff4: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x348FF4u);
        // 0x348ff8: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x348ffc: 0xffbf0008  sd          $ra, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x348FFCu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x349000: 0xc0d26e2  jal         func_349B88
    SET_GPR_U32(ctx, 31, 0x349008u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349000u;
    // 0x349004: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 64), 0x349004u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Forward328098_349B88_0x349b88, 0x349b88u, 0x349008u)) {
        return;
    }
label_349008:
    // 0x349008: 0x24030002  addiu       $v1, $zero, 0x2
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x34900c: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x34900cu;
    {
        const bool branch_taken_0x34900c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x34900c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34900Cu;
            // 0x349010: 0x8e0401bc  lw          $a0, 0x1BC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 444), 0x349010u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x349020u;
            goto label_349020;
        }
    }
    ctx->pc = 0x349014u;
    // 0x349014: 0x10000021  b           . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x349014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x349018: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x349014) {
            ctx->pc = 0x34909Cu;
            goto label_34909c;
        }
    }
    // 0x34901c: 0x0  nop
    // NOP
label_349020:
    // 0x349020: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x349020u;
    {
        const bool branch_taken_0x349020 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x349020) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x349020u;
            // 0x349024: 0x8e0501a4  lw          $a1, 0x1A4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 420), 0x349024u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34903Cu;
            goto label_34903c;
        }
    }
    ctx->pc = 0x349028u;
    {
        uint64_t bb_r3 = 0;
        // 0x349028: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x349028u)))));
        // 0x34902c: 0x8c620014  lw          $v0, 0x14($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x34902Cu));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x349030: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x349038u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x349030u, 0x349038u, "JALR")) {
            return;
        }
    }
label_349038:
    // 0x349038: 0x8e0501a4  lw          $a1, 0x1A4($s0)
    ctx->pc = 0x349038u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 420), 0x349038u));
label_34903c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x34903c: 0x8e040040  lw          $a0, 0x40($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 64), ctx->pc = 0x34903Cu));
        // 0x349040: 0x8e0601b0  lw          $a2, 0x1B0($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 432), ctx->pc = 0x349040u));
        // 0x349044: 0x8e0701b4  lw          $a3, 0x1B4($s0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 436), ctx->pc = 0x349044u));
    }
    // 0x349048: 0xc0d26b4  jal         func_349AD0
    SET_GPR_U32(ctx, 31, 0x349050u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349048u;
    // 0x34904c: 0x8e0801b8  lw          $t0, 0x1B8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 440), 0x34904cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00349AD0_0x349ad0, 0x349ad0u, 0x349050u)) {
        return;
    }
label_349050:
    // 0x349050: 0xc0d26d2  jal         func_349B48
    SET_GPR_U32(ctx, 31, 0x349058u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x349050u;
    // 0x349054: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 64), 0x349054u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Forward3281C8_349B48_0x349b48, 0x349b48u, 0x349058u)) {
        return;
    }
label_349058:
    // 0x349058: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x349058u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x34905c: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x34905c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x349060: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34905c) {
            ctx->pc = 0x349090u;
            goto label_349090;
        }
    }
    // 0x349064: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x349068: 0x2404ff9a  addiu       $a0, $zero, -0x66
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967194));
    // 0x34906c: 0xc0d15d4  jal         func_345750
    SET_GPR_U32(ctx, 31, 0x349074u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34906Cu;
    // 0x349070: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2), 0x349070u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00345750_0x345750, 0x345750u, 0x349074u)) {
        return;
    }
label_349074:
    // 0x349074: 0x3c040046  lui         $a0, 0x46
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x349078: 0x8e0501a4  lw          $a1, 0x1A4($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 420), 0x349078u));
    // 0x34907c: 0xc0d22f8  jal         func_348BE0
    SET_GPR_U32(ctx, 31, 0x349084u);
    // 0x349080: 0x24849300  addiu       $a0, $a0, -0x6D00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939392));
    if (!runtime->callDirectStatic(rdram, ctx, &MWSFSVM_Error_0x348be0, 0x348be0u, 0x349084u)) {
        return;
    }
label_349084:
    // 0x349084: 0xae0001ac  sw          $zero, 0x1AC($s0)
    ctx->pc = 0x349084u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 428), GPR_U32(ctx, 0), 0x349084u);
    // 0x349088: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x349088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x34908c: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x349088) {
            ctx->pc = 0x34909Cu;
            goto label_34909c;
        }
    }
label_349090:
    // 0x349090: 0xc0d0bfe  jal         func_342FF8
    SET_GPR_U32(ctx, 31, 0x349098u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00342FF8_0x342ff8, 0x342ff8u, 0x349098u)) {
        return;
    }
label_349098:
    // 0x349098: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x349098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34909c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34909c: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x34909Cu));
        // 0x3490a0: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x3490A0u));
    }
    // 0x3490a4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3490a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3490A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x3490ac: 0x0  nop
    // NOP
    ctx->pc = 0x3490b0u;
}