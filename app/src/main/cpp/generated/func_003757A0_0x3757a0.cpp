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

// Function: func_003757A0
// Address: 0x3757a0 - 0x375840
void func_003757A0_0x3757a0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003757A0_0x3757a0");
#endif

    if (__builtin_expect(ctx->pc != 0x3757a0u, 0)) {
        switch (ctx->pc) {
            case 0x3757d0u: goto label_3757d0;
            case 0x3757dcu: goto label_3757dc;
            case 0x375808u: goto label_375808;
            case 0x375820u: goto label_375820;
            default: break;
        }
    }

    ctx->pc = 0x3757a0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3757a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x3757a4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        // 0x3757a8: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3757A8u);
        // 0x3757ac: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3757ACu);
        // 0x3757b0: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3757B0u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3757b4: 0x14a2001c  bne         $a1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x3757b4u;
    {
        const bool branch_taken_0x3757b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3757B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3757B4u;
        // 0x3757b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x3757b8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3757b4) {
            ctx->pc = 0x375828u;
            goto label_375828;
        }
    }
    ctx->pc = 0x3757BCu;
    // 0x3757bc: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x3757bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x3757c0: 0x3c020077  lui         $v0, 0x77 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)119 << 16));
        if (branch_taken_0x3757bc) {
            ctx->pc = 0x3757F0u;
            goto label_3757f0;
        }
    }
    // 0x3757c4: 0x24110002  addiu       $s1, $zero, 0x2
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3757c8: 0x2450a600  addiu       $s0, $v0, -0x5A00
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x3757cc: 0x2412ffff  addiu       $s2, $zero, -0x1
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_3757d0:
    // 0x3757d0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3757d4: 0xc0dcb1a  jal         func_372C68
    SET_GPR_U32(ctx, 31, 0x3757DCu);
    // 0x3757d8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Field_80_372C68_0x372c68, 0x372c68u, 0x3757dcu)) {
        return;
    }
label_3757dc:
    // 0x3757dc: 0x0  nop
    ctx->pc = 0x3757dcu;
    // NOP
    // 0x3757e0: 0x1632fffb  bne         $s1, $s2, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x3757e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        // 0x3757e4: 0x26100084  addiu       $s0, $s0, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
        if (branch_taken_0x3757e0) {
            ctx->pc = 0x3757D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3757d0;
        }
    }
    // 0x3757e8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3757e8u;
    {
        const bool branch_taken_0x3757e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3757ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3757E8u;
        // 0x3757ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x3757ecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3757e8) {
            ctx->pc = 0x37582Cu;
            goto label_37582c;
        }
    }
label_3757f0:
    // 0x3757f0: 0x2442a600  addiu       $v0, $v0, -0x5A00
    ctx->pc = 0x3757f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944256));
    // 0x3757f4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x3757f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3757f8: 0x2450018c  addiu       $s0, $v0, 0x18C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 396));
        if (branch_taken_0x3757f4) {
            ctx->pc = 0x375828u;
            goto label_375828;
        }
    }
    ctx->pc = 0x3757FCu;
    // 0x3757fc: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x3757fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x375800: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3757fc) {
            ctx->pc = 0x375828u;
            goto label_375828;
        }
    }
    // 0x375804: 0x2610ff7c  addiu       $s0, $s0, -0x84
    ctx->pc = 0x375804u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967164));
label_375808:
    {
        uint64_t bb_r2 = 0;
        // 0x375808: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37580c: 0x8e020080  lw          $v0, 0x80($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 128), ctx->pc = 0x37580Cu)))));
        // 0x375810: 0x84440008  lh          $a0, 0x8($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x375810u));
        // 0x375814: 0x8c43000c  lw          $v1, 0xC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x375814u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x375818: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x375820u);
        // 0x37581c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x375818u, 0x375820u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375820u;
label_375820:
    // 0x375820: 0x1611fff9  bne         $s0, $s1, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x375820 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        // 0x375824: 0x2610ff7c  addiu       $s0, $s0, -0x84 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967164));
        if (branch_taken_0x375820) {
            ctx->pc = 0x375808u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_375808;
        }
    }
label_375828:
    // 0x375828: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x375828u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x375828u));
label_37582c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37582c: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x37582Cu));
        // 0x375830: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x375830u));
        // 0x375834: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x375834u));
    }
    // 0x375838: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x37583c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x375840u;
}