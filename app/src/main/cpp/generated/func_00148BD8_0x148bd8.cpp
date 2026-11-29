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

// Function: func_00148BD8
// Address: 0x148bd8 - 0x148d30
void func_00148BD8_0x148bd8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00148BD8_0x148bd8");
#endif

    if (__builtin_expect(ctx->pc != 0x148bd8u, 0)) {
        switch (ctx->pc) {
            case 0x148c34u: goto label_148c34;
            case 0x148c88u: goto label_148c88;
            case 0x148cc0u: goto label_148cc0;
            default: break;
        }
    }

    ctx->pc = 0x148bd8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x148bd8: 0x27bdff50  addiu       $sp, $sp, -0xB0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967120)))));
        // 0x148bdc: 0xa0182d  daddu       $v1, $a1, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x148be0: 0x7fb000a0  sq          $s0, 0xA0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x148BE0u);
        // 0x148be4: 0xc0282d  daddu       $a1, $a2, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x148be8: 0x7fb10090  sq          $s1, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x148BE8u);
        // 0x148bec: 0x60302d  daddu       $a2, $v1, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x148bf0: 0x7fb30070  sq          $s3, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x148BF0u);
        // 0x148bf4: 0xe0802d  daddu       $s0, $a3, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x148bf8: 0x7fb60040  sq          $s6, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x148BF8u);
        // 0x148bfc: 0x80982d  daddu       $s3, $a0, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x148c00: 0x7fb20080  sq          $s2, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x148C00u);
        // 0x148c04: 0x3c040046  lui         $a0, 0x46
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x148c08: 0x7fb40060  sq          $s4, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x148C08u);
        // 0x148c0c: 0x248464a0  addiu       $a0, $a0, 0x64A0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 25760)))));
        // 0x148c10: 0x7fb50050  sq          $s5, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x148C10u);
        // 0x148c14: 0x882d  daddu       $s1, $zero, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x148c18: 0x7fb70030  sq          $s7, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x148C18u);
        // 0x148c1c: 0x7fbe0020  sq          $fp, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x148C1Cu);
        // 0x148c20: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x148C20u);
        // 0x148c24: 0x8e620388  lw          $v0, 0x388($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 904), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x148C24u)))));
        // 0x148c28: 0xafa20000  sw          $v0, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x148C28u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x148c2c: 0xc0544e6  jal         func_151398
    SET_GPR_U32(ctx, 31, 0x148C34u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x148C2Cu;
    // 0x148c30: 0x9454000a  lhu         $s4, 0xA($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 20, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 10), 0x148c30u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00151398_0x151398, 0x151398u, 0x148c34u)) {
        return;
    }
    ctx->pc = 0x148C34u;
label_148c34:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x148c34: 0x40b02d  daddu       $s6, $v0, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x148c38: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x148c3c: 0x8c4376b0  lw          $v1, 0x76B0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x7476B0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x148c40: 0x1280002f  beqz        $s4, . + 4 + (0x2F << 2)
    {
        const bool branch_taken_0x148c40 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        // 0x148c44: 0x30630001  andi        $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
        if (branch_taken_0x148c40) {
            ctx->pc = 0x148D00u;
            goto label_148d00;
        }
    }
    ctx->pc = 0x148C48u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r23 = 0;
        uint64_t bb_r30 = 0;
        // 0x148c48: 0x32180  sll         $a0, $v1, 6
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 6)))));
        // 0x148c4c: 0x32020003  andi        $v0, $s0, 0x3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3));
        // 0x148c50: 0x26630300  addiu       $v1, $s3, 0x300
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), 768)))));
        // 0x148c54: 0x2a8fc  dsll32      $s5, $v0, 3
        SET_GPR_U64(ctx, 21, bb_r2 << (32 + 3));
        // 0x148c58: 0x839021  addu        $s2, $a0, $v1
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r3)));
        // 0x148c5c: 0x341efff8  ori         $fp, $zero, 0xFFF8
        static_cast<void>(bb_r30 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65528));
        // 0x148c60: 0x1ef6f8  dsll        $fp, $fp, 27
        static_cast<void>(bb_r30 = static_cast<uint64_t>(bb_r30 << 27));
        // 0x148c64: 0x37deffff  ori         $fp, $fp, 0xFFFF
        static_cast<void>(bb_r30 = static_cast<uint64_t>(bb_r30 | (uint64_t)(uint16_t)65535));
        // 0x148c68: 0x1ef438  dsll        $fp, $fp, 16
        static_cast<void>(bb_r30 = static_cast<uint64_t>(bb_r30 << 16));
        // 0x148c6c: 0x37deffff  ori         $fp, $fp, 0xFFFF
        static_cast<void>(bb_r30 = static_cast<uint64_t>(bb_r30 | (uint64_t)(uint16_t)65535));
        // 0x148c70: 0x1ef178  dsll        $fp, $fp, 5
        static_cast<void>(bb_r30 = static_cast<uint64_t>(bb_r30 << 5));
        // 0x148c74: 0x37de001f  ori         $fp, $fp, 0x1F
        static_cast<void>(bb_r30 = static_cast<uint64_t>(bb_r30 | (uint64_t)(uint16_t)31));
        // 0x148c78: 0x3c179fff  lui         $s7, 0x9FFF
        static_cast<void>(bb_r23 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)40959 << 16)))));
        // 0x148c7c: 0x36f7ffff  ori         $s7, $s7, 0xFFFF
        static_cast<void>(bb_r23 = static_cast<uint64_t>(bb_r23 | (uint64_t)(uint16_t)65535));
        // 0x148c80: 0x17b9b8  dsll        $s7, $s7, 6
        static_cast<void>(bb_r23 = static_cast<uint64_t>(bb_r23 << 6));
        // 0x148c84: 0x36f7003f  ori         $s7, $s7, 0x3F
        static_cast<void>(bb_r23 = static_cast<uint64_t>(bb_r23 | (uint64_t)(uint16_t)63));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 23, static_cast<int64_t>(bb_r23));
        Ps2SetGprScalar64(ctx, 30, static_cast<int64_t>(bb_r30));
    }
label_148c88:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x148c88: 0x8fa40000  lw          $a0, 0x0($sp)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x148C88u)))));
        // 0x148c8c: 0x111080  sll         $v0, $s1, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 17), 2)))));
        // 0x148c90: 0x821021  addu        $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), static_cast<uint32_t>(bb_r2))))));
        // 0x148c94: 0x8c430020  lw          $v1, 0x20($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x148C94u)))));
        // 0x148c98: 0x641821  addu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r4))))));
        // 0x148c9c: 0xafa30004  sw          $v1, 0x4($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x148C9Cu);
        // 0x148ca0: 0x90620016  lbu         $v0, 0x16($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x148CA0u))));
        // 0x148ca4: 0x240300ff  addiu       $v1, $zero, 0xFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 255)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x148ca8: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x148ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x148cac: 0x3c020046  lui         $v0, 0x46 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)70 << 16));
        if (branch_taken_0x148ca8) {
            ctx->pc = 0x148CF0u;
            goto label_148cf0;
        }
    }
    // 0x148cb0: 0x8e500000  lw          $s0, 0x0($s2)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x148cb0u));
    // 0x148cb4: 0x244464a0  addiu       $a0, $v0, 0x64A0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 25760));
    // 0x148cb8: 0xc0544da  jal         func_151368
    SET_GPR_U32(ctx, 31, 0x148CC0u);
    // 0x148cbc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00151368_0x151368, 0x151368u, 0x148cc0u)) {
        return;
    }
    ctx->pc = 0x148CC0u;
label_148cc0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x148cc0: 0xfe020020  sd          $v0, 0x20($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), bb_r2, ctx->pc = 0x148CC0u);
        // 0x148cc4: 0x2197e  dsrl32      $v1, $v0, 5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r2 >> (32 + 5)));
        // 0x148cc8: 0x30633fff  andi        $v1, $v1, 0x3FFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)16383));
        // 0x148ccc: 0x5e1024  and         $v0, $v0, $fp
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 30)));
        // 0x148cd0: 0x82640387  lb          $a0, 0x387($s3)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 19), 903), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x148CD0u)))));
        // 0x148cd4: 0x64182d  daddu       $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r3 + (uint64_t)bb_r4));
        // 0x148cd8: 0x30633fff  andi        $v1, $v1, 0x3FFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)16383));
        // 0x148cdc: 0x3197c  dsll32      $v1, $v1, 5
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 5)));
        // 0x148ce0: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x148ce4: 0x571024  and         $v0, $v0, $s7
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & GPR_U64(ctx, 23)));
        // 0x148ce8: 0x551025  or          $v0, $v0, $s5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | GPR_U64(ctx, 21)));
        // 0x148cec: 0xfe020020  sd          $v0, 0x20($s0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x148CECu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_148cf0:
    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x148cf0: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x148cf4: 0x234102a  slt         $v0, $s1, $s4
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r17) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x148cf8: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    {
        const bool branch_taken_0x148cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x148cfc: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        if (branch_taken_0x148cf8) {
            ctx->pc = 0x148C88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_148c88;
        }
    }
    ctx->pc = 0x148D00u;
label_148d00:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x148d00: 0x7bb000a0  lq          $s0, 0xA0($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), ctx->pc = 0x148D00u));
        // 0x148d04: 0x7bb10090  lq          $s1, 0x90($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x148D04u));
        // 0x148d08: 0x7bb20080  lq          $s2, 0x80($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x148D08u));
        // 0x148d0c: 0x7bb30070  lq          $s3, 0x70($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x148D0Cu));
        // 0x148d10: 0x7bb40060  lq          $s4, 0x60($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x148D10u));
        // 0x148d14: 0x7bb50050  lq          $s5, 0x50($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x148D14u));
        // 0x148d18: 0x7bb60040  lq          $s6, 0x40($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x148D18u));
        // 0x148d1c: 0x7bb70030  lq          $s7, 0x30($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x148D1Cu));
        // 0x148d20: 0x7bbe0020  lq          $fp, 0x20($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x148D20u));
        // 0x148d24: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x148D24u));
    }
    // 0x148d28: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x148d2c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148D30u;
}