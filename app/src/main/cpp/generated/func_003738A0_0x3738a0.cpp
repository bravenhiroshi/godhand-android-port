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

// Function: func_003738A0
// Address: 0x3738a0 - 0x373938
void func_003738A0_0x3738a0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003738A0_0x3738a0");
#endif

    if (__builtin_expect(ctx->pc != 0x3738a0u, 0)) {
        switch (ctx->pc) {
            case 0x3738c4u: goto label_3738c4;
            case 0x3738d4u: goto label_3738d4;
            case 0x3738f8u: goto label_3738f8;
            default: break;
        }
    }

    ctx->pc = 0x3738a0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x3738a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x3738a4: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3738A4u);
        // 0x3738a8: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3738A8u);
        // 0x3738ac: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3738b0: 0xe7b40030  swc1        $f20, 0x30($sp)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3738B0u); }
        // 0x3738b4: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3738b8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3738B8u);
        // 0x3738bc: 0xc0dce94  jal         func_373A50
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x3738C4u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x3738c0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00373A50_0x373a50, 0x373a50u, 0x3738c4u)) {
        return;
    }
label_3738c4:
    // 0x3738c4: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x3738c4u;
    {
        const bool branch_taken_0x3738c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3738c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3738C4u;
            // 0x3738c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x3738c8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x373924u;
            goto label_373924;
        }
    }
    // 0x3738cc: 0xc0dcec8  jal         func_373B20
    SET_GPR_U32(ctx, 31, 0x3738D4u);
    // 0x3738d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00373B20_0x373b20, 0x373b20u, 0x3738d4u)) {
        return;
    }
label_3738d4:
    // 0x3738d4: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3738d8: 0x54430011  bnel        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x3738d8u;
    {
        const bool branch_taken_0x3738d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3738d8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3738D8u;
            // 0x3738dc: 0xe6140020  swc1        $f20, 0x20($s0) (Delay Slot)
            { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 32), bits, 0x3738dcu); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x373920u;
            goto label_373920;
        }
    }
    ctx->pc = 0x3738E0u;
    // 0x3738e0: 0x621000d  bgez        $s1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x3738e0 = (GPR_S64(ctx, 17) >= 0);
        // 0x3738e4: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        if (branch_taken_0x3738e0) {
            ctx->pc = 0x373918u;
            goto label_373918;
        }
    }
    // 0x3738e8: 0x8e020058  lw          $v0, 0x58($s0)
    ctx->pc = 0x3738e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 88), 0x3738e8u));
    // 0x3738ec: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x3738ec = (GPR_S64(ctx, 2) <= 0);
        // 0x3738f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3738ec) {
            ctx->pc = 0x373920u;
            goto label_373920;
        }
    }
    // 0x3738f4: 0x2603002c  addiu       $v1, $s0, 0x2C
    ctx->pc = 0x3738f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_3738f8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x3738f8: 0xe4740000  swc1        $f20, 0x0($v1)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 3), 0), bits, ctx->pc = 0x3738F8u); }
        // 0x3738fc: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        // 0x373900: 0x8e020058  lw          $v0, 0x58($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 88), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x373900u)))));
        // 0x373904: 0x82102a  slt         $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r4) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x373908: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x373908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x37390c: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        if (branch_taken_0x373908) {
            ctx->pc = 0x3738F8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3738f8;
        }
    }
    // 0x373910: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x373910u;
    {
        const bool branch_taken_0x373910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x373914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373910u;
        // 0x373914: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x373914u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373910) {
            ctx->pc = 0x373924u;
            goto label_373924;
        }
    }
    ctx->pc = 0x373918u;
label_373918:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x373918: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r2))))));
        // 0x37391c: 0xe454002c  swc1        $f20, 0x2C($v0)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37391Cu); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_373920:
    // 0x373920: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x373920u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x373920u));
label_373924:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x373924: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x373924u));
        // 0x373928: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x373928u));
        // 0x37392c: 0xc7b40030  lwc1        $f20, 0x30($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x37392Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x373930: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x373934: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373938u;
}