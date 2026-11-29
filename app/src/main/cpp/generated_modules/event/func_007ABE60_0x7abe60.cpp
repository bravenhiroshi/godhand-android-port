#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: func_007ABE60
// Address: 0x7abe60 - 0x7abf70
void func_007ABE60_0x7abe60(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_007ABE60_0x7abe60");
#endif

    if (__builtin_expect(ctx->pc != 0x7abe60u, 0)) {
        switch (ctx->pc) {
            case 0x7abec8u: goto label_7abec8;
            case 0x7abf24u: goto label_7abf24;
            default: break;
        }
    }


    ctx->pc = 0x7abe60u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7abe60: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x7abe64: 0x3c020060  lui         $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x7abe68: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ABE68u);
        // 0x7abe6c: 0x7fb40050  sq          $s4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ABE6Cu);
        // 0x7abe70: 0xc0882d  daddu       $s1, $a2, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7abe74: 0x7fb50040  sq          $s5, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ABE74u);
        // 0x7abe78: 0xa0a02d  daddu       $s4, $a1, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7abe7c: 0x7fb60030  sq          $s6, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ABE7Cu);
        // 0x7abe80: 0x80a82d  daddu       $s5, $a0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7abe84: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ABE84u);
        // 0x7abe88: 0x24564700  addiu       $s6, $v0, 0x4700
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 18176));
        // 0x7abe8c: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ABE8Cu);
        // 0x7abe90: 0x7fb30060  sq          $s3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ABE90u);
        // 0x7abe94: 0x7fb70020  sq          $s7, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ABE94u);
        // 0x7abe98: 0x7fbe0010  sq          $fp, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7ABE98u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7abe9c: 0x12800027  beqz        $s4, . + 4 + (0x27 << 2)
    ctx->pc = 0x7abe9cu;
    {
        const bool branch_taken_0x7abe9c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ABEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABE9Cu;
        // 0x7abea0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x7abea0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7abe9c) {
            ctx->pc = 0x7ABF3Cu;
            goto label_7abf3c;
        }
    }
    // 0x7abea4: 0x8ec20078  lw          $v0, 0x78($s6)
    ctx->pc = 0x7abea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 120), 0x7abea4u));
    // 0x7abea8: 0x18400024  blez        $v0, . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x7abea8 = (GPR_S64(ctx, 2) <= 0);
        // 0x7abeac: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7abea8) {
            ctx->pc = 0x7ABF3Cu;
            goto label_7abf3c;
        }
    }
    ctx->pc = 0x7ABEB0u;
    {
        uint64_t bb_r2 = 0;
        // 0x7abeb0: 0x3c02007b  lui         $v0, 0x7B
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)123 << 16)))));
        // 0x7abeb4: 0x241e0002  addiu       $fp, $zero, 0x2
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x7abeb8: 0x24525030  addiu       $s2, $v0, 0x5030
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 20528));
        // 0x7abebc: 0x24170001  addiu       $s7, $zero, 0x1
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x7abec0: 0x26d00080  addiu       $s0, $s6, 0x80
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 22), 128));
        // 0x7abec4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7abec8:
    // 0x7abec8: 0x8e020054  lw          $v0, 0x54($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 84), 0x7abec8u));
    // 0x7abecc: 0x54550016  bnel        $v0, $s5, . + 4 + (0x16 << 2)
    ctx->pc = 0x7abeccu;
    {
        const bool branch_taken_0x7abecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x7abecc) {
            ctx->pc = 0x7ABED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ABECCu;
            // 0x7abed0: 0x8ec20078  lw          $v0, 0x78($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 120), 0x7abed0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ABF28u;
            goto label_7abf28;
        }
    }
    // 0x7abed4: 0x96020002  lhu         $v0, 0x2($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 2), 0x7abed4u));
    // 0x7abed8: 0x54540013  bnel        $v0, $s4, . + 4 + (0x13 << 2)
    ctx->pc = 0x7abed8u;
    {
        const bool branch_taken_0x7abed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x7abed8) {
            ctx->pc = 0x7ABEDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ABED8u;
            // 0x7abedc: 0x8ec20078  lw          $v0, 0x78($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 120), 0x7abedcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ABF28u;
            goto label_7abf28;
        }
    }
    // 0x7abee0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7abee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7abee4: 0x16220004  bne         $s1, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7abee4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x7abee4) {
            ctx->pc = 0x7ABEF8u;
            goto label_7abef8;
        }
    }
    ctx->pc = 0x7ABEECu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7abeec: 0x96020000  lhu         $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x7ABEECu))));
        // 0x7abef0: 0xa6110000  sh          $s1, 0x0($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), (uint16_t)GPR_U32(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7ABEF0u);
        // 0x7abef4: 0xa6420000  sh          $v0, 0x0($s2)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7ABEF4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7abef8:
    // 0x7abef8: 0x163e0003  bne         $s1, $fp, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7abef8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 30));
        if (branch_taken_0x7abef8) {
            ctx->pc = 0x7ABF08u;
            goto label_7abf08;
        }
    }
    ctx->pc = 0x7ABF00u;
    {
        uint64_t bb_r2 = 0;
        // 0x7abf00: 0x96420000  lhu         $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x7ABF00u))));
        // 0x7abf04: 0xa6020000  sh          $v0, 0x0($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7ABF04u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_7abf08:
    // 0x7abf08: 0x56370007  bnel        $s1, $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x7abf08u;
    {
        const bool branch_taken_0x7abf08 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 23));
        if (branch_taken_0x7abf08) {
            ctx->pc = 0x7ABF0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ABF08u;
            // 0x7abf0c: 0x8ec20078  lw          $v0, 0x78($s6) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 120), 0x7abf0cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7ABF28u;
            goto label_7abf28;
        }
    }
    ctx->pc = 0x7ABF10u;
    {
        uint64_t bb_r2 = 0;
        // 0x7abf10: 0x3c020060  lui         $v0, 0x60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x7abf14: 0x3285ffff  andi        $a1, $s4, 0xFFFF
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
        // 0x7abf18: 0x24444700  addiu       $a0, $v0, 0x4700
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 18176));
        // 0x7abf1c: 0xc0b6456  jal         func_2D9158
        SET_GPR_U32(ctx, 31, 0x7ABF24u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x7abf20: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cWorldLight_Del_LightData_0x2d9158, 0x2D9158u, 0x7ABF24u)) {
        return;
    }
label_7abf24:
    // 0x7abf24: 0x8ec20078  lw          $v0, 0x78($s6)
    ctx->pc = 0x7abf24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 22), 120), 0x7abf24u));
label_7abf28:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x7abf28: 0x26730001  addiu       $s3, $s3, 0x1
        static_cast<void>(bb_r19 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r19), 1)))));
        // 0x7abf2c: 0x26520002  addiu       $s2, $s2, 0x2
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 2)))));
        // 0x7abf30: 0x262102a  slt         $v0, $s3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r19) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x7abf34: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    {
        const bool branch_taken_0x7abf34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7abf38: 0x26100070  addiu       $s0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        if (branch_taken_0x7abf34) {
            ctx->pc = 0x7ABEC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7abec8;
        }
    }
    ctx->pc = 0x7ABF3Cu;
label_7abf3c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7abf3c: 0x7bb00090  lq          $s0, 0x90($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x7ABF3Cu));
        // 0x7abf40: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x7ABF40u));
        // 0x7abf44: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x7ABF44u));
        // 0x7abf48: 0x7bb30060  lq          $s3, 0x60($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x7ABF48u));
        // 0x7abf4c: 0x7bb40050  lq          $s4, 0x50($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x7ABF4Cu));
        // 0x7abf50: 0x7bb50040  lq          $s5, 0x40($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x7ABF50u));
        // 0x7abf54: 0x7bb60030  lq          $s6, 0x30($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7ABF54u));
        // 0x7abf58: 0x7bb70020  lq          $s7, 0x20($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7ABF58u));
        // 0x7abf5c: 0x7bbe0010  lq          $fp, 0x10($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7ABF5Cu));
        // 0x7abf60: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7ABF60u));
    }
    // 0x7abf64: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7abf68: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ABF64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7abf6c: 0x0  nop
    // NOP
    ctx->pc = 0x7abf70u;
}
} // namespace gh_event
