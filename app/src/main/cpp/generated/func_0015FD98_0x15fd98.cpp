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

// Function: func_0015FD98
// Address: 0x15fd98 - 0x15fee0
void func_0015FD98_0x15fd98(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015FD98_0x15fd98");
#endif

    if (__builtin_expect(ctx->pc != 0x15fd98u, 0)) {
        switch (ctx->pc) {
            case 0x15fdc0u: goto label_15fdc0;
            case 0x15fdd4u: goto label_15fdd4;
            case 0x15fde4u: goto label_15fde4;
            case 0x15fdf4u: goto label_15fdf4;
            case 0x15fe04u: goto label_15fe04;
            case 0x15fe14u: goto label_15fe14;
            case 0x15fe24u: goto label_15fe24;
            case 0x15fe34u: goto label_15fe34;
            case 0x15fe44u: goto label_15fe44;
            case 0x15fe54u: goto label_15fe54;
            case 0x15fe58u: goto label_15fe58;
            case 0x15fe78u: goto label_15fe78;
            case 0x15fea8u: goto label_15fea8;
            default: break;
        }
    }

    ctx->pc = 0x15fd98u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x15fd98: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x15fd9c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x15fda0: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15FDA0u);
        // 0x15fda4: 0x24060048  addiu       $a2, $zero, 0x48
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        // 0x15fda8: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x15fdac: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15FDACu);
        // 0x15fdb0: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15FDB0u);
        // 0x15fdb4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x15FDB4u);
        // 0x15fdb8: 0xc0e94bc  jal         func_3A52F0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x15FDC0u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x15fdbc: 0x26110004  addiu       $s1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x15fdc0u)) {
        return;
    }
    ctx->pc = 0x15FDC0u;
label_15fdc0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x15fdc0: 0x24120008  addiu       $s2, $zero, 0x8
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x15fdc4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x15fdc8: 0x26050060  addiu       $a1, $s0, 0x60
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 96));
        // 0x15fdcc: 0xc057f2e  jal         func_15FCB8
        SET_GPR_U32(ctx, 31, 0x15FDD4u);
    }
    // 0x15fdd0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0015FCB8_0x15fcb8, 0x15fcb8u, 0x15fdd4u)) {
        return;
    }
    ctx->pc = 0x15FDD4u;
label_15fdd4:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x15fdd4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x15fdd8: 0x26050310  addiu       $a1, $s0, 0x310
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 784));
        // 0x15fddc: 0xc057f2e  jal         func_15FCB8
        SET_GPR_U32(ctx, 31, 0x15FDE4u);
    }
    // 0x15fde0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0015FCB8_0x15fcb8, 0x15fcb8u, 0x15fde4u)) {
        return;
    }
    ctx->pc = 0x15FDE4u;
label_15fde4:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x15fde4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x15fde8: 0x26050620  addiu       $a1, $s0, 0x620
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1568));
        // 0x15fdec: 0xc057f2e  jal         func_15FCB8
        SET_GPR_U32(ctx, 31, 0x15FDF4u);
    }
    // 0x15fdf0: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0015FCB8_0x15fcb8, 0x15fcb8u, 0x15fdf4u)) {
        return;
    }
    ctx->pc = 0x15FDF4u;
label_15fdf4:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x15fdf4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x15fdf8: 0x26050730  addiu       $a1, $s0, 0x730
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1840));
        // 0x15fdfc: 0xc057f2e  jal         func_15FCB8
        SET_GPR_U32(ctx, 31, 0x15FE04u);
    }
    // 0x15fe00: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0015FCB8_0x15fcb8, 0x15fcb8u, 0x15fe04u)) {
        return;
    }
    ctx->pc = 0x15FE04u;
label_15fe04:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x15fe04: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x15fe08: 0x26050880  addiu       $a1, $s0, 0x880
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 2176));
        // 0x15fe0c: 0xc057f2e  jal         func_15FCB8
        SET_GPR_U32(ctx, 31, 0x15FE14u);
    }
    // 0x15fe10: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0015FCB8_0x15fcb8, 0x15fcb8u, 0x15fe14u)) {
        return;
    }
    ctx->pc = 0x15FE14u;
label_15fe14:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x15fe14: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x15fe18: 0x260509c0  addiu       $a1, $s0, 0x9C0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 2496));
        // 0x15fe1c: 0xc057f2e  jal         func_15FCB8
        SET_GPR_U32(ctx, 31, 0x15FE24u);
    }
    // 0x15fe20: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0015FCB8_0x15fcb8, 0x15fcb8u, 0x15fe24u)) {
        return;
    }
    ctx->pc = 0x15FE24u;
label_15fe24:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x15fe24: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x15fe28: 0x26050ba0  addiu       $a1, $s0, 0xBA0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 2976));
        // 0x15fe2c: 0xc057f2e  jal         func_15FCB8
        SET_GPR_U32(ctx, 31, 0x15FE34u);
    }
    // 0x15fe30: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0015FCB8_0x15fcb8, 0x15fcb8u, 0x15fe34u)) {
        return;
    }
    ctx->pc = 0x15FE34u;
label_15fe34:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x15fe34: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x15fe38: 0x26050c40  addiu       $a1, $s0, 0xC40
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 3136));
        // 0x15fe3c: 0xc057f2e  jal         func_15FCB8
        SET_GPR_U32(ctx, 31, 0x15FE44u);
    }
    // 0x15fe40: 0x24060007  addiu       $a2, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0015FCB8_0x15fcb8, 0x15fcb8u, 0x15fe44u)) {
        return;
    }
    ctx->pc = 0x15FE44u;
label_15fe44:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x15fe44: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x15fe48: 0x26050ae0  addiu       $a1, $s0, 0xAE0
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 2784));
        // 0x15fe4c: 0xc057f2e  jal         func_15FCB8
        SET_GPR_U32(ctx, 31, 0x15FE54u);
    }
    // 0x15fe50: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0015FCB8_0x15fcb8, 0x15fcb8u, 0x15fe54u)) {
        return;
    }
label_15fe54:
    // 0x15fe54: 0x0  nop
    // NOP
label_15fe58:
    // 0x15fe58: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x15fe58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x15fe58u));
    // 0x15fe5c: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x15fe5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x15fe5c) {
            // 0x15fe60: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
            ctx->pc = 0x15FE7Cu;
            goto label_15fe7c;
        }
    }
    ctx->pc = 0x15FE64u;
    {
        uint64_t bb_r2 = 0;
        // 0x15fe64: 0x8ca20070  lw          $v0, 0x70($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 112), ctx->pc = 0x15FE64u)))));
        // 0x15fe68: 0x84440008  lh          $a0, 0x8($v0)
        SET_GPR_S32(ctx, 4, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x15FE68u));
        // 0x15fe6c: 0x8c43000c  lw          $v1, 0xC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x15FE6Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x15fe70: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x15FE78u);
        // 0x15fe74: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x15FE70u, 0x15FE78u, "JALR")) {
            return;
        }
    }
label_15fe78:
    // 0x15fe78: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x15fe78u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
label_15fe7c:
    // 0x15fe7c: 0x641fff6  bgez        $s2, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x15fe7c = (GPR_S64(ctx, 18) >= 0);
        // 0x15fe80: 0x26310008  addiu       $s1, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        if (branch_taken_0x15fe7c) {
            ctx->pc = 0x15FE58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15fe58;
        }
    }
    ctx->pc = 0x15FE84u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x15fe84: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x15fe88: 0xa6000050  sh          $zero, 0x50($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x15FE88u);
        // 0x15fe8c: 0xae020048  sw          $v0, 0x48($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 72), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x15FE8Cu);
        // 0x15fe90: 0x2404ffff  addiu       $a0, $zero, -0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x15fe94: 0xae000ed0  sw          $zero, 0xED0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3792), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x15FE94u);
        // 0x15fe98: 0x24030008  addiu       $v1, $zero, 0x8
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x15fe9c: 0xa2000ed4  sb          $zero, 0xED4($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3796), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x15FE9Cu);
        // 0x15fea0: 0x26020f08  addiu       $v0, $s0, 0xF08
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 3848)))));
        // 0x15fea4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_15fea8:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x15fea8: 0xac440000  sw          $a0, 0x0($v0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4), ctx->pc = 0x15FEA8u);
        // 0x15feac: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x15feb0: 0x0  nop
        // NOP
        // 0x15feb4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x15feb8: 0x461fffb  bgez        $v1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x15feb8 = (GPR_S64(ctx, 3) >= 0);
        // 0x15febc: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        if (branch_taken_0x15feb8) {
            ctx->pc = 0x15FEA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_15fea8;
        }
    }
    ctx->pc = 0x15FEC0u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x15fec0: 0xa2000f15  sb          $zero, 0xF15($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 3861), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x15FEC0u);
        // 0x15fec4: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x15FEC4u));
        // 0x15fec8: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x15FEC8u));
        // 0x15fecc: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x15FECCu));
        // 0x15fed0: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x15FED0u));
    }
    // 0x15fed4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x15fed8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15FED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x15fedc: 0x0  nop
    // NOP
    ctx->pc = 0x15fee0u;
}