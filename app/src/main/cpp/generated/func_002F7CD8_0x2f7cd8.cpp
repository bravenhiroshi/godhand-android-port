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

// Function: func_002F7CD8
// Address: 0x2f7cd8 - 0x2f7d88
void func_002F7CD8_0x2f7cd8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002F7CD8_0x2f7cd8");
#endif

    if (__builtin_expect(ctx->pc != 0x2f7cd8u, 0)) {
        switch (ctx->pc) {
            case 0x2f7cecu: goto label_2f7cec;
            case 0x2f7d38u: goto label_2f7d38;
            default: break;
        }
    }

    ctx->pc = 0x2f7cd8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2f7cd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x2f7cdc: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F7CDCu);
        // 0x2f7ce0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2F7CE0u);
        // 0x2f7ce4: 0xc0bef32  jal         func_2FBCC8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2F7CECu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2f7ce8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InitObject_2FBCC8_0x2fbcc8, 0x2fbcc8u, 0x2f7cecu)) {
        return;
    }
    ctx->pc = 0x2F7CECu;
label_2f7cec:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        // 0x2f7cec: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2f7cf0: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2f7cf4: 0x3c020045  lui         $v0, 0x45
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x2f7cf8: 0x2442f7d0  addiu       $v0, $v0, -0x830
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294965200)))));
        // 0x2f7cfc: 0xae0002b0  sw          $zero, 0x2B0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 688), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2F7CFCu);
        // 0x2f7d00: 0xae0200f0  sw          $v0, 0xF0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 240), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2F7D00u);
        // 0x2f7d04: 0x2404ffff  addiu       $a0, $zero, -0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x2f7d08: 0xe60002d4  swc1        $f0, 0x2D4($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 724), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2F7D08u); }
        // 0x2f7d0c: 0x26020320  addiu       $v0, $s0, 0x320
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 800)))));
        // 0x2f7d10: 0xae0002b4  sw          $zero, 0x2B4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 692), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2F7D10u);
        // 0x2f7d14: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x2f7d18: 0xae0002b8  sw          $zero, 0x2B8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 696), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2F7D18u);
        // 0x2f7d1c: 0xae0002bc  sw          $zero, 0x2BC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 700), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2F7D1Cu);
        // 0x2f7d20: 0xae0002c0  sw          $zero, 0x2C0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 704), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2F7D20u);
        // 0x2f7d24: 0xae0002c4  sw          $zero, 0x2C4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 708), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2F7D24u);
        // 0x2f7d28: 0xae0002c8  sw          $zero, 0x2C8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 712), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2F7D28u);
        // 0x2f7d2c: 0xae0002d8  sw          $zero, 0x2D8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 728), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2F7D2Cu);
        // 0x2f7d30: 0xae0002dc  sw          $zero, 0x2DC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 732), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->f[0] = bb_f0; ctx->pc = 0x2F7D30u);
        // 0x2f7d34: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
label_2f7d38:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2f7d38: 0xf8400000  sqc2        $vf0, 0x0($v0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2F7D38u);
        // 0x2f7d3c: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x2f7d40: 0x0  nop
        // NOP
        // 0x2f7d44: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2f7d48: 0x1464fffb  bne         $v1, $a0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2f7d48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x2f7d4c: 0x24420010  addiu       $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        if (branch_taken_0x2f7d48) {
            ctx->pc = 0x2F7D38u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2f7d38;
        }
    }
    ctx->pc = 0x2F7D50u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2f7d50: 0xfa000340  sqc2        $vf0, 0x340($s0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 16), 832), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2F7D50u);
        // 0x2f7d54: 0xfa000350  sqc2        $vf0, 0x350($s0)
        WRITE128_PC_EX(ADD32(GPR_U32(ctx, 16), 848), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x2F7D54u);
        // 0x2f7d58: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2f7d5c: 0xae0002bc  sw          $zero, 0x2BC($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 700), GPR_U32(ctx, 0), ctx->pc = 0x2F7D5Cu);
        // 0x2f7d60: 0xae000360  sw          $zero, 0x360($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 864), GPR_U32(ctx, 0), ctx->pc = 0x2F7D60u);
        // 0x2f7d64: 0xae000364  sw          $zero, 0x364($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 868), GPR_U32(ctx, 0), ctx->pc = 0x2F7D64u);
        // 0x2f7d68: 0xae000368  sw          $zero, 0x368($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 872), GPR_U32(ctx, 0), ctx->pc = 0x2F7D68u);
        // 0x2f7d6c: 0xae00036c  sw          $zero, 0x36C($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 876), GPR_U32(ctx, 0), ctx->pc = 0x2F7D6Cu);
        // 0x2f7d70: 0xae000370  sw          $zero, 0x370($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 880), GPR_U32(ctx, 0), ctx->pc = 0x2F7D70u);
        // 0x2f7d74: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2F7D74u));
        // 0x2f7d78: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2F7D78u));
    }
    // 0x2f7d7c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2f7d80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F7D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2f7d84: 0x0  nop
    // NOP
    ctx->pc = 0x2f7d88u;
}