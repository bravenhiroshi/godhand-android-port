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

// Function: func_00138CA8
// Address: 0x138ca8 - 0x138d40
void func_00138CA8_0x138ca8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00138CA8_0x138ca8");
#endif

    if (__builtin_expect(ctx->pc != 0x138ca8u, 0)) {
        switch (ctx->pc) {
            case 0x138d18u: goto label_138d18;
            default: break;
        }
    }

    ctx->pc = 0x138ca8u;

    {
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x138ca8: 0x30e700ff  andi        $a3, $a3, 0xFF
        static_cast<void>(bb_r7 = static_cast<uint64_t>(bb_r7 & (uint64_t)(uint16_t)255));
        // 0x138cac: 0x30e20001  andi        $v0, $a3, 0x1
        SET_GPR_U64(ctx, 2, bb_r7 & (uint64_t)(uint16_t)1);
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x138cb0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x138cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x138cb4: 0x24a30210  addiu       $v1, $a1, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 528));
        if (branch_taken_0x138cb0) {
            ctx->pc = 0x138CDCu;
            goto label_138cdc;
        }
    }
    // 0x138cb8: 0x24c20210  addiu       $v0, $a2, 0x210
    ctx->pc = 0x138cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 528));
    // 0x138cbc: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x138cbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x138cbc) {
            // 0x138cc0: 0x30e20002  andi        $v0, $a3, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2);
            ctx->pc = 0x138CE0u;
            goto label_138ce0;
        }
    }
    ctx->pc = 0x138CC4u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x138cc4: 0xc4c00210  lwc1        $f0, 0x210($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 528), ctx->pc = 0x138CC4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x138cc8: 0xe4a00210  swc1        $f0, 0x210($a1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 5), 528), bits, ctx->f[0] = bb_f0; ctx->pc = 0x138CC8u); }
        // 0x138ccc: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x138CCCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x138cd0: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x138CD0u); }
        // 0x138cd4: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x138CD4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x138cd8: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x138CD8u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_138cdc:
    // 0x138cdc: 0x30e20002  andi        $v0, $a3, 0x2
    ctx->pc = 0x138cdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2);
label_138ce0:
    // 0x138ce0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x138ce0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x138ce4: 0x24a30200  addiu       $v1, $a1, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 512));
        if (branch_taken_0x138ce0) {
            ctx->pc = 0x138D0Cu;
            goto label_138d0c;
        }
    }
    // 0x138ce8: 0x24c20200  addiu       $v0, $a2, 0x200
    ctx->pc = 0x138ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 512));
    // 0x138cec: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x138cec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x138cec) {
            // 0x138cf0: 0x30e20008  andi        $v0, $a3, 0x8 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)8);
            ctx->pc = 0x138D10u;
            goto label_138d10;
        }
    }
    ctx->pc = 0x138CF4u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x138cf4: 0xc4c00200  lwc1        $f0, 0x200($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 512), ctx->pc = 0x138CF4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x138cf8: 0xe4a00200  swc1        $f0, 0x200($a1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 5), 512), bits, ctx->f[0] = bb_f0; ctx->pc = 0x138CF8u); }
        // 0x138cfc: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x138CFCu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x138d00: 0xe4610004  swc1        $f1, 0x4($v1)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x138D00u); }
        // 0x138d04: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x138D04u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x138d08: 0xe4600008  swc1        $f0, 0x8($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x138D08u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_138d0c:
    // 0x138d0c: 0x30e20008  andi        $v0, $a3, 0x8
    ctx->pc = 0x138d0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)8);
label_138d10:
    // 0x138d10: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x138d10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x138d14: 0x24c20360  addiu       $v0, $a2, 0x360 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 864));
        if (branch_taken_0x138d10) {
            ctx->pc = 0x138D34u;
            goto label_138d34;
        }
    }
    ctx->pc = 0x138D18u;
label_138d18:
    {
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x138d18: 0x78c30000  lq          $v1, 0x0($a2)
        SET_GPR_VEC(ctx, 3, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), ctx->pc = 0x138D18u));
        // 0x138d1c: 0x78c40010  lq          $a0, 0x10($a2)
        SET_GPR_VEC(ctx, 4, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 16), ctx->pc = 0x138D1Cu));
        // 0x138d20: 0x7ca30000  sq          $v1, 0x0($a1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), GPR_VEC(ctx, 3), ctx->pc = 0x138D20u);
        // 0x138d24: 0x7ca40010  sq          $a0, 0x10($a1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 16), GPR_VEC(ctx, 4), ctx->pc = 0x138D24u);
        // 0x138d28: 0x24c60020  addiu       $a2, $a2, 0x20
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 32)))));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x138d2c: 0x14c2fffa  bne         $a2, $v0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x138d2c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        // 0x138d30: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        if (branch_taken_0x138d2c) {
            ctx->pc = 0x138D18u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_138d18;
        }
    }
    ctx->pc = 0x138D34u;
label_138d34:
    // 0x138d34: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x138d3c: 0x0  nop
    // NOP
    ctx->pc = 0x138d40u;
}