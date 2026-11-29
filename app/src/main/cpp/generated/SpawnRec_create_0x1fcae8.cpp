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

// Function: SpawnRec_create
// Address: 0x1fcae8 - 0x1fcba0
void SpawnRec_create_0x1fcae8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("SpawnRec_create_0x1fcae8");
#endif

    if (__builtin_expect(ctx->pc != 0x1fcae8u, 0)) {
        switch (ctx->pc) {
            case 0x1fcb0cu: goto label_1fcb0c;
            case 0x1fcb2cu: goto label_1fcb2c;
            default: break;
        }
    }

    ctx->pc = 0x1fcae8u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1fcae8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1fcaec: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FCAECu);
        // 0x1fcaf0: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fcaf4: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FCAF4u);
        // 0x1fcaf8: 0x3c04005f  lui         $a0, 0x5F
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)95 << 16)))));
        // 0x1fcafc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1FCAFCu);
        // 0x1fcb00: 0x120882d  daddu       $s1, $t1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1fcb04: 0xc0ae7bc  jal         func_2B9EF0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1FCB0Cu))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1fcb08: 0x24848040  addiu       $a0, $a0, -0x7FC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934592));
    if (!runtime->callDirectStatic(rdram, ctx, &Pool_createObjWithTable_0x2b9ef0, 0x2b9ef0u, 0x1fcb0cu)) {
        return;
    }
label_1fcb0c:
    // 0x1fcb0c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1fcb0cu;
    {
        const bool branch_taken_0x1fcb0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FCB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCB0Cu;
        // 0x1fcb10: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2), 0x1fcb10u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fcb0c) {
            ctx->pc = 0x1FCB1Cu;
            goto label_1fcb1c;
        }
    }
    ctx->pc = 0x1FCB14u;
    // 0x1fcb14: 0x1000001b  b           . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x1fcb14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1fcb18: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x1fcb14) {
            ctx->pc = 0x1FCB84u;
            goto label_1fcb84;
        }
    }
label_1fcb1c:
    // 0x1fcb1c: 0x24440014  addiu       $a0, $v0, 0x14
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x1fcb20: 0x220302d  daddu       $a2, $s1, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcb24: 0xc0aec32  jal         func_2BB0C8
    SET_GPR_U32(ctx, 31, 0x1FCB2Cu);
    // 0x1fcb28: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &KeySlotTable_set_0x2bb0c8, 0x2bb0c8u, 0x1fcb2cu)) {
        return;
    }
    ctx->pc = 0x1FCB2Cu;
label_1fcb2c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1fcb2c: 0x8e020028  lw          $v0, 0x28($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 40), ctx->pc = 0x1FCB2Cu)))));
        // 0x1fcb30: 0x26040010  addiu       $a0, $s0, 0x10
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 16));
        // 0x1fcb34: 0x8c430034  lw          $v1, 0x34($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 52), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1FCB34u)))));
        // 0x1fcb38: 0x8c6200c0  lw          $v0, 0xC0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 192), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1FCB38u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1fcb3c: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1fcb3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fcb3c) {
            ctx->pc = 0x1FCB5Cu;
            goto label_1fcb5c;
        }
    }
    ctx->pc = 0x1FCB44u;
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1fcb44: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x1FCB44u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1fcb48: 0xe6000010  swc1        $f0, 0x10($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 16), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1FCB48u); }
        // 0x1fcb4c: 0xc4410004  lwc1        $f1, 0x4($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1FCB4Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1fcb50: 0xe4810004  swc1        $f1, 0x4($a0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1FCB50u); }
        // 0x1fcb54: 0xc4400008  lwc1        $f0, 0x8($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1FCB54u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1fcb58: 0xe4800008  swc1        $f0, 0x8($a0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1FCB58u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1fcb5c:
    // 0x1fcb5c: 0x12040007  beq         $s0, $a0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x1fcb5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        // 0x1fcb60: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1fcb5c) {
            ctx->pc = 0x1FCB7Cu;
            goto label_1fcb7c;
        }
    }
    ctx->pc = 0x1FCB64u;
    {
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1fcb64: 0xc6000010  lwc1        $f0, 0x10($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), ctx->pc = 0x1FCB64u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1fcb68: 0xe6000000  swc1        $f0, 0x0($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), bits, ctx->f[0] = bb_f0; ctx->pc = 0x1FCB68u); }
        // 0x1fcb6c: 0xc4810004  lwc1        $f1, 0x4($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), ctx->f[0] = bb_f0; ctx->pc = 0x1FCB6Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x1fcb70: 0xe6010004  swc1        $f1, 0x4($s0)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1FCB70u); }
        // 0x1fcb74: 0xc4800008  lwc1        $f0, 0x8($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1FCB74u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1fcb78: 0xe6000008  swc1        $f0, 0x8($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), bits, ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1FCB78u); }
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_1fcb7c:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1fcb7c: 0x8602002c  lh          $v0, 0x2C($s0)
        SET_GPR_S32(ctx, 2, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), ctx->pc = 0x1FCB7Cu));
        // 0x1fcb80: 0xa203002e  sb          $v1, 0x2E($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 46), (uint8_t)GPR_U32(ctx, 3), ctx->pc = 0x1FCB80u);
    }
label_1fcb84:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1fcb84: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1FCB84u));
        // 0x1fcb88: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1FCB88u));
        // 0x1fcb8c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1FCB8Cu));
    }
    // 0x1fcb90: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1fcb94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FCB90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FCB98u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1fcb98: 0x27bd0030  addiu       $sp, $sp, 0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x1fcb9c: 0x0  nop
        // NOP
        ctx->pc = 0x1fcba0u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}