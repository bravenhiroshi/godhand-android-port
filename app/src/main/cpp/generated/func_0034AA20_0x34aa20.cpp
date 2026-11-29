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

// Function: func_0034AA20
// Address: 0x34aa20 - 0x34aac8
void func_0034AA20_0x34aa20(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0034AA20_0x34aa20");
#endif

    if (__builtin_expect(ctx->pc != 0x34aa20u, 0)) {
        switch (ctx->pc) {
            case 0x34aa48u: goto label_34aa48;
            case 0x34aa64u: goto label_34aa64;
            case 0x34aa70u: goto label_34aa70;
            case 0x34aa80u: goto label_34aa80;
            case 0x34aa94u: goto label_34aa94;
            case 0x34aaa0u: goto label_34aaa0;
            case 0x34aab0u: goto label_34aab0;
            default: break;
        }
    }

    ctx->pc = 0x34aa20u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34aa20: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x34aa24: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34AA24u);
        // 0x34aa28: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34aa2c: 0xffb10018  sd          $s1, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34AA2Cu);
        // 0x34aa30: 0x26021ffc  addiu       $v0, $s0, 0x1FFC
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 8188)))));
        // 0x34aa34: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34AA34u);
        // 0x34aa38: 0x3a0302d  daddu       $a2, $sp, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x34aa3c: 0x8c450010  lw          $a1, 0x10($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34AA3Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x34aa40: 0xc0d3224  jal         func_34C890
    SET_GPR_U32(ctx, 31, 0x34AA48u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AA40u;
    // 0x34aa44: 0x8c510008  lw          $s1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8), 0x34aa44u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034C890_0x34c890, 0x34c890u, 0x34aa48u)) {
        return;
    }
    ctx->pc = 0x34AA48u;
label_34aa48:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34aa48: 0x8fa20000  lw          $v0, 0x0($sp)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x34AA48u));
        // 0x34aa4c: 0x27a50004  addiu       $a1, $sp, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4));
        // 0x34aa50: 0x27a60008  addiu       $a2, $sp, 0x8
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 8));
    }
    // 0x34aa54: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x34aa54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x34aa58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34aa54) {
            ctx->pc = 0x34AAB4u;
            goto label_34aab4;
        }
    }
    // 0x34aa5c: 0xc0d32be  jal         func_34CAF8
    SET_GPR_U32(ctx, 31, 0x34AA64u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034CAF8_0x34caf8, 0x34caf8u, 0x34aa64u)) {
        return;
    }
label_34aa64:
    // 0x34aa64: 0xde0409b8  ld          $a0, 0x9B8($s0)
    SET_GPR_U64(ctx, 4, READ64_PC(ADD32(GPR_U32(ctx, 16), 2488), 0x34aa64u));
    // 0x34aa68: 0xc0d332c  jal         func_34CCB0
    SET_GPR_U32(ctx, 31, 0x34AA70u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AA68u;
    // 0x34aa6c: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x34aa6cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034CCB0_0x34ccb0, 0x34ccb0u, 0x34aa70u)) {
        return;
    }
    ctx->pc = 0x34AA70u;
label_34aa70:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x34aa70: 0xde0409c0  ld          $a0, 0x9C0($s0)
        SET_GPR_U64(ctx, 4, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2496), ctx->pc = 0x34AA70u));
        // 0x34aa74: 0xfe0209b8  sd          $v0, 0x9B8($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2488), GPR_U64(ctx, 2), ctx->pc = 0x34AA74u);
    }
    // 0x34aa78: 0xc0d332c  jal         func_34CCB0
    SET_GPR_U32(ctx, 31, 0x34AA80u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AA78u;
    // 0x34aa7c: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x34aa7cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034CCB0_0x34ccb0, 0x34ccb0u, 0x34aa80u)) {
        return;
    }
label_34aa80:
    // 0x34aa80: 0x8e240004  lw          $a0, 0x4($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x34aa80u));
    // 0x34aa84: 0xfe0209c0  sd          $v0, 0x9C0($s0)
    WRITE64_PC(ADD32(GPR_U32(ctx, 16), 2496), GPR_U64(ctx, 2), 0x34aa84u);
    // 0x34aa88: 0x27a50004  addiu       $a1, $sp, 0x4
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x34aa8c: 0xc0d32be  jal         func_34CAF8
    SET_GPR_U32(ctx, 31, 0x34AA94u);
    // 0x34aa90: 0x27a60008  addiu       $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034CAF8_0x34caf8, 0x34caf8u, 0x34aa94u)) {
        return;
    }
label_34aa94:
    // 0x34aa94: 0xde0409d0  ld          $a0, 0x9D0($s0)
    SET_GPR_U64(ctx, 4, READ64_PC(ADD32(GPR_U32(ctx, 16), 2512), 0x34aa94u));
    // 0x34aa98: 0xc0d332c  jal         func_34CCB0
    SET_GPR_U32(ctx, 31, 0x34AAA0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AA98u;
    // 0x34aa9c: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x34aa9cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034CCB0_0x34ccb0, 0x34ccb0u, 0x34aaa0u)) {
        return;
    }
    ctx->pc = 0x34AAA0u;
label_34aaa0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x34aaa0: 0xde0409d8  ld          $a0, 0x9D8($s0)
        SET_GPR_U64(ctx, 4, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2520), ctx->pc = 0x34AAA0u));
        // 0x34aaa4: 0xfe0209d0  sd          $v0, 0x9D0($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2512), GPR_U64(ctx, 2), ctx->pc = 0x34AAA4u);
    }
    // 0x34aaa8: 0xc0d332c  jal         func_34CCB0
    SET_GPR_U32(ctx, 31, 0x34AAB0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34AAA8u;
    // 0x34aaac: 0x8fa50008  lw          $a1, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x34aaacu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034CCB0_0x34ccb0, 0x34ccb0u, 0x34aab0u)) {
        return;
    }
label_34aab0:
    // 0x34aab0: 0xfe0209d8  sd          $v0, 0x9D8($s0)
    ctx->pc = 0x34aab0u;
    WRITE64_PC(ADD32(GPR_U32(ctx, 16), 2520), GPR_U64(ctx, 2), 0x34aab0u);
label_34aab4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34aab4: 0xdfb00010  ld          $s0, 0x10($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x34AAB4u));
        // 0x34aab8: 0xdfb10018  ld          $s1, 0x18($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x34AAB8u));
        // 0x34aabc: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x34AABCu));
    }
    // 0x34aac0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x34aac4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34AAC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34AAC8u;
}