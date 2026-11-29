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

// Function: SetSequenceBlendWeight_3739A0
// Address: 0x3739a0 - 0x373a18
void SetSequenceBlendWeight_3739A0_0x3739a0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("SetSequenceBlendWeight_3739A0_0x3739a0");
#endif

    if (__builtin_expect(ctx->pc != 0x3739a0u, 0)) {
        switch (ctx->pc) {
            case 0x3739c4u: goto label_3739c4;
            case 0x3739d4u: goto label_3739d4;
            default: break;
        }
    }

    ctx->pc = 0x3739a0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x3739a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x3739a4: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3739A4u);
        // 0x3739a8: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3739A8u);
        // 0x3739ac: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3739b0: 0xe7b40030  swc1        $f20, 0x30($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3739B0u); }
        // 0x3739b4: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3739b8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3739B8u);
        // 0x3739bc: 0xc0dce94  jal         func_373A50
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x3739C4u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x3739c0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00373A50_0x373a50, 0x373a50u, 0x3739c4u)) {
        return;
    }
label_3739c4:
    // 0x3739c4: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x3739c4u;
    {
        const bool branch_taken_0x3739c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3739c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3739C4u;
            // 0x3739c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x3739c8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x373A00u;
            goto label_373a00;
        }
    }
    // 0x3739cc: 0xc0dcec8  jal         func_373B20
    SET_GPR_U32(ctx, 31, 0x3739D4u);
    // 0x3739d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00373B20_0x373b20, 0x373b20u, 0x3739d4u)) {
        return;
    }
label_3739d4:
    // 0x3739d4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3739d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3739d8: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3739d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3739d8) {
            ctx->pc = 0x3739F0u;
            goto label_3739f0;
        }
    }
    // 0x3739e0: 0x16230006  bne         $s1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3739e0u;
    {
        const bool branch_taken_0x3739e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x3739E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3739E0u;
        // 0x3739e4: 0xe6140040  swc1        $f20, 0x40($s0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 64), bits, 0x3739e4u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3739e0) {
            ctx->pc = 0x3739FCu;
            goto label_3739fc;
        }
    }
    // 0x3739e8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3739e8u;
    {
        const bool branch_taken_0x3739e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3739ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3739E8u;
        // 0x3739ec: 0xe614003c  swc1        $f20, 0x3C($s0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 60), bits, 0x3739ecu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3739e8) {
            ctx->pc = 0x3739FCu;
            goto label_3739fc;
        }
    }
label_3739f0:
    // 0x3739f0: 0x16230002  bne         $s1, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3739f0u;
    {
        const bool branch_taken_0x3739f0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x3739F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3739F0u;
        // 0x3739f4: 0xe6140030  swc1        $f20, 0x30($s0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 48), bits, 0x3739f4u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3739f0) {
            ctx->pc = 0x3739FCu;
            goto label_3739fc;
        }
    }
    // 0x3739f8: 0xe614002c  swc1        $f20, 0x2C($s0)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 44), bits, 0x3739f8u); }
label_3739fc:
    // 0x3739fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3739fcu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x3739fcu));
label_373a00:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x373a00: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x373A00u));
        // 0x373a04: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x373A04u));
        // 0x373a08: 0xc7b40030  lwc1        $f20, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x373A08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x373a0c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x373a10: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x373a14: 0x0  nop
    // NOP
    ctx->pc = 0x373a18u;
}