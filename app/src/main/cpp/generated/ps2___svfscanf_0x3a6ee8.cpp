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

// Function: __svfscanf
// Address: 0x3a6ee8 - 0x3a79f8
void ps2___svfscanf_0x3a6ee8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___svfscanf_0x3a6ee8");
#endif

    if (__builtin_expect(ctx->pc != 0x3a6ee8u, 0)) {
        switch (ctx->pc) {
            case 0x3a6f48u: goto label_3a6f48;
            case 0x3a6f4cu: goto label_3a6f4c;
            case 0x3a6f68u: goto label_3a6f68;
            case 0x3a6fb0u: goto label_3a6fb0;
            case 0x3a6fd8u: goto label_3a6fd8;
            case 0x3a701cu: goto label_3a701c;
            case 0x3a7060u: goto label_3a7060;
            case 0x3a7074u: goto label_3a7074;
            case 0x3a7180u: goto label_3a7180;
            case 0x3a7240u: goto label_3a7240;
            case 0x3a7280u: goto label_3a7280;
            case 0x3a72a4u: goto label_3a72a4;
            case 0x3a7308u: goto label_3a7308;
            case 0x3a732cu: goto label_3a732c;
            case 0x3a737cu: goto label_3a737c;
            case 0x3a73b0u: goto label_3a73b0;
            case 0x3a73f0u: goto label_3a73f0;
            case 0x3a7420u: goto label_3a7420;
            case 0x3a7470u: goto label_3a7470;
            case 0x3a74c8u: goto label_3a74c8;
            case 0x3a750cu: goto label_3a750c;
            case 0x3a7540u: goto label_3a7540;
            case 0x3a7590u: goto label_3a7590;
            case 0x3a75d8u: goto label_3a75d8;
            case 0x3a76e4u: goto label_3a76e4;
            case 0x3a7718u: goto label_3a7718;
            case 0x3a7748u: goto label_3a7748;
            case 0x3a776cu: goto label_3a776c;
            case 0x3a7810u: goto label_3a7810;
            case 0x3a78b8u: goto label_3a78b8;
            case 0x3a78f0u: goto label_3a78f0;
            case 0x3a78fcu: goto label_3a78fc;
            case 0x3a7934u: goto label_3a7934;
            case 0x3a7948u: goto label_3a7948;
            case 0x3a7960u: goto label_3a7960;
            case 0x3a7994u: goto label_3a7994;
            default: break;
        }
    }

    ctx->pc = 0x3a6ee8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a6ee8: 0x27bdfce0  addiu       $sp, $sp, -0x320
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966496)))));
        // 0x3a6eec: 0x27a20260  addiu       $v0, $sp, 0x260
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 608)))));
        // 0x3a6ef0: 0x27a30264  addiu       $v1, $sp, 0x264
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 612)))));
        // 0x3a6ef4: 0x7fb202f0  sq          $s2, 0x2F0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 752), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6EF4u);
        // 0x3a6ef8: 0x7fb502c0  sq          $s5, 0x2C0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 704), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6EF8u);
        // 0x3a6efc: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a6f00: 0x7fb702a0  sq          $s7, 0x2A0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 672), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6F00u);
        // 0x3a6f04: 0xc0a82d  daddu       $s5, $a2, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a6f08: 0x7fbe0290  sq          $fp, 0x290($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 656), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6F08u);
        // 0x3a6f0c: 0xb82d  daddu       $s7, $zero, $zero
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a6f10: 0x7fb00310  sq          $s0, 0x310($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 784), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6F10u);
        // 0x3a6f14: 0xf02d  daddu       $fp, $zero, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a6f18: 0x7fb10300  sq          $s1, 0x300($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 768), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6F18u);
        // 0x3a6f1c: 0x7fb302e0  sq          $s3, 0x2E0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 736), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6F1Cu);
        // 0x3a6f20: 0x7fb402d0  sq          $s4, 0x2D0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 720), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6F20u);
        // 0x3a6f24: 0x7fb602b0  sq          $s6, 0x2B0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 688), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6F24u);
        // 0x3a6f28: 0xffbf0280  sd          $ra, 0x280($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 640), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6F28u);
        // 0x3a6f2c: 0xafa00264  sw          $zero, 0x264($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 612), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6F2Cu);
        // 0x3a6f30: 0xafa50268  sw          $a1, 0x268($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 616), GPR_U32(ctx, 5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6F30u);
        // 0x3a6f34: 0xafa00270  sw          $zero, 0x270($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 624), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6F34u);
        // 0x3a6f38: 0xafa0026c  sw          $zero, 0x26C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 620), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6F38u);
        // 0x3a6f3c: 0xafa20274  sw          $v0, 0x274($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 628), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6F3Cu);
        // 0x3a6f40: 0xafa30278  sw          $v1, 0x278($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 632), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3A6F40u);
        // 0x3a6f44: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_3a6f48:
    // 0x3a6f48: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x3a6f48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
label_3a6f4c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a6f4c: 0x3c020040  lui         $v0, 0x40
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        // 0x3a6f50: 0x8c44a62c  lw          $a0, -0x59D4($v0)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3FA62Cu));
        // 0x3a6f54: 0x8fa60268  lw          $a2, 0x268($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 616), ctx->pc = 0x3A6F54u));
        // 0x3a6f58: 0x8c67ae28  lw          $a3, -0x51D8($v1)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 3), 4294946344), ctx->pc = 0x3A6F58u));
        // 0x3a6f5c: 0x8fa50274  lw          $a1, 0x274($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 628), ctx->pc = 0x3A6F5Cu));
    }
    // 0x3a6f60: 0xc0e9f42  jal         func_3A7D08
    SET_GPR_U32(ctx, 31, 0x3A6F68u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A6F60u;
    // 0x3a6f64: 0x8fa80278  lw          $t0, 0x278($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 632), 0x3a6f64u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A7D08_0x3a7d08, 0x3a7d08u, 0x3a6f68u)) {
        return;
    }
    ctx->pc = 0x3A6F68u;
label_3a6f68:
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r22 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a6f68: 0x8fa40268  lw          $a0, 0x268($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 616), ctx->pc = 0x3A6F68u)))));
        // 0x3a6f6c: 0x40b02d  daddu       $s6, $v0, $zero
        static_cast<void>(bb_r22 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3a6f70: 0x8fa30260  lw          $v1, 0x260($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 608), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22)); ctx->pc = 0x3A6F70u));
        // 0x3a6f74: 0x962021  addu        $a0, $a0, $s6
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r22))))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 22, static_cast<int64_t>(bb_r22));
    }
    // 0x3a6f78: 0x10600292  beqz        $v1, . + 4 + (0x292 << 2)
    ctx->pc = 0x3a6f78u;
    {
        const bool branch_taken_0x3a6f78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6F78u;
        // 0x3a6f7c: 0xafa40268  sw          $a0, 0x268($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 4), 0x3a6f7cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6f78) {
            ctx->pc = 0x3A79C4u;
            goto label_3a79c4;
        }
    }
    // 0x3a6f80: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3a6f84: 0x56c20020  bnel        $s6, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x3a6f84u;
    {
        const bool branch_taken_0x3a6f84 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        if (branch_taken_0x3a6f84) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6F84u;
            // 0x3a6f88: 0x8fa30260  lw          $v1, 0x260($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 608), 0x3a6f88u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A7008u;
            goto label_3a7008;
        }
    }
    ctx->pc = 0x3A6F8Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        // 0x3a6f8c: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3a6f90: 0x2444f039  addiu       $a0, $v0, -0xFC7
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294963257)))));
        // 0x3a6f94: 0x641821  addu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x3a6f98: 0x90620000  lbu         $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3A6F98u))));
        // 0x3a6f9c: 0x30420008  andi        $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3a6fa0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x3a6fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a6fa4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3a6fa0) {
            ctx->pc = 0x3A7004u;
            goto label_3a7004;
        }
    }
    // 0x3a6fa8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3a6fa8u;
    {
        const bool branch_taken_0x3a6fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A6FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6FA8u;
        // 0x3a6fac: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x3a6facu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6fa8) {
            ctx->pc = 0x3A6FC8u;
            goto label_3a6fc8;
        }
    }
    ctx->pc = 0x3A6FB0u;
label_3a6fb0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        // 0x3a6fb0: 0x24820001  addiu       $v0, $a0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 4), 1)))));
        // 0x3a6fb4: 0xae420000  sw          $v0, 0x0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A6FB4u);
        // 0x3a6fb8: 0x26f70001  addiu       $s7, $s7, 0x1
        static_cast<void>(bb_r23 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r23), 1)))));
        // 0x3a6fbc: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x3a6fc0: 0xae430004  sw          $v1, 0x4($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); ctx->pc = 0x3A6FC0u);
        // 0x3a6fc4: 0x8e420004  lw          $v0, 0x4($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); ctx->pc = 0x3A6FC4u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
    }
label_3a6fc8:
    // 0x3a6fc8: 0x5c400006  bgtzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3a6fc8u;
    {
        const bool branch_taken_0x3a6fc8 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x3a6fc8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6FC8u;
            // 0x3a6fcc: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x3a6fccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A6FE4u;
            goto label_3a6fe4;
        }
    }
    // 0x3a6fd0: 0xc0e9aaa  jal         func_3A6AA8
    SET_GPR_U32(ctx, 31, 0x3A6FD8u);
    // 0x3a6fd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___srefill_0x3a6aa8, 0x3a6aa8u, 0x3a6fd8u)) {
        return;
    }
label_3a6fd8:
    // 0x3a6fd8: 0x1440027b  bnez        $v0, . + 4 + (0x27B << 2)
    ctx->pc = 0x3a6fd8u;
    {
        const bool branch_taken_0x3a6fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A6FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A6FD8u;
        // 0x3a6fdc: 0x8fa2026c  lw          $v0, 0x26C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 620), 0x3a6fdcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a6fd8) {
            ctx->pc = 0x3A79C8u;
            goto label_3a79c8;
        }
    }
    // 0x3a6fe0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x3a6fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x3a6fe0u));
label_3a6fe4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x3a6fe4: 0x90820000  lbu         $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x3A6FE4u))));
        // 0x3a6fe8: 0x501021  addu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 16))))));
        // 0x3a6fec: 0x90430000  lbu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A6FECu))));
        // 0x3a6ff0: 0x30630008  andi        $v1, $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3a6ff4: 0x5460ffee  bnel        $v1, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3a6ff4u;
    {
        const bool branch_taken_0x3a6ff4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a6ff4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A6FF4u;
            // 0x3a6ff8: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x3a6ff8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A6FB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a6fb0;
        }
    }
    ctx->pc = 0x3A6FFCu;
    // 0x3a6ffc: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    {
        const bool branch_taken_0x3a6ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a7000: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        if (branch_taken_0x3a6ffc) {
            ctx->pc = 0x3A6F4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a6f4c;
        }
    }
label_3a7004:
    // 0x3a7004: 0x8fa30260  lw          $v1, 0x260($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 608), 0x3a7004u));
label_3a7008:
    // 0x3a7008: 0x24020025  addiu       $v0, $zero, 0x25
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x3a700c: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3a700cu;
    {
        const bool branch_taken_0x3a700c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3A7010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A700Cu;
        // 0x3a7010: 0x8fa30268  lw          $v1, 0x268($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 616), 0x3a7010u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a700c) {
            ctx->pc = 0x3A7054u;
            goto label_3a7054;
        }
    }
    // 0x3a7014: 0xa02d  daddu       $s4, $zero, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7018: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3a7018u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a701c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a701c: 0x8fa20268  lw          $v0, 0x268($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 616), ctx->pc = 0x3A701Cu)))));
        // 0x3a7020: 0x80500000  lb          $s0, 0x0($v0)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A7020u)))));
        // 0x3a7024: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x3a7028: 0xafa20268  sw          $v0, 0x268($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 616), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3A7028u);
        // 0x3a702c: 0x2e020079  sltiu       $v0, $s0, 0x79
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r16 < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3a7030: 0x10400073  beqz        $v0, . + 4 + (0x73 << 2)
    {
        const bool branch_taken_0x3a7030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a7034: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x3a7030) {
            ctx->pc = 0x3A7200u;
            goto label_3a7200;
        }
    }
    ctx->pc = 0x3A7038u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x3a7038: 0x101880  sll         $v1, $s0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 16), 2)))));
        // 0x3a703c: 0x2442f180  addiu       $v0, $v0, -0xE80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294963584)))));
        // 0x3a7040: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x3a7044: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A7044u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3a7048: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3A7050u: goto label_3a7050;
            case 0x3A70BCu: goto label_3a70bc;
            case 0x3A70C4u: goto label_3a70c4;
            case 0x3A70CCu: goto label_3a70cc;
            case 0x3A70D4u: goto label_3a70d4;
            case 0x3A70DCu: goto label_3a70dc;
            case 0x3A70F0u: goto label_3a70f0;
            case 0x3A70F4u: goto label_3a70f4;
            case 0x3A7104u: goto label_3a7104;
            case 0x3A711Cu: goto label_3a711c;
            case 0x3A7120u: goto label_3a7120;
            case 0x3A7138u: goto label_3a7138;
            case 0x3A7150u: goto label_3a7150;
            case 0x3A715Cu: goto label_3a715c;
            case 0x3A7164u: goto label_3a7164;
            case 0x3A716Cu: goto label_3a716c;
            case 0x3A7188u: goto label_3a7188;
            case 0x3A7194u: goto label_3a7194;
            case 0x3A71B0u: goto label_3a71b0;
            case 0x3A71F8u: goto label_3a71f8;
            case 0x3A7200u: goto label_3a7200;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7048u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_3a7050:
    // 0x3a7050: 0x8fa30268  lw          $v1, 0x268($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 616), 0x3a7050u));
label_3a7054:
    // 0x3a7054: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3a7054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7058: 0x1ac0ffbb  blez        $s6, . + 4 + (-0x45 << 2)
    {
        const bool branch_taken_0x3a7058 = (GPR_S64(ctx, 22) <= 0);
        // 0x3a705c: 0x768823  subu        $s1, $v1, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
        if (branch_taken_0x3a7058) {
            ctx->pc = 0x3A6F48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a6f48;
        }
    }
label_3a7060:
    // 0x3a7060: 0x8e420004  lw          $v0, 0x4($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x3a7060u));
    // 0x3a7064: 0x5c400006  bgtzl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3a7064u;
    {
        const bool branch_taken_0x3a7064 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x3a7064) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A7064u;
            // 0x3a7068: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x3a7068u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A7080u;
            goto label_3a7080;
        }
    }
    // 0x3a706c: 0xc0e9aaa  jal         func_3A6AA8
    SET_GPR_U32(ctx, 31, 0x3A7074u);
    // 0x3a7070: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___srefill_0x3a6aa8, 0x3a6aa8u, 0x3a7074u)) {
        return;
    }
label_3a7074:
    // 0x3a7074: 0x14400250  bnez        $v0, . + 4 + (0x250 << 2)
    ctx->pc = 0x3a7074u;
    {
        const bool branch_taken_0x3a7074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A7078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7074u;
        // 0x3a7078: 0x8fa3026c  lw          $v1, 0x26C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 620), 0x3a7078u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7074) {
            ctx->pc = 0x3A79B8u;
            goto label_3a79b8;
        }
    }
    // 0x3a707c: 0x8e440000  lw          $a0, 0x0($s2)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x3a707cu));
label_3a7080:
    // 0x3a7080: 0x82230000  lb          $v1, 0x0($s1)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3a7080u));
    // 0x3a7084: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x3a7084u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 0), 0x3a7084u));
    // 0x3a7088: 0x1443024e  bne         $v0, $v1, . + 4 + (0x24E << 2)
    {
        const bool branch_taken_0x3a7088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x3a708c: 0x24830001  addiu       $v1, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        if (branch_taken_0x3a7088) {
            ctx->pc = 0x3A79C4u;
            goto label_3a79c4;
        }
    }
    ctx->pc = 0x3A7090u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        // 0x3a7090: 0x8e420004  lw          $v0, 0x4($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), ctx->pc = 0x3A7090u)))));
        // 0x3a7094: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x3a7098: 0xae430000  sw          $v1, 0x0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3A7098u);
        // 0x3a709c: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x3a70a0: 0x26f70001  addiu       $s7, $s7, 0x1
        static_cast<void>(bb_r23 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r23), 1)))));
        // 0x3a70a4: 0xae420004  sw          $v0, 0x4($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23)); ctx->pc = 0x3A70A4u);
        // 0x3a70a8: 0x216102a  slt         $v0, $s0, $s6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
    }
    // 0x3a70ac: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    {
        const bool branch_taken_0x3a70ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3a70b0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        if (branch_taken_0x3a70ac) {
            ctx->pc = 0x3A7060u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a7060;
        }
    }
    ctx->pc = 0x3A70B4u;
    // 0x3a70b4: 0x1000ffa5  b           . + 4 + (-0x5B << 2)
    {
        const bool branch_taken_0x3a70b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a70b8: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        if (branch_taken_0x3a70b4) {
            ctx->pc = 0x3A6F4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a6f4c;
        }
    }
    ctx->pc = 0x3A70BCu;
label_3a70bc:
    // 0x3a70bc: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    {
        const bool branch_taken_0x3a70bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a70c0: 0x36730008  ori         $s3, $s3, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)8);
        if (branch_taken_0x3a70bc) {
            ctx->pc = 0x3A701Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a701c;
        }
    }
    ctx->pc = 0x3A70C4u;
label_3a70c4:
    // 0x3a70c4: 0x1000ffd5  b           . + 4 + (-0x2B << 2)
    {
        const bool branch_taken_0x3a70c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a70c8: 0x36730001  ori         $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)1);
        if (branch_taken_0x3a70c4) {
            ctx->pc = 0x3A701Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a701c;
        }
    }
    ctx->pc = 0x3A70CCu;
label_3a70cc:
    // 0x3a70cc: 0x1000ffd3  b           . + 4 + (-0x2D << 2)
    {
        const bool branch_taken_0x3a70cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a70d0: 0x36730002  ori         $s3, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)2);
        if (branch_taken_0x3a70cc) {
            ctx->pc = 0x3A701Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a701c;
        }
    }
    ctx->pc = 0x3A70D4u;
label_3a70d4:
    // 0x3a70d4: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
    {
        const bool branch_taken_0x3a70d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a70d8: 0x36730004  ori         $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)4);
        if (branch_taken_0x3a70d4) {
            ctx->pc = 0x3A701Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a701c;
        }
    }
    ctx->pc = 0x3A70DCu;
label_3a70dc:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x3a70dc: 0x2402000a  addiu       $v0, $zero, 0xA
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 10)))));
        // 0x3a70e0: 0x2821818  mult        $v1, $s4, $v0
        { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x3a70e4: 0x701021  addu        $v0, $v1, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 16))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3a70e8: 0x1000ffcc  b           . + 4 + (-0x34 << 2)
    {
        const bool branch_taken_0x3a70e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a70ec: 0x2454ffd0  addiu       $s4, $v0, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
        if (branch_taken_0x3a70e8) {
            ctx->pc = 0x3A701Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a701c;
        }
    }
label_3a70f0:
    // 0x3a70f0: 0x36730001  ori         $s3, $s3, 0x1
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)1);
label_3a70f4:
    // 0x3a70f4: 0x3c02003b  lui         $v0, 0x3B
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x3a70f8: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x3a70f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3a70fc: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x3a70fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a7100: 0x2442d0c0  addiu       $v0, $v0, -0x2F40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955200));
        if (branch_taken_0x3a70fc) {
            ctx->pc = 0x3A7144u;
            goto label_3a7144;
        }
    }
    ctx->pc = 0x3A7104u;
label_3a7104:
    {
        uint64_t bb_r2 = 0;
        // 0x3a7104: 0x3c02003b  lui         $v0, 0x3B
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)59 << 16)))));
        // 0x3a7108: 0x24100003  addiu       $s0, $zero, 0x3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x3a710c: 0x2442d0c0  addiu       $v0, $v0, -0x2F40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294955200)))));
        // 0x3a7110: 0xf02d  daddu       $fp, $zero, $zero
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a7114: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x3a7114u;
    {
        const bool branch_taken_0x3a7114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7114u;
        // 0x3a7118: 0xafa20270  sw          $v0, 0x270($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 624), GPR_U32(ctx, 2), 0x3a7118u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7114) {
            ctx->pc = 0x3A722Cu;
            goto label_3a722c;
        }
    }
label_3a711c:
    // 0x3a711c: 0x36730001  ori         $s3, $s3, 0x1
    ctx->pc = 0x3a711cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)1);
label_3a7120:
    {
        uint64_t bb_r2 = 0;
        // 0x3a7120: 0x3c02003b  lui         $v0, 0x3B
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)59 << 16)))));
        // 0x3a7124: 0x24100003  addiu       $s0, $zero, 0x3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x3a7128: 0x24429228  addiu       $v0, $v0, -0x6DD8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294939176)))));
        // 0x3a712c: 0x241e0008  addiu       $fp, $zero, 0x8
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a7130: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x3a7130u;
    {
        const bool branch_taken_0x3a7130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7130u;
        // 0x3a7134: 0xafa20270  sw          $v0, 0x270($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 624), GPR_U32(ctx, 2), 0x3a7134u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7130) {
            ctx->pc = 0x3A722Cu;
            goto label_3a722c;
        }
    }
    ctx->pc = 0x3A7138u;
label_3a7138:
    {
        uint64_t bb_r2 = 0;
        // 0x3a7138: 0x3c02003b  lui         $v0, 0x3B
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)59 << 16)))));
        // 0x3a713c: 0x24100003  addiu       $s0, $zero, 0x3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x3a7140: 0x24429228  addiu       $v0, $v0, -0x6DD8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294939176)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3a7144:
    // 0x3a7144: 0x241e000a  addiu       $fp, $zero, 0xA
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3a7148: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x3a7148u;
    {
        const bool branch_taken_0x3a7148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A714Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7148u;
        // 0x3a714c: 0xafa20270  sw          $v0, 0x270($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 624), GPR_U32(ctx, 2), 0x3a714cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7148) {
            ctx->pc = 0x3A722Cu;
            goto label_3a722c;
        }
    }
label_3a7150:
    // 0x3a7150: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x3a7150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x3a7154: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x3a7154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a7158: 0x36730100  ori         $s3, $s3, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)256);
        if (branch_taken_0x3a7154) {
            ctx->pc = 0x3A719Cu;
            goto label_3a719c;
        }
    }
    ctx->pc = 0x3A715Cu;
label_3a715c:
    // 0x3a715c: 0x10000033  b           . + 4 + (0x33 << 2)
    {
        const bool branch_taken_0x3a715c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a7160: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x3a715c) {
            ctx->pc = 0x3A722Cu;
            goto label_3a722c;
        }
    }
    ctx->pc = 0x3A7164u;
label_3a7164:
    // 0x3a7164: 0x10000031  b           . + 4 + (0x31 << 2)
    {
        const bool branch_taken_0x3a7164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a7168: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x3a7164) {
            ctx->pc = 0x3A722Cu;
            goto label_3a722c;
        }
    }
    ctx->pc = 0x3A716Cu;
label_3a716c:
    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a716c: 0x8fa50268  lw          $a1, 0x268($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 616), ctx->pc = 0x3A716Cu));
        // 0x3a7170: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a7174: 0x36730020  ori         $s3, $s3, 0x20
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r19 | (uint64_t)(uint16_t)32));
        // 0x3a7178: 0xc0e9e7e  jal         func_3A79F8
        SET_GPR_U32(ctx, 31, 0x3A7180u);
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x3a717c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A79F8_0x3a79f8, 0x3a79f8u, 0x3a7180u)) {
        return;
    }
label_3a7180:
    // 0x3a7180: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x3a7180u;
    {
        const bool branch_taken_0x3a7180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7180u;
        // 0x3a7184: 0xafa20268  sw          $v0, 0x268($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 2), 0x3a7184u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7180) {
            ctx->pc = 0x3A722Cu;
            goto label_3a722c;
        }
    }
label_3a7188:
    // 0x3a7188: 0x36730020  ori         $s3, $s3, 0x20
    ctx->pc = 0x3a7188u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)32);
    // 0x3a718c: 0x10000027  b           . + 4 + (0x27 << 2)
    {
        const bool branch_taken_0x3a718c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a7190: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3a718c) {
            ctx->pc = 0x3A722Cu;
            goto label_3a722c;
        }
    }
    ctx->pc = 0x3A7194u;
label_3a7194:
    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3a7194: 0x3c02003b  lui         $v0, 0x3B
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
        // 0x3a7198: 0x36730110  ori         $s3, $s3, 0x110
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r19 | (uint64_t)(uint16_t)272));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
label_3a719c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3a719c: 0x24429228  addiu       $v0, $v0, -0x6DD8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294939176)))));
        // 0x3a71a0: 0x24100003  addiu       $s0, $zero, 0x3
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x3a71a4: 0xafa20270  sw          $v0, 0x270($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 624), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A71A4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a71a8: 0x10000020  b           . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x3a71a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a71ac: 0x241e0010  addiu       $fp, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        if (branch_taken_0x3a71a8) {
            ctx->pc = 0x3A722Cu;
            goto label_3a722c;
        }
    }
label_3a71b0:
    // 0x3a71b0: 0x32620008  andi        $v0, $s3, 0x8
    ctx->pc = 0x3a71b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
    // 0x3a71b4: 0x1440ff65  bnez        $v0, . + 4 + (-0x9B << 2)
    {
        const bool branch_taken_0x3a71b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3a71b8: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        if (branch_taken_0x3a71b4) {
            ctx->pc = 0x3A6F4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a6f4c;
        }
    }
    // 0x3a71bc: 0x32620004  andi        $v0, $s3, 0x4
    ctx->pc = 0x3a71bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4);
    // 0x3a71c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3a71c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a71c4: 0x32620001  andi        $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
        if (branch_taken_0x3a71c0) {
            ctx->pc = 0x3A71D8u;
            goto label_3a71d8;
        }
    }
    ctx->pc = 0x3A71C8u;
    {
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3a71c8: 0x26b50008  addiu       $s5, $s5, 0x8
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 8)))));
        // 0x3a71cc: 0x8ea4fff8  lw          $a0, -0x8($s5)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 4294967288), Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x3A71CCu));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x3a71d0: 0x1000ff5e  b           . + 4 + (-0xA2 << 2)
    ctx->pc = 0x3a71d0u;
    {
        const bool branch_taken_0x3a71d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A71D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A71D0u;
        // 0x3a71d4: 0xa4970000  sh          $s7, 0x0($a0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 23), 0x3a71d4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a71d0) {
            ctx->pc = 0x3A6F4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a6f4c;
        }
    }
    ctx->pc = 0x3A71D8u;
label_3a71d8:
    // 0x3a71d8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3a71d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a71dc: 0x26b50008  addiu       $s5, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        if (branch_taken_0x3a71d8) {
            ctx->pc = 0x3A71ECu;
            goto label_3a71ec;
        }
    }
    // 0x3a71e0: 0x8ea2fff8  lw          $v0, -0x8($s5)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4294967288), 0x3a71e0u));
    // 0x3a71e4: 0x1000ff58  b           . + 4 + (-0xA8 << 2)
    ctx->pc = 0x3a71e4u;
    {
        const bool branch_taken_0x3a71e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A71E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A71E4u;
        // 0x3a71e8: 0xfc570000  sd          $s7, 0x0($v0) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 23), 0x3a71e8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a71e4) {
            ctx->pc = 0x3A6F48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a6f48;
        }
    }
label_3a71ec:
    // 0x3a71ec: 0x8ea4fff8  lw          $a0, -0x8($s5)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4294967288), 0x3a71ecu));
    // 0x3a71f0: 0x1000ff55  b           . + 4 + (-0xAB << 2)
    ctx->pc = 0x3a71f0u;
    {
        const bool branch_taken_0x3a71f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A71F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A71F0u;
        // 0x3a71f4: 0xac970000  sw          $s7, 0x0($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 23), 0x3a71f4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a71f0) {
            ctx->pc = 0x3A6F48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a6f48;
        }
    }
    ctx->pc = 0x3A71F8u;
label_3a71f8:
    // 0x3a71f8: 0x100001f3  b           . + 4 + (0x1F3 << 2)
    {
        const bool branch_taken_0x3a71f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a71fc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x3a71f8) {
            ctx->pc = 0x3A79C8u;
            goto label_3a79c8;
        }
    }
    ctx->pc = 0x3A7200u;
label_3a7200:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3a7200: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3a7204: 0x3c03003b  lui         $v1, 0x3B
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)59 << 16)))));
        // 0x3a7208: 0x2463d0c0  addiu       $v1, $v1, -0x2F40
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294955200)))));
        // 0x3a720c: 0x2442f039  addiu       $v0, $v0, -0xFC7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294963257)))));
        // 0x3a7210: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        // 0x3a7214: 0xafa30270  sw          $v1, 0x270($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 624), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A7214u);
        // 0x3a7218: 0x90430000  lbu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A7218u))));
        // 0x3a721c: 0x241e000a  addiu       $fp, $zero, 0xA
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        // 0x3a7220: 0x24100003  addiu       $s0, $zero, 0x3
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x3a7224: 0x30630001  andi        $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)1));
        // 0x3a7228: 0x2639825  or          $s3, $s3, $v1
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r19 | bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
label_3a722c:
    // 0x3a722c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x3a722cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x3a722cu));
    // 0x3a7230: 0x1c400006  bgtz        $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3a7230 = (GPR_S64(ctx, 2) > 0);
        // 0x3a7234: 0x32620020  andi        $v0, $s3, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)32);
        if (branch_taken_0x3a7230) {
            ctx->pc = 0x3A724Cu;
            goto label_3a724c;
        }
    }
    // 0x3a7238: 0xc0e9aaa  jal         func_3A6AA8
    SET_GPR_U32(ctx, 31, 0x3A7240u);
    // 0x3a723c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___srefill_0x3a6aa8, 0x3a6aa8u, 0x3a7240u)) {
        return;
    }
label_3a7240:
    // 0x3a7240: 0x144001dd  bnez        $v0, . + 4 + (0x1DD << 2)
    ctx->pc = 0x3a7240u;
    {
        const bool branch_taken_0x3a7240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A7244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7240u;
        // 0x3a7244: 0x8fa3026c  lw          $v1, 0x26C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 620), 0x3a7244u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7240) {
            ctx->pc = 0x3A79B8u;
            goto label_3a79b8;
        }
    }
    // 0x3a7248: 0x32620020  andi        $v0, $s3, 0x20
    ctx->pc = 0x3a7248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)32);
label_3a724c:
    // 0x3a724c: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x3a724c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3a7250: 0x2e020005  sltiu       $v0, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        if (branch_taken_0x3a724c) {
            ctx->pc = 0x3A72CCu;
            goto label_3a72cc;
        }
    }
    ctx->pc = 0x3A7254u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x3a7254: 0x8e440000  lw          $a0, 0x0($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x3A7254u)))));
        // 0x3a7258: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3a725c: 0x2445f039  addiu       $a1, $v0, -0xFC7
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294963257)))));
        // 0x3a7260: 0x90830000  lbu         $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3A7260u))));
        // 0x3a7264: 0x651821  addu        $v1, $v1, $a1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r5))))));
        // 0x3a7268: 0x90620000  lbu         $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3A7268u))));
        // 0x3a726c: 0x30420008  andi        $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3a7270: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x3a7270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a7274: 0x2e020005  sltiu       $v0, $s0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        if (branch_taken_0x3a7270) {
            ctx->pc = 0x3A72CCu;
            goto label_3a72cc;
        }
    }
    // 0x3a7278: 0xa0882d  daddu       $s1, $a1, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a727c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x3a727cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x3a727cu));
label_3a7280:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        // 0x3a7280: 0x26f70001  addiu       $s7, $s7, 0x1
        static_cast<void>(bb_r23 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r23), 1)))));
        // 0x3a7284: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
    }
    // 0x3a7288: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3a7288u;
    {
        const bool branch_taken_0x3a7288 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x3A728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7288u;
        // 0x3a728c: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2), 0x3a728cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7288) {
            ctx->pc = 0x3A729Cu;
            goto label_3a729c;
        }
    }
    // 0x3a7290: 0x24820001  addiu       $v0, $a0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x3a7294: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3a7294u;
    {
        const bool branch_taken_0x3a7294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7294u;
        // 0x3a7298: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2), 0x3a7298u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7294) {
            ctx->pc = 0x3A72ACu;
            goto label_3a72ac;
        }
    }
label_3a729c:
    // 0x3a729c: 0xc0e9aaa  jal         func_3A6AA8
    SET_GPR_U32(ctx, 31, 0x3A72A4u);
    // 0x3a72a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___srefill_0x3a6aa8, 0x3a6aa8u, 0x3a72a4u)) {
        return;
    }
label_3a72a4:
    // 0x3a72a4: 0x144001c4  bnez        $v0, . + 4 + (0x1C4 << 2)
    ctx->pc = 0x3a72a4u;
    {
        const bool branch_taken_0x3a72a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A72A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A72A4u;
        // 0x3a72a8: 0x8fa3026c  lw          $v1, 0x26C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 620), 0x3a72a8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a72a4) {
            ctx->pc = 0x3A79B8u;
            goto label_3a79b8;
        }
    }
    ctx->pc = 0x3A72ACu;
label_3a72ac:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x3a72ac: 0x8e440000  lw          $a0, 0x0($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x3A72ACu)))));
        // 0x3a72b0: 0x90820000  lbu         $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3A72B0u))));
        // 0x3a72b4: 0x511021  addu        $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        // 0x3a72b8: 0x90430000  lbu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3A72B8u))));
        // 0x3a72bc: 0x30630008  andi        $v1, $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3a72c0: 0x5460ffef  bnel        $v1, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x3a72c0u;
    {
        const bool branch_taken_0x3a72c0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a72c0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A72C0u;
            // 0x3a72c4: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x3a72c4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A7280u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a7280;
        }
    }
    // 0x3a72c8: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x3a72c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_3a72cc:
    // 0x3a72cc: 0x1040ff1f  beqz        $v0, . + 4 + (-0xE1 << 2)
    {
        const bool branch_taken_0x3a72cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a72d0: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        if (branch_taken_0x3a72cc) {
            ctx->pc = 0x3A6F4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a6f4c;
        }
    }
    ctx->pc = 0x3A72D4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x3a72d4: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3a72d8: 0x101880  sll         $v1, $s0, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 16), 2)))));
        // 0x3a72dc: 0x2442f370  addiu       $v0, $v0, -0xC90
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294964080)))));
        // 0x3a72e0: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x3a72e4: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A72E4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3a72e8: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3A72F0u: goto label_3a72f0;
            case 0x3A7394u: goto label_3a7394;
            case 0x3A74A0u: goto label_3a74a0;
            case 0x3A75ACu: goto label_3a75ac;
            case 0x3A77E4u: goto label_3a77e4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A72E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_3a72f0:
    // 0x3a72f0: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3a72f4: 0x32630008  andi        $v1, $s3, 0x8
    ctx->pc = 0x3a72f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
    // 0x3a72f8: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x3a72f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x3a72fc: 0x54a00a  movz        $s4, $v0, $s4 (Delay Slot)
        if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        if (branch_taken_0x3a72f8) {
            ctx->pc = 0x3A7364u;
            goto label_3a7364;
        }
    }
    // 0x3a7300: 0x882d  daddu       $s1, $zero, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7304: 0x8e500004  lw          $s0, 0x4($s2)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x3a7304u));
label_3a7308:
    // 0x3a7308: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x3a7308u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x3a730c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x3a730c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a7310: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3a730c) {
            ctx->pc = 0x3A7344u;
            goto label_3a7344;
        }
    }
    ctx->pc = 0x3A7314u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x3a7314: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x3A7314u)))));
        // 0x3a7318: 0x2308821  addu        $s1, $s1, $s0
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r16))))));
        // 0x3a731c: 0x290a023  subu        $s4, $s4, $s0
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r20), static_cast<uint32_t>(bb_r16))))));
        // 0x3a7320: 0x501021  addu        $v0, $v0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r16))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x3a7324: 0xc0e9aaa  jal         func_3A6AA8
    SET_GPR_U32(ctx, 31, 0x3A732Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A7324u;
    // 0x3a7328: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2), 0x3a7328u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___srefill_0x3a6aa8, 0x3a6aa8u, 0x3a732cu)) {
        return;
    }
label_3a732c:
    // 0x3a732c: 0x5040fff6  beql        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x3a732cu;
    {
        const bool branch_taken_0x3a732c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a732c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A732Cu;
            // 0x3a7330: 0x8e500004  lw          $s0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x3a7330u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A7308u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a7308;
        }
    }
    ctx->pc = 0x3A7334u;
    // 0x3a7334: 0x1220019f  beqz        $s1, . + 4 + (0x19F << 2)
    {
        const bool branch_taken_0x3a7334 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x3a7338: 0x2f1b821  addu        $s7, $s7, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
        if (branch_taken_0x3a7334) {
            ctx->pc = 0x3A79B4u;
            goto label_3a79b4;
        }
    }
    ctx->pc = 0x3A733Cu;
    // 0x3a733c: 0x1000ff03  b           . + 4 + (-0xFD << 2)
    {
        const bool branch_taken_0x3a733c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a7340: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        if (branch_taken_0x3a733c) {
            ctx->pc = 0x3A6F4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a6f4c;
        }
    }
    ctx->pc = 0x3A7344u;
label_3a7344:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x3a7344: 0x8e430000  lw          $v1, 0x0($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), ctx->pc = 0x3A7344u)))));
        // 0x3a7348: 0x2141023  subu        $v0, $s0, $s4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r20))))));
        // 0x3a734c: 0xae420004  sw          $v0, 0x4($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A734Cu);
        // 0x3a7350: 0x2348821  addu        $s1, $s1, $s4
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r20))))));
        // 0x3a7354: 0x741821  addu        $v1, $v1, $s4
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r20))))));
        // 0x3a7358: 0xae430000  sw          $v1, 0x0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3A7358u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3a735c: 0x1000fefa  b           . + 4 + (-0x106 << 2)
    {
        const bool branch_taken_0x3a735c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a7360: 0x2f1b821  addu        $s7, $s7, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 17)));
        if (branch_taken_0x3a735c) {
            ctx->pc = 0x3A6F48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a6f48;
        }
    }
    ctx->pc = 0x3A7364u;
label_3a7364:
    {
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3a7364: 0x26b50008  addiu       $s5, $s5, 0x8
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 8)))));
        // 0x3a7368: 0x280302d  daddu       $a2, $s4, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a736c: 0x8ea4fff8  lw          $a0, -0x8($s5)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 4294967288), Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x3A736Cu));
        // 0x3a7370: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x3a7374: 0xc0e98c2  jal         func_3A6308
        SET_GPR_U32(ctx, 31, 0x3A737Cu);
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x3a7378: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A6308_0x3a6308, 0x3a6308u, 0x3a737cu)) {
        return;
    }
label_3a737c:
    // 0x3a737c: 0x1040018d  beqz        $v0, . + 4 + (0x18D << 2)
    ctx->pc = 0x3a737cu;
    {
        const bool branch_taken_0x3a737c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A737Cu;
        // 0x3a7380: 0x8fa4026c  lw          $a0, 0x26C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 620), 0x3a7380u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a737c) {
            ctx->pc = 0x3A79B4u;
            goto label_3a79b4;
        }
    }
    ctx->pc = 0x3A7384u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        // 0x3a7384: 0x2e2b821  addu        $s7, $s7, $v0
        static_cast<void>(bb_r23 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r23), GPR_U32(ctx, 2))))));
        // 0x3a7388: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
    }
    // 0x3a738c: 0x1000feee  b           . + 4 + (-0x112 << 2)
    ctx->pc = 0x3a738cu;
    {
        const bool branch_taken_0x3a738c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A738Cu;
        // 0x3a7390: 0xafa4026c  sw          $a0, 0x26C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 4), 0x3a7390u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a738c) {
            ctx->pc = 0x3A6F48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a6f48;
        }
    }
    ctx->pc = 0x3A7394u;
label_3a7394:
    {
        uint64_t bb_r2 = 0;
        // 0x3a7394: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x3a7398: 0x32630008  andi        $v1, $s3, 0x8
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
        // 0x3a739c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a73a0: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x3a73a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x3a73a4: 0x54a00a  movz        $s4, $v0, $s4 (Delay Slot)
        if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        if (branch_taken_0x3a73a0) {
            ctx->pc = 0x3A7410u;
            goto label_3a7410;
        }
    }
    // 0x3a73a8: 0x802d  daddu       $s0, $zero, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a73ac: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x3a73acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x3a73acu));
label_3a73b0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x3a73b0: 0x90a20000  lbu         $v0, 0x0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 5), 0), ctx->pc = 0x3A73B0u))));
        // 0x3a73b4: 0x3a21821  addu        $v1, $sp, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), static_cast<uint32_t>(bb_r2))))));
        // 0x3a73b8: 0x80640000  lb          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A73B8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3a73bc: 0x10800010  beqz        $a0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x3a73bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x3a73c0: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x3a73bc) {
            ctx->pc = 0x3A7400u;
            goto label_3a7400;
        }
    }
    ctx->pc = 0x3A73C4u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x3a73c4: 0x8e430004  lw          $v1, 0x4($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), ctx->pc = 0x3A73C4u)))));
        // 0x3a73c8: 0xae420000  sw          $v0, 0x0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A73C8u);
        // 0x3a73cc: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x3a73d0: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x3a73d4: 0x2694ffff  addiu       $s4, $s4, -0x1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 4294967295)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x3a73d8: 0x12800009  beqz        $s4, . + 4 + (0x9 << 2)
    ctx->pc = 0x3a73d8u;
    {
        const bool branch_taken_0x3a73d8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A73DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A73D8u;
        // 0x3a73dc: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3), 0x3a73dcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a73d8) {
            ctx->pc = 0x3A7400u;
            goto label_3a7400;
        }
    }
    // 0x3a73e0: 0x5c60fff3  bgtzl       $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x3a73e0u;
    {
        const bool branch_taken_0x3a73e0 = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x3a73e0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A73E0u;
            // 0x3a73e4: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x3a73e4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A73B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a73b0;
        }
    }
    // 0x3a73e8: 0xc0e9aaa  jal         func_3A6AA8
    SET_GPR_U32(ctx, 31, 0x3A73F0u);
    // 0x3a73ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___srefill_0x3a6aa8, 0x3a6aa8u, 0x3a73f0u)) {
        return;
    }
label_3a73f0:
    // 0x3a73f0: 0x5040ffef  beql        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x3a73f0u;
    {
        const bool branch_taken_0x3a73f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a73f0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A73F0u;
            // 0x3a73f4: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x3a73f4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A73B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a73b0;
        }
    }
    // 0x3a73f8: 0x1200016f  beqz        $s0, . + 4 + (0x16F << 2)
    ctx->pc = 0x3a73f8u;
    {
        const bool branch_taken_0x3a73f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A73FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A73F8u;
        // 0x3a73fc: 0x8fa3026c  lw          $v1, 0x26C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 620), 0x3a73fcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a73f8) {
            ctx->pc = 0x3A79B8u;
            goto label_3a79b8;
        }
    }
    ctx->pc = 0x3A7400u;
label_3a7400:
    // 0x3a7400: 0x12000170  beqz        $s0, . + 4 + (0x170 << 2)
    {
        const bool branch_taken_0x3a7400 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x3a7404: 0x2f0b821  addu        $s7, $s7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
        if (branch_taken_0x3a7400) {
            ctx->pc = 0x3A79C4u;
            goto label_3a79c4;
        }
    }
    ctx->pc = 0x3A7408u;
    // 0x3a7408: 0x1000fed0  b           . + 4 + (-0x130 << 2)
    {
        const bool branch_taken_0x3a7408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a740c: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        if (branch_taken_0x3a7408) {
            ctx->pc = 0x3A6F4Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a6f4c;
        }
    }
    ctx->pc = 0x3A7410u;
label_3a7410:
    {
        uint64_t bb_r17 = 0;
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3a7410: 0x26b50008  addiu       $s5, $s5, 0x8
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 8)))));
        // 0x3a7414: 0x8eb1fff8  lw          $s1, -0x8($s5)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 4294967288), Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x3A7414u)))));
        // 0x3a7418: 0x220802d  daddu       $s0, $s1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a741c: 0x8e450000  lw          $a1, 0x0($s2)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x3A741Cu));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
label_3a7420:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x3a7420: 0x90a20000  lbu         $v0, 0x0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 5), 0), ctx->pc = 0x3A7420u))));
        // 0x3a7424: 0x3a21821  addu        $v1, $sp, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 29), static_cast<uint32_t>(bb_r2))))));
        // 0x3a7428: 0x80640000  lb          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A7428u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3a742c: 0x50800015  beql        $a0, $zero, . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x3a742c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a742c) {
            // 0x3a7430: 0x2308023  subu        $s0, $s1, $s0 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
            ctx->pc = 0x3A7484u;
            goto label_3a7484;
        }
    }
    ctx->pc = 0x3A7434u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x3a7434: 0x8e420004  lw          $v0, 0x4($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), ctx->pc = 0x3A7434u)))));
        // 0x3a7438: 0x24a40001  addiu       $a0, $a1, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x3a743c: 0x2694ffff  addiu       $s4, $s4, -0x1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 4294967295)))));
        // 0x3a7440: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x3a7444: 0xae420004  sw          $v0, 0x4($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x3A7444u);
        // 0x3a7448: 0x90a30000  lbu         $v1, 0x0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x3A7448u))));
        // 0x3a744c: 0xa2230000  sb          $v1, 0x0($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x3A744Cu);
        // 0x3a7450: 0xae440000  sw          $a0, 0x0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x3A7450u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x3a7454: 0x1280000a  beqz        $s4, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x3a7454 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        // 0x3a7458: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        if (branch_taken_0x3a7454) {
            ctx->pc = 0x3A7480u;
            goto label_3a7480;
        }
    }
    // 0x3a745c: 0x8e420004  lw          $v0, 0x4($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x3a745cu));
    // 0x3a7460: 0x5c40ffef  bgtzl       $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x3a7460u;
    {
        const bool branch_taken_0x3a7460 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x3a7460) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A7460u;
            // 0x3a7464: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x3a7464u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A7420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a7420;
        }
    }
    // 0x3a7468: 0xc0e9aaa  jal         func_3A6AA8
    SET_GPR_U32(ctx, 31, 0x3A7470u);
    // 0x3a746c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___srefill_0x3a6aa8, 0x3a6aa8u, 0x3a7470u)) {
        return;
    }
label_3a7470:
    // 0x3a7470: 0x5040ffeb  beql        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x3a7470u;
    {
        const bool branch_taken_0x3a7470 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a7470) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A7470u;
            // 0x3a7474: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x3a7474u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A7420u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a7420;
        }
    }
    // 0x3a7478: 0x1230014f  beq         $s1, $s0, . + 4 + (0x14F << 2)
    ctx->pc = 0x3a7478u;
    {
        const bool branch_taken_0x3a7478 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x3A747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7478u;
        // 0x3a747c: 0x8fa3026c  lw          $v1, 0x26C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 620), 0x3a747cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7478) {
            ctx->pc = 0x3A79B8u;
            goto label_3a79b8;
        }
    }
label_3a7480:
    // 0x3a7480: 0x2308023  subu        $s0, $s1, $s0
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
label_3a7484:
    // 0x3a7484: 0x12000150  beqz        $s0, . + 4 + (0x150 << 2)
    ctx->pc = 0x3a7484u;
    {
        const bool branch_taken_0x3a7484 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7484u;
        // 0x3a7488: 0x8fa2026c  lw          $v0, 0x26C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 620), 0x3a7488u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7484) {
            ctx->pc = 0x3A79C8u;
            goto label_3a79c8;
        }
    }
    ctx->pc = 0x3A748Cu;
    {
        uint64_t bb_r2 = 0;
        // 0x3a748c: 0xa2200000  sb          $zero, 0x0($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x3A748Cu);
        // 0x3a7490: 0x8fa2026c  lw          $v0, 0x26C($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 620), ctx->pc = 0x3A7490u)))));
        // 0x3a7494: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a7498: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x3a7498u;
    {
        const bool branch_taken_0x3a7498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A749Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7498u;
        // 0x3a749c: 0xafa2026c  sw          $v0, 0x26C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 2), 0x3a749cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7498) {
            ctx->pc = 0x3A7514u;
            goto label_3a7514;
        }
    }
    ctx->pc = 0x3A74A0u;
label_3a74a0:
    {
        uint64_t bb_r2 = 0;
        // 0x3a74a0: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x3a74a4: 0x32630008  andi        $v1, $s3, 0x8
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
        // 0x3a74a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a74ac: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x3a74ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x3a74b0: 0x54a00a  movz        $s4, $v0, $s4 (Delay Slot)
        if (GPR_U64(ctx, 20) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        if (branch_taken_0x3a74ac) {
            ctx->pc = 0x3A751Cu;
            goto label_3a751c;
        }
    }
    ctx->pc = 0x3A74B4u;
    {
        uint64_t bb_r2 = 0;
        // 0x3a74b4: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3a74b8: 0x802d  daddu       $s0, $zero, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a74bc: 0x2451f039  addiu       $s1, $v0, -0xFC7
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294963257));
        // 0x3a74c0: 0x8e440000  lw          $a0, 0x0($s2)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A74C0u));
        // 0x3a74c4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3a74c8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x3a74c8: 0x90820000  lbu         $v0, 0x0($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 0), ctx->pc = 0x3A74C8u))));
        // 0x3a74cc: 0x511021  addu        $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 17))))));
        // 0x3a74d0: 0x90430000  lbu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A74D0u))));
        // 0x3a74d4: 0x30630008  andi        $v1, $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3a74d8: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x3a74d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x3a74dc: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        if (branch_taken_0x3a74d8) {
            ctx->pc = 0x3A7514u;
            goto label_3a7514;
        }
    }
    ctx->pc = 0x3A74E0u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x3a74e0: 0x8e430004  lw          $v1, 0x4($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), ctx->pc = 0x3A74E0u)))));
        // 0x3a74e4: 0xae420000  sw          $v0, 0x0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A74E4u);
        // 0x3a74e8: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x3a74ec: 0x2463ffff  addiu       $v1, $v1, -0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294967295)))));
        // 0x3a74f0: 0x2694ffff  addiu       $s4, $s4, -0x1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 4294967295)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x3a74f4: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x3a74f4u;
    {
        const bool branch_taken_0x3a74f4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A74F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A74F4u;
        // 0x3a74f8: 0xae430004  sw          $v1, 0x4($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 3), 0x3a74f8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a74f4) {
            ctx->pc = 0x3A7514u;
            goto label_3a7514;
        }
    }
    // 0x3a74fc: 0x5c60fff2  bgtzl       $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x3a74fcu;
    {
        const bool branch_taken_0x3a74fc = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x3a74fc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A74FCu;
            // 0x3a7500: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x3a7500u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A74C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a74c8;
        }
    }
    // 0x3a7504: 0xc0e9aaa  jal         func_3A6AA8
    SET_GPR_U32(ctx, 31, 0x3A750Cu);
    // 0x3a7508: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___srefill_0x3a6aa8, 0x3a6aa8u, 0x3a750cu)) {
        return;
    }
label_3a750c:
    // 0x3a750c: 0x5040ffee  beql        $v0, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3a750cu;
    {
        const bool branch_taken_0x3a750c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a750c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A750Cu;
            // 0x3a7510: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x3a7510u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A74C8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a74c8;
        }
    }
    ctx->pc = 0x3A7514u;
label_3a7514:
    // 0x3a7514: 0x1000fe8c  b           . + 4 + (-0x174 << 2)
    {
        const bool branch_taken_0x3a7514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a7518: 0x2f0b821  addu        $s7, $s7, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 16)));
        if (branch_taken_0x3a7514) {
            ctx->pc = 0x3A6F48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a6f48;
        }
    }
    ctx->pc = 0x3A751Cu;
label_3a751c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r17 = 0;
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3a751c: 0x26b50008  addiu       $s5, $s5, 0x8
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 8)))));
        // 0x3a7520: 0x8fa3026c  lw          $v1, 0x26C($sp)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 620), Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x3A7520u)))));
        // 0x3a7524: 0x8eb1fff8  lw          $s1, -0x8($s5)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 4294967288), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x3A7524u)))));
        // 0x3a7528: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3a752c: 0x2456f039  addiu       $s6, $v0, -0xFC7
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294963257));
        // 0x3a7530: 0x24730001  addiu       $s3, $v1, 0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1));
        // 0x3a7534: 0x220802d  daddu       $s0, $s1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a7538: 0x8e450000  lw          $a1, 0x0($s2)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x3A7538u));
        // 0x3a753c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
label_3a7540:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x3a7540: 0x90a20000  lbu         $v0, 0x0($a1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 5), 0), ctx->pc = 0x3A7540u))));
        // 0x3a7544: 0x561021  addu        $v0, $v0, $s6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 22))))));
        // 0x3a7548: 0x90430000  lbu         $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A7548u))));
        // 0x3a754c: 0x30630008  andi        $v1, $v1, 0x8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3a7550: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x3a7550 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x3a7554: 0x24a40001  addiu       $a0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        if (branch_taken_0x3a7550) {
            ctx->pc = 0x3A7598u;
            goto label_3a7598;
        }
    }
    ctx->pc = 0x3A7558u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x3a7558: 0x8e420004  lw          $v0, 0x4($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), ctx->pc = 0x3A7558u)))));
        // 0x3a755c: 0x2694ffff  addiu       $s4, $s4, -0x1
        static_cast<void>(bb_r20 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r20), 4294967295)))));
        // 0x3a7560: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x3a7564: 0xae420004  sw          $v0, 0x4($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 4), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x3A7564u);
        // 0x3a7568: 0x90a30000  lbu         $v1, 0x0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x3A7568u))));
        // 0x3a756c: 0xa2230000  sb          $v1, 0x0($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x3A756Cu);
        // 0x3a7570: 0xae440000  sw          $a0, 0x0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), GPR_U32(ctx, 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); ctx->pc = 0x3A7570u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
    }
    // 0x3a7574: 0x12800008  beqz        $s4, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3a7574 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        // 0x3a7578: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        if (branch_taken_0x3a7574) {
            ctx->pc = 0x3A7598u;
            goto label_3a7598;
        }
    }
    // 0x3a757c: 0x8e420004  lw          $v0, 0x4($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 4), 0x3a757cu));
    // 0x3a7580: 0x5c40ffef  bgtzl       $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x3a7580u;
    {
        const bool branch_taken_0x3a7580 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x3a7580) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A7580u;
            // 0x3a7584: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x3a7584u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A7540u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a7540;
        }
    }
    // 0x3a7588: 0xc0e9aaa  jal         func_3A6AA8
    SET_GPR_U32(ctx, 31, 0x3A7590u);
    // 0x3a758c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___srefill_0x3a6aa8, 0x3a6aa8u, 0x3a7590u)) {
        return;
    }
label_3a7590:
    // 0x3a7590: 0x5040ffeb  beql        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x3a7590u;
    {
        const bool branch_taken_0x3a7590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a7590) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A7590u;
            // 0x3a7594: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x3a7594u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A7540u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a7540;
        }
    }
    ctx->pc = 0x3A7598u;
label_3a7598:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r23 = Ps2GetGprU64(ctx, 23);
        // 0x3a7598: 0x2301023  subu        $v0, $s1, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 16))))));
        // 0x3a759c: 0xafb3026c  sw          $s3, 0x26C($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A759Cu);
        // 0x3a75a0: 0x2e2b821  addu        $s7, $s7, $v0
        static_cast<void>(bb_r23 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r23), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
    }
    // 0x3a75a4: 0x1000fe68  b           . + 4 + (-0x198 << 2)
    ctx->pc = 0x3a75a4u;
    {
        const bool branch_taken_0x3a75a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A75A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A75A4u;
        // 0x3a75a8: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0), 0x3a75a8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a75a4) {
            ctx->pc = 0x3A6F48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a6f48;
        }
    }
    ctx->pc = 0x3A75ACu;
label_3a75ac:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3a75ac: 0x2694ffff  addiu       $s4, $s4, -0x1
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        // 0x3a75b0: 0x2403015c  addiu       $v1, $zero, 0x15C
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 348));
        // 0x3a75b4: 0x2e82015d  sltiu       $v0, $s4, 0x15D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)349) ? 1 : 0));
        // 0x3a75b8: 0x27b10100  addiu       $s1, $sp, 0x100
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        // 0x3a75bc: 0x62a00a  movz        $s4, $v1, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
        // 0x3a75c0: 0x367302c0  ori         $s3, $s3, 0x2C0
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r19 | (uint64_t)(uint16_t)704));
        // 0x3a75c4: 0x26940001  addiu       $s4, $s4, 0x1
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x3a75c8: 0x1280004b  beqz        $s4, . + 4 + (0x4B << 2)
    {
        const bool branch_taken_0x3a75c8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        // 0x3a75cc: 0x220b02d  daddu       $s6, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3a75c8) {
            ctx->pc = 0x3A76F8u;
            goto label_3a76f8;
        }
    }
    // 0x3a75d0: 0x8e420000  lw          $v0, 0x0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x3a75d0u));
    // 0x3a75d4: 0x0  nop
    ctx->pc = 0x3a75d4u;
    // NOP
label_3a75d8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = 0;
        // 0x3a75d8: 0x90500000  lbu         $s0, 0x0($v0)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x3A75D8u))));
        // 0x3a75dc: 0x2603ffd5  addiu       $v1, $s0, -0x2B
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294967253)))));
        // 0x3a75e0: 0x2c62004e  sltiu       $v0, $v1, 0x4E
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)78) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3a75e4: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    {
        const bool branch_taken_0x3a75e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a75e8: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x3a75e4) {
            ctx->pc = 0x3A76F8u;
            goto label_3a76f8;
        }
    }
    ctx->pc = 0x3A75ECu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x3a75ec: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x3a75f0: 0x2442f390  addiu       $v0, $v0, -0xC70
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294964112)))));
        // 0x3a75f4: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x3a75f8: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A75F8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3a75fc: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3A7604u: goto label_3a7604;
            case 0x3A7628u: goto label_3a7628;
            case 0x3A7648u: goto label_3a7648;
            case 0x3A7670u: goto label_3a7670;
            case 0x3A7684u: goto label_3a7684;
            case 0x3A7698u: goto label_3a7698;
            case 0x3A76F8u: goto label_3a76f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A75FCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3A7604u;
label_3a7604:
    // 0x3a7604: 0x17c00004  bnez        $fp, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3a7604 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        // 0x3a7608: 0x32620200  andi        $v0, $s3, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)512);
        if (branch_taken_0x3a7604) {
            ctx->pc = 0x3A7618u;
            goto label_3a7618;
        }
    }
    ctx->pc = 0x3A760Cu;
    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3a760c: 0x241e0008  addiu       $fp, $zero, 0x8
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        // 0x3a7610: 0x36730100  ori         $s3, $s3, 0x100
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r19 | (uint64_t)(uint16_t)256));
        // 0x3a7614: 0x32620200  andi        $v0, $s3, 0x200
        SET_GPR_U64(ctx, 2, bb_r19 & (uint64_t)(uint16_t)512);
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
label_3a7618:
    // 0x3a7618: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x3a7618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3a761c: 0x2402fd3f  addiu       $v0, $zero, -0x2C1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966591));
        if (branch_taken_0x3a7618) {
            ctx->pc = 0x3A76B0u;
            goto label_3a76b0;
        }
    }
    ctx->pc = 0x3A7620u;
    // 0x3a7620: 0x10000023  b           . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x3a7620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a7624: 0x2402fe3f  addiu       $v0, $zero, -0x1C1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966847));
        if (branch_taken_0x3a7620) {
            ctx->pc = 0x3A76B0u;
            goto label_3a76b0;
        }
    }
    ctx->pc = 0x3A7628u;
label_3a7628:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3a7628: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3a762c: 0x1e1840  sll         $v1, $fp, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 30), 1)))));
        // 0x3a7630: 0x2442f150  addiu       $v0, $v0, -0xEB0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294963536)))));
        // 0x3a7634: 0x2404fe3f  addiu       $a0, $zero, -0x1C1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294966847)))));
        // 0x3a7638: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x3a763c: 0x2649824  and         $s3, $s3, $a0
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r19 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x3a7640: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x3a7640u;
    {
        const bool branch_taken_0x3a7640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7640u;
        // 0x3a7644: 0x847e0000  lh          $fp, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 30, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 0), 0x3a7644u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7640) {
            ctx->pc = 0x3A76B4u;
            goto label_3a76b4;
        }
    }
    ctx->pc = 0x3A7648u;
label_3a7648:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r30 = Ps2GetGprU64(ctx, 30);
        // 0x3a7648: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x3a764c: 0x1e1840  sll         $v1, $fp, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r30), 1)))));
        // 0x3a7650: 0x2442f150  addiu       $v0, $v0, -0xEB0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294963536)))));
        // 0x3a7654: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x3a7658: 0x847e0000  lh          $fp, 0x0($v1)
        static_cast<void>(bb_r30 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A7658u)))));
        // 0x3a765c: 0x2bc20009  slti        $v0, $fp, 0x9
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r30) < (int64_t)(int32_t)9) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
    // 0x3a7660: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x3a7660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3a7664: 0x2402fe3f  addiu       $v0, $zero, -0x1C1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966847));
        if (branch_taken_0x3a7660) {
            ctx->pc = 0x3A76F8u;
            goto label_3a76f8;
        }
    }
    ctx->pc = 0x3A7668u;
    // 0x3a7668: 0x10000012  b           . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x3a7668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a766c: 0x2629824  and         $s3, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
        if (branch_taken_0x3a7668) {
            ctx->pc = 0x3A76B4u;
            goto label_3a76b4;
        }
    }
label_3a7670:
    // 0x3a7670: 0x2bc2000b  slti        $v0, $fp, 0xB
    ctx->pc = 0x3a7670u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 30) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x3a7674: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x3a7674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3a7678: 0x2402fe3f  addiu       $v0, $zero, -0x1C1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966847));
        if (branch_taken_0x3a7674) {
            ctx->pc = 0x3A76F8u;
            goto label_3a76f8;
        }
    }
    ctx->pc = 0x3A767Cu;
    // 0x3a767c: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x3a767c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a7680: 0x2629824  and         $s3, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
        if (branch_taken_0x3a767c) {
            ctx->pc = 0x3A76B4u;
            goto label_3a76b4;
        }
    }
label_3a7684:
    // 0x3a7684: 0x32620040  andi        $v0, $s3, 0x40
    ctx->pc = 0x3a7684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)64);
    // 0x3a7688: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x3a7688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a768c: 0x2402ffbf  addiu       $v0, $zero, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
        if (branch_taken_0x3a7688) {
            ctx->pc = 0x3A76F8u;
            goto label_3a76f8;
        }
    }
    ctx->pc = 0x3A7690u;
    // 0x3a7690: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3a7690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a7694: 0x2629824  and         $s3, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
        if (branch_taken_0x3a7690) {
            ctx->pc = 0x3A76B4u;
            goto label_3a76b4;
        }
    }
label_3a7698:
    // 0x3a7698: 0x32620100  andi        $v0, $s3, 0x100
    ctx->pc = 0x3a7698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)256);
    // 0x3a769c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x3a769c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a76a0: 0x27a20101  addiu       $v0, $sp, 0x101 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 257));
        if (branch_taken_0x3a769c) {
            ctx->pc = 0x3A76F8u;
            goto label_3a76f8;
        }
    }
    ctx->pc = 0x3A76A4u;
    // 0x3a76a4: 0x16220014  bne         $s1, $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x3a76a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        // 0x3a76a8: 0x2402feff  addiu       $v0, $zero, -0x101 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
        if (branch_taken_0x3a76a4) {
            ctx->pc = 0x3A76F8u;
            goto label_3a76f8;
        }
    }
    // 0x3a76ac: 0x241e0010  addiu       $fp, $zero, 0x10
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_3a76b0:
    // 0x3a76b0: 0x2629824  and         $s3, $s3, $v0
    ctx->pc = 0x3a76b0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
label_3a76b4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3a76b4: 0xa2300000  sb          $s0, 0x0($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), (uint8_t)GPR_U32(ctx, 16), ctx->pc = 0x3A76B4u);
        // 0x3a76b8: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x3a76bc: 0x8e420004  lw          $v0, 0x4($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3A76BCu)))));
        // 0x3a76c0: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3a76c4: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3a76c4u;
    {
        const bool branch_taken_0x3a76c4 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x3A76C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A76C4u;
        // 0x3a76c8: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2), 0x3a76c8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a76c4) {
            ctx->pc = 0x3A76DCu;
            goto label_3a76dc;
        }
    }
    ctx->pc = 0x3A76CCu;
    {
        uint64_t bb_r2 = 0;
        // 0x3a76cc: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x3A76CCu)))));
        // 0x3a76d0: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a76d4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3a76d4u;
    {
        const bool branch_taken_0x3a76d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A76D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A76D4u;
        // 0x3a76d8: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2), 0x3a76d8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a76d4) {
            ctx->pc = 0x3A76ECu;
            goto label_3a76ec;
        }
    }
label_3a76dc:
    // 0x3a76dc: 0xc0e9aaa  jal         func_3A6AA8
    SET_GPR_U32(ctx, 31, 0x3A76E4u);
    // 0x3a76e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___srefill_0x3a6aa8, 0x3a6aa8u, 0x3a76e4u)) {
        return;
    }
    ctx->pc = 0x3A76E4u;
label_3a76e4:
    // 0x3a76e4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3a76e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3a76e8: 0x32620080  andi        $v0, $s3, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)128);
        if (branch_taken_0x3a76e4) {
            ctx->pc = 0x3A76FCu;
            goto label_3a76fc;
        }
    }
label_3a76ec:
    // 0x3a76ec: 0x2694ffff  addiu       $s4, $s4, -0x1
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x3a76f0: 0x5680ffb9  bnel        $s4, $zero, . + 4 + (-0x47 << 2)
    ctx->pc = 0x3a76f0u;
    {
        const bool branch_taken_0x3a76f0 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a76f0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A76F0u;
            // 0x3a76f4: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x3a76f4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A75D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a75d8;
        }
    }
label_3a76f8:
    // 0x3a76f8: 0x32620080  andi        $v0, $s3, 0x80
    ctx->pc = 0x3a76f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)128);
label_3a76fc:
    // 0x3a76fc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x3a76fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a7700: 0x2d1102b  sltu        $v0, $s6, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        if (branch_taken_0x3a76fc) {
            ctx->pc = 0x3A7720u;
            goto label_3a7720;
        }
    }
    // 0x3a7704: 0x104000b0  beqz        $v0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x3a7704u;
    {
        const bool branch_taken_0x3a7704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7704u;
        // 0x3a7708: 0x8fa2026c  lw          $v0, 0x26C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 620), 0x3a7708u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7704) {
            ctx->pc = 0x3A79C8u;
            goto label_3a79c8;
        }
    }
    // 0x3a770c: 0x8224ffff  lb          $a0, -0x1($s1)
    SET_GPR_S32(ctx, 4, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 4294967295), 0x3a770cu));
    // 0x3a7710: 0xc0eb966  jal         func_3AE598
    SET_GPR_U32(ctx, 31, 0x3A7718u);
    // 0x3a7714: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003AE598_0x3ae598, 0x3ae598u, 0x3a7718u)) {
        return;
    }
label_3a7718:
    // 0x3a7718: 0x100000ab  b           . + 4 + (0xAB << 2)
    ctx->pc = 0x3a7718u;
    {
        const bool branch_taken_0x3a7718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A771Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7718u;
        // 0x3a771c: 0x8fa2026c  lw          $v0, 0x26C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 620), 0x3a771cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7718) {
            ctx->pc = 0x3A79C8u;
            goto label_3a79c8;
        }
    }
label_3a7720:
    // 0x3a7720: 0x8230ffff  lb          $s0, -0x1($s1)
    SET_GPR_S32(ctx, 16, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 4294967295), 0x3a7720u));
    // 0x3a7724: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x3a7724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x3a7728: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3a7728 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x3a772c: 0x24020058  addiu       $v0, $zero, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        if (branch_taken_0x3a7728) {
            ctx->pc = 0x3A7738u;
            goto label_3a7738;
        }
    }
    ctx->pc = 0x3A7730u;
    // 0x3a7730: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x3a7730 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        // 0x3a7734: 0x32620008  andi        $v0, $s3, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
        if (branch_taken_0x3a7730) {
            ctx->pc = 0x3A774Cu;
            goto label_3a774c;
        }
    }
    ctx->pc = 0x3A7738u;
label_3a7738:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3a7738: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a773c: 0x2631ffff  addiu       $s1, $s1, -0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294967295)))));
        // 0x3a7740: 0xc0eb966  jal         func_3AE598
        SET_GPR_U32(ctx, 31, 0x3A7748u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3a7744: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003AE598_0x3ae598, 0x3ae598u, 0x3a7748u)) {
        return;
    }
label_3a7748:
    // 0x3a7748: 0x32620008  andi        $v0, $s3, 0x8
    ctx->pc = 0x3a7748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
label_3a774c:
    // 0x3a774c: 0x14400097  bnez        $v0, . + 4 + (0x97 << 2)
    {
        const bool branch_taken_0x3a774c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3a7750: 0x2361023  subu        $v0, $s1, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
        if (branch_taken_0x3a774c) {
            ctx->pc = 0x3A79ACu;
            goto label_3a79ac;
        }
    }
    // 0x3a7754: 0xa2200000  sb          $zero, 0x0($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0), 0x3a7754u);
    // 0x3a7758: 0x2c0202d  daddu       $a0, $s6, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a775c: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7760: 0x8fa30270  lw          $v1, 0x270($sp)
    ctx->pc = 0x3a7760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 624), 0x3a7760u));
    // 0x3a7764: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A776Cu);
        // 0x3a7768: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x3A7764u, 0x3A776Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A776Cu;
label_3a776c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3a776c: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a7770: 0x32620010  andi        $v0, $s3, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 19) & (uint64_t)(uint16_t)16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a7774: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3a7774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a7778: 0x32620004  andi        $v0, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)4);
        if (branch_taken_0x3a7774) {
            ctx->pc = 0x3A7794u;
            goto label_3a7794;
        }
    }
    ctx->pc = 0x3A777Cu;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3a777c: 0x26b50008  addiu       $s5, $s5, 0x8
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 8)))));
        // 0x3a7780: 0x3183c  dsll32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 0)));
        // 0x3a7784: 0x3183f  dsra32      $v1, $v1, 0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(bb_r3) >> (32 + 0)));
        // 0x3a7788: 0x8ea2fff8  lw          $v0, -0x8($s5)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 4294967288), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x3A7788u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x3a778c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x3a778cu;
    {
        const bool branch_taken_0x3a778c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A778Cu;
        // 0x3a7790: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3), 0x3a7790u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a778c) {
            ctx->pc = 0x3A77D4u;
            goto label_3a77d4;
        }
    }
    ctx->pc = 0x3A7794u;
label_3a7794:
    // 0x3a7794: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3a7794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a7798: 0x3062ffff  andi        $v0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        if (branch_taken_0x3a7794) {
            ctx->pc = 0x3A77ACu;
            goto label_3a77ac;
        }
    }
    ctx->pc = 0x3A779Cu;
    {
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        // 0x3a779c: 0x26b50008  addiu       $s5, $s5, 0x8
        static_cast<void>(bb_r21 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r21), 8)))));
        // 0x3a77a0: 0x8ea4fff8  lw          $a0, -0x8($s5)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r21), 4294967288), Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x3A77A0u));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x3a77a4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3a77a4u;
    {
        const bool branch_taken_0x3a77a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A77A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A77A4u;
        // 0x3a77a8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2), 0x3a77a8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a77a4) {
            ctx->pc = 0x3A77D4u;
            goto label_3a77d4;
        }
    }
label_3a77ac:
    // 0x3a77ac: 0x32620001  andi        $v0, $s3, 0x1
    ctx->pc = 0x3a77acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1);
    // 0x3a77b0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3a77b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a77b4: 0x26b50008  addiu       $s5, $s5, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
        if (branch_taken_0x3a77b0) {
            ctx->pc = 0x3A77C4u;
            goto label_3a77c4;
        }
    }
    // 0x3a77b8: 0x8ea2fff8  lw          $v0, -0x8($s5)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4294967288), 0x3a77b8u));
    // 0x3a77bc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3a77bcu;
    {
        const bool branch_taken_0x3a77bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A77C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A77BCu;
        // 0x3a77c0: 0xfc430000  sd          $v1, 0x0($v0) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 3), 0x3a77c0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a77bc) {
            ctx->pc = 0x3A77D4u;
            goto label_3a77d4;
        }
    }
    ctx->pc = 0x3A77C4u;
label_3a77c4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        // 0x3a77c4: 0x3103c  dsll32      $v0, $v1, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) << (32 + 0)));
        // 0x3a77c8: 0x2103f  dsra32      $v0, $v0, 0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(bb_r2) >> (32 + 0)));
        // 0x3a77cc: 0x8ea4fff8  lw          $a0, -0x8($s5)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 4294967288), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A77CCu)))));
        // 0x3a77d0: 0xac820000  sw          $v0, 0x0($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3A77D0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_3a77d4:
    {
        uint64_t bb_r4 = 0;
        // 0x3a77d4: 0x8fa4026c  lw          $a0, 0x26C($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 620), ctx->pc = 0x3A77D4u)))));
        // 0x3a77d8: 0x24840001  addiu       $a0, $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 1)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3a77dc: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x3a77dcu;
    {
        const bool branch_taken_0x3a77dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A77E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A77DCu;
        // 0x3a77e0: 0xafa4026c  sw          $a0, 0x26C($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 620), GPR_U32(ctx, 4), 0x3a77e0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a77dc) {
            ctx->pc = 0x3A79A8u;
            goto label_3a79a8;
        }
    }
    ctx->pc = 0x3A77E4u;
label_3a77e4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3a77e4: 0x2694ffff  addiu       $s4, $s4, -0x1
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
        // 0x3a77e8: 0x2403015c  addiu       $v1, $zero, 0x15C
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 348));
        // 0x3a77ec: 0x2e82015d  sltiu       $v0, $s4, 0x15D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)349) ? 1 : 0));
        // 0x3a77f0: 0x27b10100  addiu       $s1, $sp, 0x100
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        // 0x3a77f4: 0x62a00a  movz        $s4, $v1, $v0
        if (bb_r2 == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 3));
        // 0x3a77f8: 0x367303c0  ori         $s3, $s3, 0x3C0
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r19 | (uint64_t)(uint16_t)960));
        // 0x3a77fc: 0x26940001  addiu       $s4, $s4, 0x1
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
    // 0x3a7800: 0x12800032  beqz        $s4, . + 4 + (0x32 << 2)
    {
        const bool branch_taken_0x3a7800 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        // 0x3a7804: 0x220b02d  daddu       $s6, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3a7800) {
            ctx->pc = 0x3A78CCu;
            goto label_3a78cc;
        }
    }
    // 0x3a7808: 0x8e420000  lw          $v0, 0x0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x3a7808u));
    // 0x3a780c: 0x0  nop
    ctx->pc = 0x3a780cu;
    // NOP
label_3a7810:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = 0;
        // 0x3a7810: 0x90500000  lbu         $s0, 0x0($v0)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x3A7810u))));
        // 0x3a7814: 0x2603ffd5  addiu       $v1, $s0, -0x2B
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294967253)))));
        // 0x3a7818: 0x2c62003b  sltiu       $v0, $v1, 0x3B
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)59) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3a781c: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x3a781c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a7820: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x3a781c) {
            ctx->pc = 0x3A78CCu;
            goto label_3a78cc;
        }
    }
    ctx->pc = 0x3A7824u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x3a7824: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x3a7828: 0x2442f4d0  addiu       $v0, $v0, -0xB30
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294964432)))));
        // 0x3a782c: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x3a7830: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3A7830u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x3a7834: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3A783Cu: goto label_3a783c;
            case 0x3A7848u: goto label_3a7848;
            case 0x3A785Cu: goto label_3a785c;
            case 0x3A7870u: goto label_3a7870;
            case 0x3A78CCu: goto label_3a78cc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A7834u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_3a783c:
    // 0x3a783c: 0x2402ff3f  addiu       $v0, $zero, -0xC1
    ctx->pc = 0x3a783cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967103));
    // 0x3a7840: 0x10000011  b           . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x3a7840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a7844: 0x2629824  and         $s3, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
        if (branch_taken_0x3a7840) {
            ctx->pc = 0x3A7888u;
            goto label_3a7888;
        }
    }
label_3a7848:
    // 0x3a7848: 0x32620040  andi        $v0, $s3, 0x40
    ctx->pc = 0x3a7848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)64);
    // 0x3a784c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x3a784c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a7850: 0x2402ffbf  addiu       $v0, $zero, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967231));
        if (branch_taken_0x3a784c) {
            ctx->pc = 0x3A78CCu;
            goto label_3a78cc;
        }
    }
    ctx->pc = 0x3A7854u;
    // 0x3a7854: 0x1000000c  b           . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x3a7854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a7858: 0x2629824  and         $s3, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
        if (branch_taken_0x3a7854) {
            ctx->pc = 0x3A7888u;
            goto label_3a7888;
        }
    }
label_3a785c:
    // 0x3a785c: 0x32620100  andi        $v0, $s3, 0x100
    ctx->pc = 0x3a785cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)256);
    // 0x3a7860: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x3a7860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a7864: 0x2402febf  addiu       $v0, $zero, -0x141 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966975));
        if (branch_taken_0x3a7860) {
            ctx->pc = 0x3A78CCu;
            goto label_3a78cc;
        }
    }
    ctx->pc = 0x3A7868u;
    // 0x3a7868: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3a7868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a786c: 0x2629824  and         $s3, $s3, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & GPR_U64(ctx, 2));
        if (branch_taken_0x3a7868) {
            ctx->pc = 0x3A7888u;
            goto label_3a7888;
        }
    }
label_3a7870:
    // 0x3a7870: 0x32630280  andi        $v1, $s3, 0x280
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)640);
    // 0x3a7874: 0x24020200  addiu       $v0, $zero, 0x200
    ctx->pc = 0x3a7874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x3a7878: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x3a7878 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x3a787c: 0x2402fcff  addiu       $v0, $zero, -0x301 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966527));
        if (branch_taken_0x3a7878) {
            ctx->pc = 0x3A78CCu;
            goto label_3a78cc;
        }
    }
    ctx->pc = 0x3A7880u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x3a7880: 0x2621024  and         $v0, $s3, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r19 & bb_r2));
        // 0x3a7884: 0x345300c0  ori         $s3, $v0, 0xC0
        static_cast<void>(bb_r19 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)192));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
    }
label_3a7888:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3a7888: 0xa2300000  sb          $s0, 0x0($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), (uint8_t)GPR_U32(ctx, 16), ctx->pc = 0x3A7888u);
        // 0x3a788c: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x3a7890: 0x8e420004  lw          $v0, 0x4($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 4), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3A7890u)))));
        // 0x3a7894: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3a7898: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3a7898u;
    {
        const bool branch_taken_0x3a7898 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x3A789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7898u;
        // 0x3a789c: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2), 0x3a789cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7898) {
            ctx->pc = 0x3A78B0u;
            goto label_3a78b0;
        }
    }
    ctx->pc = 0x3A78A0u;
    {
        uint64_t bb_r2 = 0;
        // 0x3a78a0: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x3A78A0u)))));
        // 0x3a78a4: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a78a8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3a78a8u;
    {
        const bool branch_taken_0x3a78a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A78ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A78A8u;
        // 0x3a78ac: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2), 0x3a78acu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a78a8) {
            ctx->pc = 0x3A78C0u;
            goto label_3a78c0;
        }
    }
label_3a78b0:
    // 0x3a78b0: 0xc0e9aaa  jal         func_3A6AA8
    SET_GPR_U32(ctx, 31, 0x3A78B8u);
    // 0x3a78b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___srefill_0x3a6aa8, 0x3a6aa8u, 0x3a78b8u)) {
        return;
    }
    ctx->pc = 0x3A78B8u;
label_3a78b8:
    // 0x3a78b8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3a78b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3a78bc: 0x32620080  andi        $v0, $s3, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)128);
        if (branch_taken_0x3a78b8) {
            ctx->pc = 0x3A78D0u;
            goto label_3a78d0;
        }
    }
label_3a78c0:
    // 0x3a78c0: 0x2694ffff  addiu       $s4, $s4, -0x1
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x3a78c4: 0x5680ffd2  bnel        $s4, $zero, . + 4 + (-0x2E << 2)
    ctx->pc = 0x3a78c4u;
    {
        const bool branch_taken_0x3a78c4 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a78c4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A78C4u;
            // 0x3a78c8: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x3a78c8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A7810u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a7810;
        }
    }
label_3a78cc:
    // 0x3a78cc: 0x32620080  andi        $v0, $s3, 0x80
    ctx->pc = 0x3a78ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)128);
label_3a78d0:
    // 0x3a78d0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x3a78d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a78d4: 0x32620200  andi        $v0, $s3, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)512);
        if (branch_taken_0x3a78d0) {
            ctx->pc = 0x3A7948u;
            goto label_3a7948;
        }
    }
    ctx->pc = 0x3A78D8u;
    // 0x3a78d8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x3a78d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3a78dc: 0x2d1102b  sltu        $v0, $s6, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        if (branch_taken_0x3a78d8) {
            ctx->pc = 0x3A7910u;
            goto label_3a7910;
        }
    }
    // 0x3a78e0: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x3a78e0u;
    {
        const bool branch_taken_0x3a78e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A78E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A78E0u;
        // 0x3a78e4: 0x8fa2026c  lw          $v0, 0x26C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 620), 0x3a78e4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a78e0) {
            ctx->pc = 0x3A79C8u;
            goto label_3a79c8;
        }
    }
    ctx->pc = 0x3A78E8u;
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3a78e8: 0x2631ffff  addiu       $s1, $s1, -0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294967295)))));
        // 0x3a78ec: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
label_3a78f0:
    // 0x3a78f0: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a78f4: 0xc0eb966  jal         func_3AE598
    SET_GPR_U32(ctx, 31, 0x3A78FCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A78F4u;
    // 0x3a78f8: 0x82240000  lb          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3a78f8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003AE598_0x3ae598, 0x3ae598u, 0x3a78fcu)) {
        return;
    }
label_3a78fc:
    // 0x3a78fc: 0x2d1182b  sltu        $v1, $s6, $s1
    ctx->pc = 0x3a78fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x3a7900: 0x1460fffb  bnez        $v1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x3a7900 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x3a7904: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        if (branch_taken_0x3a7900) {
            ctx->pc = 0x3A78F0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a78f0;
        }
    }
    // 0x3a7908: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x3a7908u;
    {
        const bool branch_taken_0x3a7908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A790Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7908u;
        // 0x3a790c: 0x8fa2026c  lw          $v0, 0x26C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 620), 0x3a790cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7908) {
            ctx->pc = 0x3A79C8u;
            goto label_3a79c8;
        }
    }
    ctx->pc = 0x3A7910u;
label_3a7910:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3a7910: 0x2631ffff  addiu       $s1, $s1, -0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294967295)))));
        // 0x3a7914: 0x24020065  addiu       $v0, $zero, 0x65
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
        // 0x3a7918: 0x82300000  lb          $s0, 0x0($s1)
        SET_GPR_S32(ctx, 16, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3A7918u));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3a791c: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3a791c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x3a7920: 0x24020045  addiu       $v0, $zero, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
        if (branch_taken_0x3a791c) {
            ctx->pc = 0x3A793Cu;
            goto label_3a793c;
        }
    }
    ctx->pc = 0x3A7924u;
    // 0x3a7924: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3a7924 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x3a7928: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3a7924) {
            ctx->pc = 0x3A793Cu;
            goto label_3a793c;
        }
    }
    // 0x3a792c: 0xc0eb966  jal         func_3AE598
    SET_GPR_U32(ctx, 31, 0x3A7934u);
    // 0x3a7930: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003AE598_0x3ae598, 0x3ae598u, 0x3a7934u)) {
        return;
    }
    ctx->pc = 0x3A7934u;
label_3a7934:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3a7934: 0x2631ffff  addiu       $s1, $s1, -0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 4294967295)))));
        // 0x3a7938: 0x82300000  lb          $s0, 0x0($s1)
        SET_GPR_S32(ctx, 16, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3A7938u));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
label_3a793c:
    // 0x3a793c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a7940: 0xc0eb966  jal         func_3AE598
    SET_GPR_U32(ctx, 31, 0x3A7948u);
    // 0x3a7944: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003AE598_0x3ae598, 0x3ae598u, 0x3a7948u)) {
        return;
    }
label_3a7948:
    // 0x3a7948: 0x32620008  andi        $v0, $s3, 0x8
    ctx->pc = 0x3a7948u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)8);
    // 0x3a794c: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x3a794c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x3a7950: 0x2361023  subu        $v0, $s1, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
        if (branch_taken_0x3a794c) {
            ctx->pc = 0x3A79ACu;
            goto label_3a79ac;
        }
    }
    // 0x3a7954: 0xa2200000  sb          $zero, 0x0($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0), 0x3a7954u);
    // 0x3a7958: 0xc0e9f0a  jal         func_3A7C28
    SET_GPR_U32(ctx, 31, 0x3A7960u);
    // 0x3a795c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A7C28_0x3a7c28, 0x3a7c28u, 0x3a7960u)) {
        return;
    }
    ctx->pc = 0x3A7960u;
label_3a7960:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3a7960: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3a7964: 0x32620001  andi        $v0, $s3, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 19) & (uint64_t)(uint16_t)1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3a7968: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3a7968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a7968) {
            // 0x3a796c: 0x26b50008  addiu       $s5, $s5, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
            ctx->pc = 0x3A7980u;
            goto label_3a7980;
        }
    }
    // 0x3a7970: 0x32620002  andi        $v0, $s3, 0x2
    ctx->pc = 0x3a7970u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)2);
    // 0x3a7974: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3a7974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a7974) {
            ctx->pc = 0x3A798Cu;
            goto label_3a798c;
        }
    }
    // 0x3a797c: 0x26b50008  addiu       $s5, $s5, 0x8
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
label_3a7980:
    // 0x3a7980: 0x8ea2fff8  lw          $v0, -0x8($s5)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 21), 4294967288), 0x3a7980u));
    // 0x3a7984: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3a7984u;
    {
        const bool branch_taken_0x3a7984 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A7988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A7984u;
        // 0x3a7988: 0xfc440000  sd          $a0, 0x0($v0) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 2), 0), GPR_U64(ctx, 4), 0x3a7988u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a7984) {
            ctx->pc = 0x3A799Cu;
            goto label_3a799c;
        }
    }
label_3a798c:
    // 0x3a798c: 0xc0c7ab8  jal         func_31EAE0
    SET_GPR_U32(ctx, 31, 0x3A7994u);
    // 0x3a7990: 0x26b50008  addiu       $s5, $s5, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 8));
    if (!runtime->callDirectStatic(rdram, ctx, &dptofp_0x31eae0, 0x31eae0u, 0x3a7994u)) {
        return;
    }
    ctx->pc = 0x3A7994u;
label_3a7994:
    {
        uint64_t bb_r16 = 0;
        // 0x3a7994: 0x8eb0fff8  lw          $s0, -0x8($s5)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 21), 4294967288), ctx->pc = 0x3A7994u)))));
        // 0x3a7998: 0xe6000000  swc1        $f0, 0x0($s0)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), bits, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x3A7998u); }
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_3a799c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a799c: 0x8fa2026c  lw          $v0, 0x26C($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 620), ctx->pc = 0x3A799Cu)))));
        // 0x3a79a0: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x3a79a4: 0xafa2026c  sw          $v0, 0x26C($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 620), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3A79A4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_3a79a8:
    // 0x3a79a8: 0x2361023  subu        $v0, $s1, $s6
    ctx->pc = 0x3a79a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
label_3a79ac:
    // 0x3a79ac: 0x1000fd66  b           . + 4 + (-0x29A << 2)
    {
        const bool branch_taken_0x3a79ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a79b0: 0x2e2b821  addu        $s7, $s7, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
        if (branch_taken_0x3a79ac) {
            ctx->pc = 0x3A6F48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3a6f48;
        }
    }
label_3a79b4:
    // 0x3a79b4: 0x8fa3026c  lw          $v1, 0x26C($sp)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 620), 0x3a79b4u));
label_3a79b8:
    // 0x3a79b8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3a79b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3a79bc: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x3a79bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3a79c0: 0x63100b  movn        $v0, $v1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        if (branch_taken_0x3a79bc) {
            ctx->pc = 0x3A79C8u;
            goto label_3a79c8;
        }
    }
label_3a79c4:
    // 0x3a79c4: 0x8fa2026c  lw          $v0, 0x26C($sp)
    ctx->pc = 0x3a79c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 620), 0x3a79c4u));
label_3a79c8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3a79c8: 0x7bb00310  lq          $s0, 0x310($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 784), ctx->pc = 0x3A79C8u));
        // 0x3a79cc: 0x7bb10300  lq          $s1, 0x300($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 768), ctx->pc = 0x3A79CCu));
        // 0x3a79d0: 0x7bb202f0  lq          $s2, 0x2F0($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 752), ctx->pc = 0x3A79D0u));
        // 0x3a79d4: 0x7bb302e0  lq          $s3, 0x2E0($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 736), ctx->pc = 0x3A79D4u));
        // 0x3a79d8: 0x7bb402d0  lq          $s4, 0x2D0($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 720), ctx->pc = 0x3A79D8u));
        // 0x3a79dc: 0x7bb502c0  lq          $s5, 0x2C0($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 704), ctx->pc = 0x3A79DCu));
        // 0x3a79e0: 0x7bb602b0  lq          $s6, 0x2B0($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 688), ctx->pc = 0x3A79E0u));
        // 0x3a79e4: 0x7bb702a0  lq          $s7, 0x2A0($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 672), ctx->pc = 0x3A79E4u));
        // 0x3a79e8: 0x7bbe0290  lq          $fp, 0x290($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 656), ctx->pc = 0x3A79E8u));
        // 0x3a79ec: 0xdfbf0280  ld          $ra, 0x280($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 640), ctx->pc = 0x3A79ECu));
    }
    // 0x3a79f0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3a79f4: 0x27bd0320  addiu       $sp, $sp, 0x320 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 800));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A79F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A79F8u;
}