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

// Function: cDvd_cancel
// Address: 0x200f50 - 0x201018
void cDvd_cancel_0x200f50(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cDvd_cancel_0x200f50");
#endif

    if (__builtin_expect(ctx->pc != 0x200f50u, 0)) {
        switch (ctx->pc) {
            case 0x200fa4u: goto label_200fa4;
            case 0x200facu: goto label_200fac;
            case 0x200fb8u: goto label_200fb8;
            case 0x200fc8u: goto label_200fc8;
            case 0x200fe0u: goto label_200fe0;
            default: break;
        }
    }

    ctx->pc = 0x200f50u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x200f50: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x200f54: 0x182d  daddu       $v1, $zero, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x200f58: 0x7fb20030  sq          $s2, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200F58u);
        // 0x200f5c: 0x7fb30020  sq          $s3, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200F5Cu);
        // 0x200f60: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x200f64: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200F64u);
        // 0x200f68: 0xa0982d  daddu       $s3, $a1, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x200f6c: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200F6Cu);
        // 0x200f70: 0x7fb40010  sq          $s4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200F70u);
        // 0x200f74: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200F74u);
        // 0x200f78: 0x8e440000  lw          $a0, 0x0($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x200F78u)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x200f7c: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x200f7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x200f80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x200f7c) {
            ctx->pc = 0x200FF8u;
            goto label_200ff8;
        }
    }
    // 0x200f84: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x200f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x200f84u));
    // 0x200f88: 0x1453000d  bne         $v0, $s3, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x200f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        // 0x200f8c: 0x26510004  addiu       $s1, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        if (branch_taken_0x200f88) {
            ctx->pc = 0x200FC0u;
            goto label_200fc0;
        }
    }
    // 0x200f90: 0x8c840084  lw          $a0, 0x84($a0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 132), 0x200f90u));
    // 0x200f94: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x200f94u;
    {
        const bool branch_taken_0x200f94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x200f94) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200F94u;
            // 0x200f98: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0), 0x200f98u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x200FB0u;
            goto label_200fb0;
        }
    }
    // 0x200f9c: 0xc0c9002  jal         func_324008
    SET_GPR_U32(ctx, 31, 0x200FA4u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00324008_0x324008, 0x324008u, 0x200fa4u)) {
        return;
    }
label_200fa4:
    // 0x200fa4: 0xc08063c  jal         func_2018F0
    SET_GPR_U32(ctx, 31, 0x200FACu);
    // 0x200fa8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &FreeObjectSlot_2018F0_0x2018f0, 0x2018f0u, 0x200facu)) {
        return;
    }
label_200fac:
    // 0x200fac: 0xae400000  sw          $zero, 0x0($s2)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0), 0x200facu);
label_200fb0:
    // 0x200fb0: 0xc0804a4  jal         func_201290
    SET_GPR_U32(ctx, 31, 0x200FB8u);
    // 0x200fb4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00201290_0x201290, 0x201290u, 0x200fb8u)) {
        return;
    }
    ctx->pc = 0x200FB8u;
label_200fb8:
    // 0x200fb8: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x200fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x200fbc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x200fb8) {
            ctx->pc = 0x200FF4u;
            goto label_200ff4;
        }
    }
    ctx->pc = 0x200FC0u;
label_200fc0:
    {
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x200fc0: 0x26500008  addiu       $s0, $s2, 0x8
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r18), 8));
        // 0x200fc4: 0x26541108  addiu       $s4, $s2, 0x1108
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r18), 4360));
    }
label_200fc8:
    // 0x200fc8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x200fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x200fc8u));
    // 0x200fcc: 0x54530006  bnel        $v0, $s3, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x200fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x200fcc) {
            // 0x200fd0: 0x26100088  addiu       $s0, $s0, 0x88 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 136));
            ctx->pc = 0x200FE8u;
            goto label_200fe8;
        }
    }
    // 0x200fd4: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x200fd8: 0xc08048a  jal         func_201228
    SET_GPR_U32(ctx, 31, 0x200FE0u);
    // 0x200fdc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00201228_0x201228, 0x201228u, 0x200fe0u)) {
        return;
    }
    ctx->pc = 0x200FE0u;
label_200fe0:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x200fe0: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x200fe4: 0x26100088  addiu       $s0, $s0, 0x88
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 136)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_200fe8:
    // 0x200fe8: 0x214102a  slt         $v0, $s0, $s4
    ctx->pc = 0x200fe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x200fec: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x200fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x200ff0: 0x26310088  addiu       $s1, $s1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 136));
        if (branch_taken_0x200fec) {
            ctx->pc = 0x200FC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_200fc8;
        }
    }
label_200ff4:
    // 0x200ff4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x200ff4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_200ff8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x200ff8: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x200FF8u));
        // 0x200ffc: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x200FFCu));
        // 0x201000: 0x7bb20030  lq          $s2, 0x30($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x201000u));
        // 0x201004: 0x7bb30020  lq          $s3, 0x20($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x201004u));
        // 0x201008: 0x7bb40010  lq          $s4, 0x10($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x201008u));
        // 0x20100c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x20100Cu));
    }
    // 0x201010: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x201014: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x201010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x201018u;
}