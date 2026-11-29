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

// Function: func_0017AC90
// Address: 0x17ac90 - 0x17ade0
void func_0017AC90_0x17ac90(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017AC90_0x17ac90");
#endif

    if (__builtin_expect(ctx->pc != 0x17ac90u, 0)) {
        switch (ctx->pc) {
            case 0x17aca4u: goto label_17aca4;
            case 0x17acdcu: goto label_17acdc;
            case 0x17ad3cu: goto label_17ad3c;
            case 0x17ad84u: goto label_17ad84;
            default: break;
        }
    }

    ctx->pc = 0x17ac90u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x17ac90: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x17ac94: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17AC94u);
        // 0x17ac98: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x17AC98u);
        // 0x17ac9c: 0xc06dbee  jal         func_1B6FB8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x17ACA4u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x17aca0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001B6FB8_0x1b6fb8, 0x1b6fb8u, 0x17aca4u)) {
        return;
    }
    ctx->pc = 0x17ACA4u;
label_17aca4:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x17aca4: 0x3c014011  lui         $at, 0x4011
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16401 << 16)))));
        // 0x17aca8: 0x3421eb85  ori         $at, $at, 0xEB85
        static_cast<void>(bb_r1 = static_cast<uint64_t>(bb_r1 | (uint64_t)(uint16_t)60293));
        // 0x17acac: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x17acb0: 0x3c040057  lui         $a0, 0x57
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x17acb4: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x17acb8: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x17acbc: 0x24844380  addiu       $a0, $a0, 0x4380
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 17280)))));
        // 0x17acc0: 0xe7a00008  swc1        $f0, 0x8($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x17ACC0u); }
        // 0x17acc4: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x17acc8: 0xe7a1000c  swc1        $f1, 0xC($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x17ACC8u); }
        // 0x17accc: 0x24060002  addiu       $a2, $zero, 0x2
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x17acd0: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x17ACD0u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x17acd4: 0xc07f886  jal         func_1FE218
    SET_GPR_U32(ctx, 31, 0x17ACDCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17ACD4u;
    // 0x17acd8: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0), 0x17acd8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageManage_CreateDamageTake_0x1fe218, 0x1fe218u, 0x17acdcu)) {
        return;
    }
label_17acdc:
    // 0x17acdc: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x17acdcu;
    {
        const bool branch_taken_0x17acdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17ACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ACDCu;
        // 0x17ace0: 0xae02060c  sw          $v0, 0x60C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1548), GPR_U32(ctx, 2), 0x17ace0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17acdc) {
            ctx->pc = 0x17AD4Cu;
            goto label_17ad4c;
        }
    }
    // 0x17ace4: 0x920202b4  lbu         $v0, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x17ace4u));
    // 0x17ace8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17ace8u;
    {
        const bool branch_taken_0x17ace8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17ACECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ACE8u;
        // 0x17acec: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2), 0x17acecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ace8) {
            ctx->pc = 0x17ACFCu;
            goto label_17acfc;
        }
    }
    // 0x17acf0: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x17acf0u));
    // 0x17acf4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17acf4u;
    {
        const bool branch_taken_0x17acf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17ACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ACF4u;
        // 0x17acf8: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x17acf8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17acf4) {
            ctx->pc = 0x17AD00u;
            goto label_17ad00;
        }
    }
label_17acfc:
    // 0x17acfc: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17ad00:
    // 0x17ad00: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x17ad00u;
    {
        const bool branch_taken_0x17ad00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ad00) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17AD00u;
            // 0x17ad04: 0x8e030250  lw          $v1, 0x250($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 592), 0x17ad04u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17AD50u;
            goto label_17ad50;
        }
    }
    // 0x17ad08: 0x920202b4  lbu         $v0, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x17ad08u));
    // 0x17ad0c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17ad0cu;
    {
        const bool branch_taken_0x17ad0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AD0Cu;
        // 0x17ad10: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2), 0x17ad10u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ad0c) {
            ctx->pc = 0x17AD20u;
            goto label_17ad20;
        }
    }
    // 0x17ad14: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x17ad14u));
    // 0x17ad18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17ad18u;
    {
        const bool branch_taken_0x17ad18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AD18u;
        // 0x17ad1c: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x17ad1cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ad18) {
            ctx->pc = 0x17AD24u;
            goto label_17ad24;
        }
    }
label_17ad20:
    // 0x17ad20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17ad20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17ad24:
    {
        uint64_t bb_r1 = 0;
        // 0x17ad24: 0x8e04060c  lw          $a0, 0x60C($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1548), ctx->pc = 0x17AD24u));
        // 0x17ad28: 0x24450080  addiu       $a1, $v0, 0x80
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
        // 0x17ad2c: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x17ad30: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x17ad34: 0xc07f6bc  jal         func_1FDAF0
        SET_GPR_U32(ctx, 31, 0x17AD3Cu);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x17ad38: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDamageUnit_AddDamageCollSphere_0x1fdaf0, 0x1fdaf0u, 0x17ad3cu)) {
        return;
    }
    ctx->pc = 0x17AD3Cu;
label_17ad3c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x17ad3c: 0x8e03060c  lw          $v1, 0x60C($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 1548), ctx->pc = 0x17AD3Cu)))));
        // 0x17ad40: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x17AD40u)))));
        // 0x17ad44: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x17ad48: 0xac620000  sw          $v0, 0x0($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x17AD48u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_17ad4c:
    // 0x17ad4c: 0x8e030250  lw          $v1, 0x250($s0)
    ctx->pc = 0x17ad4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 592), 0x17ad4cu));
label_17ad50:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x17ad50: 0x3c040001  lui         $a0, 0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)1 << 16)))));
        // 0x17ad54: 0x8e0205b8  lw          $v0, 0x5B8($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1464), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x17AD54u)))));
        // 0x17ad58: 0x24050078  addiu       $a1, $zero, 0x78
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 120)))));
        // 0x17ad5c: 0x641825  or          $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | bb_r4));
        // 0x17ad60: 0xa2000602  sb          $zero, 0x602($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1538), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x17AD60u);
        // 0x17ad64: 0x34420008  ori         $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)8));
        // 0x17ad68: 0xa2000600  sb          $zero, 0x600($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1536), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x17AD68u);
        // 0x17ad6c: 0xae0205b8  sw          $v0, 0x5B8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1464), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x17AD6Cu);
        // 0x17ad70: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x17ad74: 0xa605054a  sh          $a1, 0x54A($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1354), (uint16_t)static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x17AD74u);
        // 0x17ad78: 0xae030250  sw          $v1, 0x250($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 592), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x17AD78u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x17ad7c: 0xc05ed78  jal         func_17B5E0
    SET_GPR_U32(ctx, 31, 0x17AD84u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17AD7Cu;
    // 0x17ad80: 0xa6050548  sh          $a1, 0x548($s0) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1352), (uint16_t)GPR_U32(ctx, 5), 0x17ad80u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0017B5E0_0x17b5e0, 0x17b5e0u, 0x17ad84u)) {
        return;
    }
label_17ad84:
    // 0x17ad84: 0x920202b4  lbu         $v0, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x17ad84u));
    // 0x17ad88: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17ad88u;
    {
        const bool branch_taken_0x17ad88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AD88u;
        // 0x17ad8c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x17ad8cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ad88) {
            ctx->pc = 0x17AD9Cu;
            goto label_17ad9c;
        }
    }
    // 0x17ad90: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x17ad90u));
    // 0x17ad94: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17ad94u;
    {
        const bool branch_taken_0x17ad94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AD94u;
        // 0x17ad98: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x17ad98u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ad94) {
            ctx->pc = 0x17ADA0u;
            goto label_17ada0;
        }
    }
label_17ad9c:
    // 0x17ad9c: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17ada0:
    // 0x17ada0: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x17ada0u;
    {
        const bool branch_taken_0x17ada0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17ada0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17ADA0u;
            // 0x17ada4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x17ada4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17ADD0u;
            goto label_17add0;
        }
    }
    // 0x17ada8: 0x920202b4  lbu         $v0, 0x2B4($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 692), 0x17ada8u));
    // 0x17adac: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x17adacu;
    {
        const bool branch_taken_0x17adac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17ADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ADACu;
        // 0x17adb0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2), 0x17adb0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x17adac) {
            ctx->pc = 0x17ADC0u;
            goto label_17adc0;
        }
    }
    // 0x17adb4: 0x8e020278  lw          $v0, 0x278($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 632), 0x17adb4u));
    // 0x17adb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x17adb8u;
    {
        const bool branch_taken_0x17adb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17ADBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17ADB8u;
        // 0x17adbc: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 0), 0x17adbcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17adb8) {
            ctx->pc = 0x17ADC4u;
            goto label_17adc4;
        }
    }
label_17adc0:
    // 0x17adc0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x17adc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_17adc4:
    {
        float bb_f0 = 0.0f;
        // 0x17adc4: 0xc4400100  lwc1        $f0, 0x100($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 256), ctx->pc = 0x17ADC4u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x17adc8: 0xe6000608  swc1        $f0, 0x608($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 1544), bits, ctx->f[0] = bb_f0; ctx->pc = 0x17ADC8u); }
        // 0x17adcc: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(GPR_U32(ctx, 29), 48), ctx->f[0] = bb_f0; ctx->pc = 0x17ADCCu));
        ctx->f[0] = bb_f0;
    }
label_17add0:
    // 0x17add0: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x17add4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x17add4u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x17add4u));
    // 0x17add8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x17addc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17ADD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17ADE0u;
}