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

// Function: func_0026F200
// Address: 0x26f200 - 0x26f2b8
void func_0026F200_0x26f200(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026F200_0x26f200");
#endif

    if (__builtin_expect(ctx->pc != 0x26f200u, 0)) {
        switch (ctx->pc) {
            case 0x26f230u: goto label_26f230;
            case 0x26f238u: goto label_26f238;
            case 0x26f2a4u: goto label_26f2a4;
            default: break;
        }
    }

    ctx->pc = 0x26f200u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x26f200: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x26f204: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x26f208: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[1] = bb_f1; ctx->pc = 0x26F208u);
        // 0x26f20c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[1] = bb_f1; ctx->pc = 0x26F20Cu);
        // 0x26f210: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x26f214: 0xc60016c0  lwc1        $f0, 0x16C0($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 5824), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[1] = bb_f1; ctx->pc = 0x26F214u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x26f218: 0x46000834  c.lt.s      $f1, $f0
        ctx->fcr31 = (FPU_C_OLT_S(bb_f1, bb_f0)) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
        // 0x26f21c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x26f220: 0x45010021  bc1t        . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x26f220 = ((ctx->fcr31 & 0x800000));
        // 0x26f224: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x26f220) {
            ctx->pc = 0x26F2A8u;
            goto label_26f2a8;
        }
    }
    // 0x26f228: 0xc09bcca  jal         func_26F328
    SET_GPR_U32(ctx, 31, 0x26F230u);
    // 0x26f22c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026F328_0x26f328, 0x26f328u, 0x26f230u)) {
        return;
    }
label_26f230:
    // 0x26f230: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x26f230u;
    {
        const bool branch_taken_0x26f230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26f230) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26F230u;
            // 0x26f234: 0x8e0216d0  lw          $v0, 0x16D0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5840), 0x26f234u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26F240u;
            goto label_26f240;
        }
    }
    ctx->pc = 0x26F238u;
label_26f238:
    // 0x26f238: 0x1000001b  b           . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x26f238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x26f23c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x26f238) {
            ctx->pc = 0x26F2A8u;
            goto label_26f2a8;
        }
    }
    ctx->pc = 0x26F240u;
label_26f240:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x26f240: 0x3c030004  lui         $v1, 0x4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4 << 16)))));
        // 0x26f244: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x26f248: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x26f248 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x26f24c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x26f248) {
            ctx->pc = 0x26F2A8u;
            goto label_26f2a8;
        }
    }
    // 0x26f250: 0x8602054a  lh          $v0, 0x54A($s0)
    ctx->pc = 0x26f250u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x26f250u));
    // 0x26f254: 0x1840fff8  blez        $v0, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x26f254 = (GPR_S64(ctx, 2) <= 0);
        // 0x26f258: 0x24020256  addiu       $v0, $zero, 0x256 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 598));
        if (branch_taken_0x26f254) {
            ctx->pc = 0x26F238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26f238;
        }
    }
    // 0x26f25c: 0x8e050564  lw          $a1, 0x564($s0)
    ctx->pc = 0x26f25cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 1380), 0x26f25cu));
    // 0x26f260: 0x54a20007  bnel        $a1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x26f260 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x26f260) {
            // 0x26f264: 0x24020218  addiu       $v0, $zero, 0x218 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 536));
            ctx->pc = 0x26F280u;
            goto label_26f280;
        }
    }
    // 0x26f268: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x26f26c: 0x24040406  addiu       $a0, $zero, 0x406
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1030));
    // 0x26f270: 0x94437a50  lhu         $v1, 0x7A50($v0)
    ctx->pc = 0x26f270u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x747A50u));
    // 0x26f274: 0x1064000c  beq         $v1, $a0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x26f274 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        // 0x26f278: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x26f274) {
            ctx->pc = 0x26F2A8u;
            goto label_26f2a8;
        }
    }
    // 0x26f27c: 0x24020218  addiu       $v0, $zero, 0x218
    ctx->pc = 0x26f27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 536));
label_26f280:
    // 0x26f280: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x26f280 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        // 0x26f284: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x26f280) {
            ctx->pc = 0x26F29Cu;
            goto label_26f29c;
        }
    }
    // 0x26f288: 0x3c020074  lui         $v0, 0x74
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
    // 0x26f28c: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26f290: 0x94437a50  lhu         $v1, 0x7A50($v0)
    ctx->pc = 0x26f290u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)FAST_READ16(0x747A50u));
    // 0x26f294: 0x1064ffe8  beq         $v1, $a0, . + 4 + (-0x18 << 2)
    {
        const bool branch_taken_0x26f294 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        // 0x26f298: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x26f294) {
            ctx->pc = 0x26F238u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_26f238;
        }
    }
label_26f29c:
    // 0x26f29c: 0xc09bb34  jal         func_26ECD0
    SET_GPR_U32(ctx, 31, 0x26F2A4u);
    // 0x26f2a0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0026ECD0_0x26ecd0, 0x26ecd0u, 0x26f2a4u)) {
        return;
    }
label_26f2a4:
    // 0x26f2a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26f2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_26f2a8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x26f2a8: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x26F2A8u));
        // 0x26f2ac: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x26F2ACu));
    }
    // 0x26f2b0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x26f2b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26F2B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26F2B8u;
}