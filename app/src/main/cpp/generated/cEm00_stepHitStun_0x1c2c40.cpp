#include "godhand/frame_patches.h"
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

// Function: cEm00_stepHitStun
// Address: 0x1c2c40 - 0x1c2ce0
void cEm00_stepHitStun_0x1c2c40(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cEm00_stepHitStun_0x1c2c40");
#endif

    if (__builtin_expect(ctx->pc != 0x1c2c40u, 0)) {
        switch (ctx->pc) {
            case 0x1c2c80u: goto label_1c2c80;
            case 0x1c2c94u: goto label_1c2c94;
            default: break;
        }
    }


    // 0x1c2c40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c2c44: 0x7fb00010  sq          $s0, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16), 0x1c2c44u);
    // 0x1c2c48: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x1c2c48u);
    // 0x1c2c4c: 0x80802d  daddu       $s0, $a0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2c50: 0x920302f5  lbu         $v1, 0x2F5($s0)
    ctx->pc = 0x1c2c50u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 757), 0x1c2c50u));
    // 0x1c2c54: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1c2c54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1c2c58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1c2c54) {
            ctx->pc = 0x1C2C6Cu;
            goto label_1c2c6c;
        }
    }
    // 0x1c2c5c: 0x50620014  beql        $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1C2C5Cu;
    {
        const bool branch_taken_0x1c2c5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1c2c5c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2C5Cu;
            // 0x1c2c60: 0x9602060e  lhu         $v0, 0x60E($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1550), 0x1c2c60u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2CB0u;
            goto label_1c2cb0;
        }
    }
    // 0x1c2c64: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1C2C64u;
    {
        const bool branch_taken_0x1c2c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2C64u;
        // 0x1c2c68: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1c2c68u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2c64) {
            ctx->pc = 0x1C2CD4u;
            goto label_1c2cd4;
        }
    }
label_1c2c6c:
    // 0x1c2c6c: 0x8e020214  lw          $v0, 0x214($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x1c2c6cu));
    // 0x1c2c70: 0x844400a8  lh          $a0, 0xA8($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 168), 0x1c2c70u));
    // 0x1c2c74: 0x8c4300ac  lw          $v1, 0xAC($v0)
    ctx->pc = 0x1c2c74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 172), 0x1c2c74u));
    // 0x1c2c78: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1C2C80u);
        // 0x1c2c7c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C2C78u, 0x1C2C80u, "JALR")) {
            return;
        }
    }
label_1c2c80:
    // 0x1c2c80: 0x8e020214  lw          $v0, 0x214($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x1c2c80u));
    // 0x1c2c84: 0x844400b8  lh          $a0, 0xB8($v0)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 184), 0x1c2c84u));
    // 0x1c2c88: 0x8c4300bc  lw          $v1, 0xBC($v0)
    ctx->pc = 0x1c2c88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 188), 0x1c2c88u));
    // 0x1c2c8c: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1C2C94u);
        // 0x1c2c90: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x1C2C8Cu, 0x1C2C94u, "JALR")) {
            return;
        }
    }
label_1c2c94:
    // 0x1c2c94: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c2c98: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c2c9c: 0xa602060e  sh          $v0, 0x60E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1550), (uint16_t)GPR_U32(ctx, 2), 0x1c2c9cu);
    // 0x1c2ca0: 0xa20302f5  sb          $v1, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 3), 0x1c2ca0u);
    // 0x1c2ca4: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x1c2ca4u);
    // 0x1c2ca8: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x1c2ca8u);
    // 0x1c2cac: 0x9602060e  lhu         $v0, 0x60E($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1550), 0x1c2cacu));
label_1c2cb0:
    // 0x1c2cb0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1c2cb0u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown_self");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    }
    // 0x1c2cb4: 0x21c00  sll         $v1, $v0, 16
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1c2cb8: 0x1c600005  bgtz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C2CB8u;
    {
        const bool branch_taken_0x1c2cb8 = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x1C2CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2CB8u;
        // 0x1c2cbc: 0xa602060e  sh          $v0, 0x60E($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1550), (uint16_t)GPR_U32(ctx, 2), 0x1c2cbcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2cb8) {
            ctx->pc = 0x1C2CD0u;
            goto label_1c2cd0;
        }
    }
    // 0x1c2cc0: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x1c2cc0u);
    // 0x1c2cc4: 0xa20002f4  sb          $zero, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 0), 0x1c2cc4u);
    // 0x1c2cc8: 0xa20002f5  sb          $zero, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 0), 0x1c2cc8u);
    // 0x1c2ccc: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x1c2cccu);
label_1c2cd0:
    // 0x1c2cd0: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1c2cd0u));
label_1c2cd4:
    // 0x1c2cd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c2cd4u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1c2cd4u));
    // 0x1c2cd8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1c2cdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2CE0u;
}