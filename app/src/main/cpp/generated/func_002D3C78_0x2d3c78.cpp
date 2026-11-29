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

// Function: func_002D3C78
// Address: 0x2d3c78 - 0x2d3d88
void func_002D3C78_0x2d3c78(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002D3C78_0x2d3c78");
#endif

    if (__builtin_expect(ctx->pc != 0x2d3c78u, 0)) {
        switch (ctx->pc) {
            case 0x2d3cecu: goto label_2d3cec;
            case 0x2d3d44u: goto label_2d3d44;
            case 0x2d3d6cu: goto label_2d3d6c;
            default: break;
        }
    }

    ctx->pc = 0x2d3c78u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d3c78: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2d3c7c: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3C7Cu);
        // 0x2d3c80: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3C80u);
        // 0x2d3c84: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d3c88: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3C88u);
        // 0x2d3c8c: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d3c90: 0x96220004  lhu         $v0, 0x4($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 4), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3C90u))));
        // 0x2d3c94: 0xa602001c  sh          $v0, 0x1C($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3C94u);
        // 0x2d3c98: 0x96230006  lhu         $v1, 0x6($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3C98u))));
        // 0x2d3c9c: 0xa603001e  sh          $v1, 0x1E($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 30), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3C9Cu);
        // 0x2d3ca0: 0x96220008  lhu         $v0, 0x8($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3CA0u))));
        // 0x2d3ca4: 0xa6020020  sh          $v0, 0x20($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3CA4u);
        // 0x2d3ca8: 0x9623000a  lhu         $v1, 0xA($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 10), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3CA8u))));
        // 0x2d3cac: 0xa6030022  sh          $v1, 0x22($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3CACu);
        // 0x2d3cb0: 0x9622000c  lhu         $v0, 0xC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3CB0u))));
        // 0x2d3cb4: 0xa6020024  sh          $v0, 0x24($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3CB4u);
        // 0x2d3cb8: 0x9623000e  lhu         $v1, 0xE($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 14), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3CB8u))));
        // 0x2d3cbc: 0xa6030026  sh          $v1, 0x26($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 38), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3CBCu);
        // 0x2d3cc0: 0x8e220014  lw          $v0, 0x14($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3CC0u)))));
        // 0x2d3cc4: 0xae020028  sw          $v0, 0x28($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 40), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3CC4u);
        // 0x2d3cc8: 0x8e230018  lw          $v1, 0x18($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3CC8u)))));
        // 0x2d3ccc: 0xae03002c  sw          $v1, 0x2C($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 44), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3CCCu);
        // 0x2d3cd0: 0x8e22001c  lw          $v0, 0x1C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3CD0u)))));
        // 0x2d3cd4: 0xae020030  sw          $v0, 0x30($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 48), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3CD4u);
        // 0x2d3cd8: 0x8e230010  lw          $v1, 0x10($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3CD8u)))));
        // 0x2d3cdc: 0xae030034  sw          $v1, 0x34($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 52), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3CDCu);
        // 0x2d3ce0: 0x8e220020  lw          $v0, 0x20($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D3CE0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2d3ce4: 0xc0dd5bc  jal         func_3756F0
    SET_GPR_U32(ctx, 31, 0x2D3CECu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3CE4u;
    // 0x2d3ce8: 0xae020038  sw          $v0, 0x38($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2), 0x2d3ce8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_D_0076A7A4_3756F0_0x3756f0, 0x3756f0u, 0x2d3cecu)) {
        return;
    }
label_2d3cec:
    // 0x2d3cec: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d3cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d3cf0: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x2d3cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d3cf0) {
            ctx->pc = 0x2D3D08u;
            goto label_2d3d08;
        }
    }
    ctx->pc = 0x2D3CF8u;
    {
        float bb_f0 = 0.0f;
        // 0x2d3cf8: 0xc6200028  lwc1        $f0, 0x28($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 40), ctx->pc = 0x2D3CF8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2d3cfc: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        ctx->f[0] = bb_f0;
    }
    // 0x2d3d00: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2d3d00u;
    {
        const bool branch_taken_0x2d3d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3D00u;
        // 0x2d3d04: 0xe6000044  swc1        $f0, 0x44($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 68), bits, 0x2d3d04u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3d00) {
            ctx->pc = 0x2D3D14u;
            goto label_2d3d14;
        }
    }
    ctx->pc = 0x2D3D08u;
label_2d3d08:
    {
        float bb_f0 = 0.0f;
        // 0x2d3d08: 0xc6200024  lwc1        $f0, 0x24($s1)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 36), ctx->pc = 0x2D3D08u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x2d3d0c: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x2d3d10: 0xe6000044  swc1        $f0, 0x44($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 68), bits, ctx->f[0] = bb_f0; ctx->pc = 0x2D3D10u); }
        ctx->f[0] = bb_f0;
    }
label_2d3d14:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = ctx->f[0];
        // 0x2d3d14: 0xe6000048  swc1        $f0, 0x48($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 72), bits, ctx->pc = 0x2D3D14u); }
        // 0x2d3d18: 0x8e22002c  lw          $v0, 0x2C($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 44), ctx->pc = 0x2D3D18u)))));
        // 0x2d3d1c: 0x2403ffff  addiu       $v1, $zero, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x2d3d20: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x2d3d24: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2d3d28: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d3d2c: 0xae000050  sw          $zero, 0x50($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2D3D2Cu);
        // 0x2d3d30: 0xae02003c  sw          $v0, 0x3C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 60), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2D3D30u);
        // 0x2d3d34: 0xae03005c  sw          $v1, 0x5C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 92), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2D3D34u);
        // 0x2d3d38: 0xe600004c  swc1        $f0, 0x4C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 76), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x2D3D38u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
    }
    // 0x2d3d3c: 0xc0b4f62  jal         func_2D3D88
    SET_GPR_U32(ctx, 31, 0x2D3D44u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3D3Cu;
    // 0x2d3d40: 0xae030058  sw          $v1, 0x58($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 3), 0x2d3d40u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D3D88_0x2d3d88, 0x2d3d88u, 0x2d3d44u)) {
        return;
    }
label_2d3d44:
    // 0x2d3d44: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x2d3d44u;
    {
        const bool branch_taken_0x2d3d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d3d44) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D3D44u;
            // 0x2d3d48: 0x8e02003c  lw          $v0, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 60), 0x2d3d48u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D3D54u;
            goto label_2d3d54;
        }
    }
    ctx->pc = 0x2D3D4Cu;
    // 0x2d3d4c: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x2d3d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2d3d50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2d3d4c) {
            ctx->pc = 0x2D3D70u;
            goto label_2d3d70;
        }
    }
label_2d3d54:
    // 0x2d3d54: 0x30420002  andi        $v0, $v0, 0x2
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x2d3d58: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2d3d58u;
    {
        const bool branch_taken_0x2d3d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D3D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3D58u;
        // 0x2d3d5c: 0xae000060  sw          $zero, 0x60($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 0), 0x2d3d5cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3d58) {
            ctx->pc = 0x2D3D6Cu;
            goto label_2d3d6c;
        }
    }
    // 0x2d3d60: 0x8e040000  lw          $a0, 0x0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x2d3d60u));
    // 0x2d3d64: 0xc0d17d2  jal         func_345F48
    SET_GPR_U32(ctx, 31, 0x2D3D6Cu);
    // 0x2d3d68: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00345F48_0x345f48, 0x345f48u, 0x2d3d6cu)) {
        return;
    }
label_2d3d6c:
    // 0x2d3d6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d3d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d3d70:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d3d70: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2D3D70u));
        // 0x2d3d74: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2D3D74u));
        // 0x2d3d78: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2D3D78u));
    }
    // 0x2d3d7c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d3d80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2d3d84: 0x0  nop
    // NOP
    ctx->pc = 0x2d3d88u;
}