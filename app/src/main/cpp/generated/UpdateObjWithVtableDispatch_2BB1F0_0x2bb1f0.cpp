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

// Function: UpdateObjWithVtableDispatch_2BB1F0
// Address: 0x2bb1f0 - 0x2bb258
void UpdateObjWithVtableDispatch_2BB1F0_0x2bb1f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("UpdateObjWithVtableDispatch_2BB1F0_0x2bb1f0");
#endif

    if (__builtin_expect(ctx->pc != 0x2bb1f0u, 0)) {
        switch (ctx->pc) {
            case 0x2bb234u: goto label_2bb234;
            case 0x2bb248u: goto label_2bb248;
            default: break;
        }
    }

    ctx->pc = 0x2bb1f0u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2bb1f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2bb1f4: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2bb1f8: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BB1F8u);
        // 0x2bb1fc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BB1FCu);
        // 0x2bb200: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2bb204: 0x92030004  lbu         $v1, 0x4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 4), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2BB204u))));
        // 0x2bb208: 0x30640001  andi        $a0, $v1, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2bb20c: 0x5482000a  bnel        $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2bb20cu;
    {
        const bool branch_taken_0x2bb20c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2bb20c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BB20Cu;
            // 0x2bb210: 0x8e020100  lw          $v0, 0x100($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 256), 0x2bb210u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BB238u;
            goto label_2bb238;
        }
    }
    ctx->pc = 0x2BB214u;
    {
        uint64_t bb_r2 = 0;
        // 0x2bb214: 0x3107b  dsra        $v0, $v1, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_S64(ctx, 3) >> 1));
        // 0x2bb218: 0x30420001  andi        $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2bb21c: 0x54440006  bnel        $v0, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2bb21cu;
    {
        const bool branch_taken_0x2bb21c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2bb21c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BB21Cu;
            // 0x2bb220: 0x8e020100  lw          $v0, 0x100($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 256), 0x2bb220u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BB238u;
            goto label_2bb238;
        }
    }
    ctx->pc = 0x2BB224u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2bb224: 0x8e050008  lw          $a1, 0x8($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x2BB224u));
        // 0x2bb228: 0x26040080  addiu       $a0, $s0, 0x80
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 128));
        // 0x2bb22c: 0xc051d52  jal         func_147548
        SET_GPR_U32(ctx, 31, 0x2BB234u);
    }
    // 0x2bb230: 0x26060010  addiu       $a2, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &MtxMultiply_0x147548, 0x147548u, 0x2bb234u)) {
        return;
    }
label_2bb234:
    // 0x2bb234: 0x8e020100  lw          $v0, 0x100($s0)
    ctx->pc = 0x2bb234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 256), 0x2bb234u));
label_2bb238:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x2bb238: 0x84440048  lh          $a0, 0x48($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 72), ctx->pc = 0x2BB238u));
        // 0x2bb23c: 0x8c43004c  lw          $v1, 0x4C($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 76), ctx->pc = 0x2BB23Cu));
    }
    // 0x2bb240: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2BB248u);
        // 0x2bb244: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x2BB240u, 0x2BB248u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2BB248u;
label_2bb248:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2bb248: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2BB248u));
        // 0x2bb24c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2BB24Cu));
    }
    // 0x2bb250: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2bb254: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BB250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BB258u;
}