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

// Function: func_00327A50
// Address: 0x327a50 - 0x327b58
void func_00327A50_0x327a50(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00327A50_0x327a50");
#endif

    if (__builtin_expect(ctx->pc != 0x327a50u, 0)) {
        switch (ctx->pc) {
            case 0x327a8cu: goto label_327a8c;
            case 0x327b04u: goto label_327b04;
            case 0x327b1cu: goto label_327b1c;
            default: break;
        }
    }

    ctx->pc = 0x327a50u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x327a50: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x327a54: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x327A54u);
        // 0x327a58: 0xe0802d  daddu       $s0, $a3, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x327a5c: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x327A5Cu);
        // 0x327a60: 0xa0882d  daddu       $s1, $a1, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x327a64: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x327A64u);
        // 0x327a68: 0xc0902d  daddu       $s2, $a2, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x327a6c: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r19, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x327A6Cu);
        // 0x327a70: 0x80982d  daddu       $s3, $a0, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x327a74: 0xffb40020  sd          $s4, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r20, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x327A74u);
        // 0x327a78: 0x100a02d  daddu       $s4, $t0, $zero
        static_cast<void>(bb_r20 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x327a7c: 0xffb50028  sd          $s5, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x327A7Cu);
        // 0x327a80: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r31, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x327A80u);
        // 0x327a84: 0xc0ca40a  jal         func_329028
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x327A8Cu))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 20, static_cast<int64_t>(bb_r20));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x327a88: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3290_Tramp_0033E678_9028_0x329028, 0x329028u, 0x327a8cu)) {
        return;
    }
    ctx->pc = 0x327A8Cu;
label_327a8c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x327a8c: 0x260707ff  addiu       $a3, $s0, 0x7FF
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 2047));
        // 0x327a90: 0x2a020000  slti        $v0, $s0, 0x0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x327a94: 0x200182d  daddu       $v1, $s0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x327a98: 0x3c06000f  lui         $a2, 0xF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)15 << 16)))));
        // 0x327a9c: 0xe2180b  movn        $v1, $a3, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 7));
        // 0x327aa0: 0x24070200  addiu       $a3, $zero, 0x200
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
        // 0x327aa4: 0x31ac3  sra         $v1, $v1, 11
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 11));
        // 0x327aa8: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | (uint64_t)(uint16_t)65535));
        // 0x327aac: 0x312c0  sll         $v0, $v1, 11
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 3), 11)))));
        // 0x327ab0: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x327ab4: 0x2021023  subu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        // 0x327ab8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x327abc: 0x2102a  slt         $v0, $zero, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 0) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        // 0x327ac0: 0xae710008  sw          $s1, 0x8($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 8), GPR_U32(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x327AC0u);
        // 0x327ac4: 0x621821  addu        $v1, $v1, $v0
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), static_cast<uint32_t>(bb_r2)));
        // 0x327ac8: 0xae72000c  sw          $s2, 0xC($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 12), GPR_U32(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x327AC8u);
        // 0x327acc: 0xae67002c  sw          $a3, 0x2C($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 44), GPR_U32(ctx, 7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x327ACCu);
        // 0x327ad0: 0xae66005c  sw          $a2, 0x5C($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 92), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x327AD0u);
        // 0x327ad4: 0xae630030  sw          $v1, 0x30($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 48), GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x327AD4u);
        // 0x327ad8: 0xa2750001  sb          $s5, 0x1($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 1), (uint8_t)GPR_U32(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x327AD8u);
        // 0x327adc: 0xa2600002  sb          $zero, 0x2($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 2), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x327ADCu);
        // 0x327ae0: 0xae740004  sw          $s4, 0x4($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 4), static_cast<uint32_t>(bb_r20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x327AE0u);
        // 0x327ae4: 0xae700010  sw          $s0, 0x10($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 16), static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x327AE4u);
        // 0x327ae8: 0xae630014  sw          $v1, 0x14($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 20), GPR_U32(ctx, 3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x327AE8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x327aec: 0x1280000f  beqz        $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x327aecu;
    {
        const bool branch_taken_0x327aec = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x327AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327AECu;
        // 0x327af0: 0xae600058  sw          $zero, 0x58($s3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 19), 88), GPR_U32(ctx, 0), 0x327af0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x327aec) {
            ctx->pc = 0x327B2Cu;
            goto label_327b2c;
        }
    }
    ctx->pc = 0x327AF4u;
    {
        uint64_t bb_r3 = 0;
        // 0x327af4: 0x8e830000  lw          $v1, 0x0($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 20), 0), ctx->pc = 0x327AF4u)))));
        // 0x327af8: 0x8c620024  lw          $v0, 0x24($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 36), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x327AF8u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x327afc: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x327B04u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x327AFCu, 0x327B04u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327B04u;
label_327b04:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x327b04: 0x8e830000  lw          $v1, 0x0($s4)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), ctx->pc = 0x327B04u)))));
        // 0x327b08: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x327b0c: 0x280202d  daddu       $a0, $s4, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r20 + (uint64_t)GPR_U64(ctx, 0));
        // 0x327b10: 0x8c620024  lw          $v0, 0x24($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 36), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x327B10u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x327b14: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x327B1Cu);
        // 0x327b18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x327B14u, 0x327B1Cu, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327B1Cu;
label_327b1c:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        // 0x327b1c: 0x2028021  addu        $s0, $s0, $v0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), GPR_U32(ctx, 2))))));
        // 0x327b20: 0xae70001c  sw          $s0, 0x1C($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 28), static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x327B20u);
        // 0x327b24: 0xae700040  sw          $s0, 0x40($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 64), static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x327B24u);
        // 0x327b28: 0xae700018  sw          $s0, 0x18($s3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 24), static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x327B28u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_327b2c:
    {
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r21 = Ps2GetGprU64(ctx, 21);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x327b2c: 0xa2750000  sb          $s5, 0x0($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 0), (uint8_t)static_cast<uint32_t>(bb_r21), ctx->pc = 0x327B2Cu);
        // 0x327b30: 0xa2600044  sb          $zero, 0x44($s3)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r19), 68), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x327B30u);
        // 0x327b34: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x327B34u));
        // 0x327b38: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x327B38u));
        // 0x327b3c: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x327B3Cu));
        // 0x327b40: 0xdfb30018  ld          $s3, 0x18($sp)
        static_cast<void>(bb_r19 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x327B40u)));
        // 0x327b44: 0xdfb40020  ld          $s4, 0x20($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x327B44u));
        // 0x327b48: 0xdfb50028  ld          $s5, 0x28($sp)
        static_cast<void>(bb_r21 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); ctx->pc = 0x327B48u)));
        // 0x327b4c: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21)); ctx->pc = 0x327B4Cu));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 21, static_cast<int64_t>(bb_r21));
    }
    // 0x327b50: 0x80ca410  j           func_329040
    // 0x327b54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->pc = 0x329040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x329040u, 0x327B50u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x327B58u;
}