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

// Function: func_00300E30
// Address: 0x300e30 - 0x300ef8
void func_00300E30_0x300e30(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00300E30_0x300e30");
#endif

    if (__builtin_expect(ctx->pc != 0x300e30u, 0)) {
        switch (ctx->pc) {
            case 0x300e5cu: goto label_300e5c;
            case 0x300e6cu: goto label_300e6c;
            case 0x300ee0u: goto label_300ee0;
            default: break;
        }
    }

    ctx->pc = 0x300e30u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x300e30: 0x27bdffa0  addiu       $sp, $sp, -0x60
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967200)))));
        // 0x300e34: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300E34u);
        // 0x300e38: 0x7fb10040  sq          $s1, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300E38u);
        // 0x300e3c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x300e40: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300E40u);
        // 0x300e44: 0x8e020100  lw          $v0, 0x100($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 256), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300E44u)))));
        // 0x300e48: 0x9043028e  lbu         $v1, 0x28E($v0)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 654), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x300E48u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x300e4c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x300e4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x300e50: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x300e4c) {
            ctx->pc = 0x300E64u;
            goto label_300e64;
        }
    }
    // 0x300e54: 0xc0c7426  jal         func_31D098
    SET_GPR_U32(ctx, 31, 0x300E5Cu);
    // 0x300e58: 0x26040220  addiu       $a0, $s0, 0x220 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 544));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031D098_0x31d098, 0x31d098u, 0x300e5cu)) {
        return;
    }
label_300e5c:
    // 0x300e5c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x300e5cu;
    {
        const bool branch_taken_0x300e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300E5Cu;
        // 0x300e60: 0xae020220  sw          $v0, 0x220($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 544), GPR_U32(ctx, 2), 0x300e60u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x300e5c) {
            ctx->pc = 0x300E70u;
            goto label_300e70;
        }
    }
label_300e64:
    // 0x300e64: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x300E6Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x300e6cu)) {
        return;
    }
label_300e6c:
    // 0x300e6c: 0xae020220  sw          $v0, 0x220($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 544), GPR_U32(ctx, 2), 0x300e6cu);
label_300e70:
    // 0x300e70: 0x96040224  lhu         $a0, 0x224($s0)
    ctx->pc = 0x300e70u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 548), 0x300e70u));
    // 0x300e74: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x300e74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x300e78: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x300e74) {
            ctx->pc = 0x300E98u;
            goto label_300e98;
        }
    }
    ctx->pc = 0x300E7Cu;
    {
        uint64_t bb_r2 = 0;
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x300e7c: 0xc6000228  lwc1        $f0, 0x228($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 552), ctx->pc = 0x300E7Cu); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x300e80: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x300e84: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x300e88: 0x44020800  mfc1        $v0, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        // 0x300e8c: 0x821023  subu        $v0, $a0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r2))))));
        // 0x300e90: 0x3049ffff  andi        $t1, $v0, 0xFFFF
        SET_GPR_U64(ctx, 9, bb_r2 & (uint64_t)(uint16_t)65535);
        // 0x300e94: 0x69480a  movz        $t1, $v1, $t1
        if (GPR_U64(ctx, 9) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
label_300e98:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x300e98: 0x8e080118  lw          $t0, 0x118($s0)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 280), ctx->pc = 0x300E98u)))));
        // 0x300e9c: 0x200282d  daddu       $a1, $s0, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x300ea0: 0x8606018c  lh          $a2, 0x18C($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 396), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x300EA0u)))));
        // 0x300ea4: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x300ea8: 0x8e030114  lw          $v1, 0x114($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 276), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x300EA8u)))));
        // 0x300eac: 0x24a701a0  addiu       $a3, $a1, 0x1A0
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 416));
        // 0x300eb0: 0x8e020220  lw          $v0, 0x220($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 544), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x300EB0u)))));
        // 0x300eb4: 0xafa80000  sw          $t0, 0x0($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), static_cast<uint32_t>(bb_r8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x300EB4u);
        // 0x300eb8: 0xafa60008  sw          $a2, 0x8($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), static_cast<uint32_t>(bb_r6), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x300EB8u);
        // 0x300ebc: 0xafa30010  sw          $v1, 0x10($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x300EBCu);
        // 0x300ec0: 0xafa20018  sw          $v0, 0x18($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x300EC0u);
        // 0x300ec4: 0xafa90020  sw          $t1, 0x20($sp)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), static_cast<uint32_t>(bb_r9), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x300EC4u);
        // 0x300ec8: 0x9608018e  lhu         $t0, 0x18E($s0)
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 398), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x300EC8u))));
        // 0x300ecc: 0x8ca60100  lw          $a2, 0x100($a1)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 256), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x300ECCu)))));
        // 0x300ed0: 0x8ca90108  lw          $t1, 0x108($a1)
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 264), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); ctx->pc = 0x300ED0u)))));
        // 0x300ed4: 0x8caa010c  lw          $t2, 0x10C($a1)
        SET_GPR_S32(ctx, 10, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 268), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x300ED4u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x300ed8: 0xc0c03be  jal         func_300EF8
    SET_GPR_U32(ctx, 31, 0x300EE0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300ED8u;
    // 0x300edc: 0x8cab0110  lw          $t3, 0x110($a1) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 272), 0x300edcu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00300EF8_0x300ef8, 0x300ef8u, 0x300ee0u)) {
        return;
    }
    ctx->pc = 0x300EE0u;
label_300ee0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x300ee0: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x300EE0u));
        // 0x300ee4: 0x7bb10040  lq          $s1, 0x40($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x300EE4u));
        // 0x300ee8: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x300EE8u));
    }
    // 0x300eec: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x300ef0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x300ef4: 0x0  nop
    // NOP
    ctx->pc = 0x300ef8u;
}