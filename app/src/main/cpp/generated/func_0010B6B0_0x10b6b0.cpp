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

// Function: func_0010B6B0
// Address: 0x10b6b0 - 0x10b760
void func_0010B6B0_0x10b6b0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010B6B0_0x10b6b0");
#endif

    if (__builtin_expect(ctx->pc != 0x10b6b0u, 0)) {
        switch (ctx->pc) {
            case 0x10b750u: goto label_10b750;
            default: break;
        }
    }


    // 0x10b6b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x10b6b4: 0x80302d  daddu       $a2, $a0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b6b8: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x10b6b8u);
    // 0x10b6bc: 0x90c202f5  lbu         $v0, 0x2F5($a2)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 757), 0x10b6bcu));
    // 0x10b6c0: 0x2c420047  sltiu       $v0, $v0, 0x47
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)71) ? 1 : 0);
    // 0x10b6c4: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x10B6C4u;
    {
        const bool branch_taken_0x10b6c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x10b6c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x10B6C4u;
            // 0x10b6c8: 0xa0c002f5  sb          $zero, 0x2F5($a2) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 6), 757), (uint8_t)GPR_U32(ctx, 0), 0x10b6c8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x10B6CCu;
            goto label_10b6cc;
        }
    }
label_10b6cc:
    // 0x10b6cc: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x10b6d0: 0x90c302f5  lbu         $v1, 0x2F5($a2)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 6), 757), 0x10b6d0u));
    // 0x10b6d4: 0x2447d0f0  addiu       $a3, $v0, -0x2F10
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955248));
    // 0x10b6d8: 0x40502d  daddu       $t2, $v0, $zero
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10b6dc: 0x310c0  sll         $v0, $v1, 3
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x10b6e0: 0x472021  addu        $a0, $v0, $a3
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x10b6e4: 0x84850002  lh          $a1, 0x2($a0)
    ctx->pc = 0x10b6e4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 2), 0x10b6e4u));
    // 0x10b6e8: 0x4a0000a  bltz        $a1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x10b6e8 = (GPR_S64(ctx, 5) < 0);
        // 0x10b6ec: 0x60482d  daddu       $t1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x10b6e8) {
            ctx->pc = 0x10B714u;
            goto label_10b714;
        }
    }
    // 0x10b6f0: 0x84820004  lh          $v0, 0x4($a0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 4), 4), 0x10b6f0u));
    // 0x10b6f4: 0x518c0  sll         $v1, $a1, 3
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x10b6f8: 0xc21021  addu        $v0, $a2, $v0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x10b6fc: 0x8c440000  lw          $a0, 0x0($v0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x10b6fcu));
    // 0x10b700: 0x641821  addu        $v1, $v1, $a0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x10b704: 0xdc68fff8  ld          $t0, -0x8($v1)
    SET_GPR_U64(ctx, 8, READ64_PC(ADD32(GPR_U32(ctx, 3), 4294967288), 0x10b704u));
    // 0x10b708: 0x8383f  dsra32      $a3, $t0, 0
    ctx->pc = 0x10b708u;
    SET_GPR_S64(ctx, 7, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x10b70c: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x10b70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x10b710: 0x2543d0f0  addiu       $v1, $t2, -0x2F10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 4294955248));
        if (branch_taken_0x10b70c) {
            ctx->pc = 0x10B720u;
            goto label_10b720;
        }
    }
label_10b714:
    // 0x10b714: 0xe21021  addu        $v0, $a3, $v0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x10b718: 0x8c470004  lw          $a3, 0x4($v0)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 4), 0x10b718u));
    // 0x10b71c: 0x2543d0f0  addiu       $v1, $t2, -0x2F10
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 4294955248));
label_10b720:
    // 0x10b720: 0x910c0  sll         $v0, $t1, 3
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 3));
    // 0x10b724: 0x431021  addu        $v0, $v0, $v1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x10b728: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x10B728u;
    {
        const bool branch_taken_0x10b728 = (GPR_S64(ctx, 5) < 0);
        ctx->pc = 0x10B72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10B728u;
        // 0x10b72c: 0x84430000  lh          $v1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 0), 0x10b72cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10b728) {
            ctx->pc = 0x10B744u;
            goto label_10b744;
        }
    }
    // 0x10b730: 0x3102ffff  andi        $v0, $t0, 0xFFFF
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x10b734: 0x21400  sll         $v0, $v0, 16
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x10b738: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x10b738u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x10b73c: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x10b73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x10b740: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_gene_step_hold");
        if (hook) hook(rdram, ctx, runtime);
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    } else {
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    }
        if (branch_taken_0x10b73c) {
            ctx->pc = 0x10B748u;
            goto label_10b748;
        }
    }
label_10b744:
    // 0x10b744: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x10b744u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_gene_step_hold");
        if (hook) hook(rdram, ctx, runtime);
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    } else {
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    }
label_10b748:
    // 0x10b748: 0xe0f809  jalr        $a3
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x10B750u);
        // 0x10b74c: 0xc22021  addu        $a0, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x10B748u, 0x10B750u, "JALR")) {
            return;
        }
    }
label_10b750:
    // 0x10b750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x10b750u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_hold_handler_end");
        if (hook) hook(rdram, ctx, runtime);
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    } else {
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    }
    // 0x10b754: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x10b758: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10B754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x10b75c: 0x0  nop
    // NOP
    ctx->pc = 0x10b760u;
}