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

// Function: BlackJack_UpdateClearTable
// Address: 0x1d4258 - 0x1d4480
void BlackJack_UpdateClearTable_0x1d4258(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("BlackJack_UpdateClearTable_0x1d4258");
#endif

    if (__builtin_expect(ctx->pc != 0x1d4258u, 0)) {
        switch (ctx->pc) {
            case 0x1d429cu: goto label_1d429c;
            case 0x1d42a8u: goto label_1d42a8;
            case 0x1d42b8u: goto label_1d42b8;
            case 0x1d42ecu: goto label_1d42ec;
            case 0x1d4330u: goto label_1d4330;
            case 0x1d4388u: goto label_1d4388;
            case 0x1d43d0u: goto label_1d43d0;
            case 0x1d43dcu: goto label_1d43dc;
            case 0x1d43e8u: goto label_1d43e8;
            case 0x1d4410u: goto label_1d4410;
            case 0x1d441cu: goto label_1d441c;
            case 0x1d4428u: goto label_1d4428;
            case 0x1d4434u: goto label_1d4434;
            default: break;
        }
    }

    ctx->pc = 0x1d4258u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d4258: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1d425c: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D425Cu);
        // 0x1d4260: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D4260u);
        // 0x1d4264: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d4268: 0x8e031808  lw          $v1, 0x1808($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 6152), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1D4268u)))));
        // 0x1d426c: 0x2c620005  sltiu       $v0, $v1, 0x5
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1d4270: 0x1040007f  beqz        $v0, . + 4 + (0x7F << 2)
    {
        const bool branch_taken_0x1d4270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d4274: 0x3c020043  lui         $v0, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)67 << 16));
        if (branch_taken_0x1d4270) {
            ctx->pc = 0x1D4470u;
            goto label_1d4470;
        }
    }
    ctx->pc = 0x1D4278u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1d4278: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x1d427c: 0x2442b120  addiu       $v0, $v0, -0x4EE0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294947104)))));
        // 0x1d4280: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1d4284: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1D4284u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1d4288: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1D4290u: goto label_1d4290;
            case 0x1D42F8u: goto label_1d42f8;
            case 0x1D43F8u: goto label_1d43f8;
            case 0x1D4444u: goto label_1d4444;
            case 0x1D4468u: goto label_1d4468;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4288u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
label_1d4290:
    // 0x1d4290: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4294: 0xc075b48  jal         func_1D6D20
    SET_GPR_U32(ctx, 31, 0x1D429Cu);
    // 0x1d4298: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D6D20_0x1d6d20, 0x1d6d20u, 0x1d429cu)) {
        return;
    }
label_1d429c:
    // 0x1d429c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d42a0: 0xc075b5a  jal         func_1D6D68
    SET_GPR_U32(ctx, 31, 0x1D42A8u);
    // 0x1d42a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SetLinkedObjField2B_1D6D68_0x1d6d68, 0x1d6d68u, 0x1d42a8u)) {
        return;
    }
    ctx->pc = 0x1D42A8u;
label_1d42a8:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1d42a8: 0xae001814  sw          $zero, 0x1814($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6164), GPR_U32(ctx, 0), ctx->pc = 0x1D42A8u);
        // 0x1d42ac: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d42b0: 0xc0755d8  jal         func_1D5760
        SET_GPR_U32(ctx, 31, 0x1D42B8u);
    }
    // 0x1d42b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_SetNumber_1D5760_0x1d5760, 0x1d5760u, 0x1d42b8u)) {
        return;
    }
    ctx->pc = 0x1D42B8u;
label_1d42b8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1d42b8: 0x24020014  addiu       $v0, $zero, 0x14
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 20)))));
        // 0x1d42bc: 0x8e0317d4  lw          $v1, 0x17D4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6100), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1D42BCu)))));
        // 0x1d42c0: 0xae02180c  sw          $v0, 0x180C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6156), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1D42C0u);
        // 0x1d42c4: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x1d42c8: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x1d42cc: 0x24050002  addiu       $a1, $zero, 0x2
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        // 0x1d42d0: 0x8c670000  lw          $a3, 0x0($v1)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1D42D0u));
        // 0x1d42d4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d42d8: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d42dc: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d42e0: 0x502d  daddu       $t2, $zero, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1d42e4: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x1D42ECu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1d42e8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_2CBA48_0x2cba48, 0x2cba48u, 0x1d42ecu)) {
        return;
    }
    ctx->pc = 0x1D42ECu;
label_1d42ec:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1d42ec: 0x8e031808  lw          $v1, 0x1808($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6152), ctx->pc = 0x1D42ECu)))));
        // 0x1d42f0: 0x24630001  addiu       $v1, $v1, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x1d42f4: 0xae031808  sw          $v1, 0x1808($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6152), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1D42F4u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1d42f8:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x1d42f8: 0xc600180c  lwc1        $f0, 0x180C($s0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6156), ctx->pc = 0x1D42F8u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1d42fc: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x1d4300: 0x3c0141a0  lui         $at, 0x41A0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16800 << 16)))));
        // 0x1d4304: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1d4308: 0x960217fc  lhu         $v0, 0x17FC($s0)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6140), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x1D4308u));
        // 0x1d430c: 0x46000801  sub.s       $f0, $f1, $f0
        bb_f0 = FPU_SUB_S(bb_f1, bb_f0);
        // 0x1d4310: 0x0  nop
        // NOP
        // 0x1d4314: 0x46010083  div.s       $f2, $f0, $f1
        ctx->f[2] = ps2FpuDivide(ctx->fcr31, bb_f0, bb_f1);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x1d4318: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    {
        const bool branch_taken_0x1d4318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d431c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1d4318) {
            ctx->pc = 0x1D4360u;
            goto label_1d4360;
        }
    }
    ctx->pc = 0x1D4320u;
    {
        uint64_t bb_r2 = 0;
        // 0x1d4320: 0x46001047  neg.s       $f1, $f2
        ctx->f[1] = FPU_NEG_S(ctx->f[2]);
        // 0x1d4324: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1d4328: 0x244680f0  addiu       $a2, $v0, -0x7F10
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294934768));
        // 0x1d432c: 0x260417d4  addiu       $a0, $s0, 0x17D4
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6100));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1d4330:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        float bb_f0 = 0.0f;
        // 0x1d4330: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x1D4330u)))));
        // 0x1d4334: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x1d4338: 0xc4c00000  lwc1        $f0, 0x0($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1D4338u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1d433c: 0x24840004  addiu       $a0, $a0, 0x4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4)))));
        // 0x1d4340: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x1D4340u)))));
        // 0x1d4344: 0x46000800  add.s       $f0, $f1, $f0
        bb_f0 = FPU_ADD_S(ctx->f[1], bb_f0);
        // 0x1d4348: 0x8c4300f0  lw          $v1, 0xF0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 240), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x1D4348u)))));
        // 0x1d434c: 0xe4600000  swc1        $f0, 0x0($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x1D434Cu); }
        // 0x1d4350: 0x960217fc  lhu         $v0, 0x17FC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 6140), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x1D4350u))));
        // 0x1d4354: 0xa2102a  slt         $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
    }
    // 0x1d4358: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x1d4358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1d435c: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        if (branch_taken_0x1d4358) {
            ctx->pc = 0x1D4330u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4330;
        }
    }
label_1d4360:
    // 0x1d4360: 0x960217fe  lhu         $v0, 0x17FE($s0)
    ctx->pc = 0x1d4360u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 6142), 0x1d4360u));
    // 0x1d4364: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x1d4364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1d4368: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1d4364) {
            ctx->pc = 0x1D43B8u;
            goto label_1d43b8;
        }
    }
    ctx->pc = 0x1D436Cu;
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        float bb_f0 = 0.0f;
        // 0x1d436c: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x1d4370: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x1d4374: 0x3c020057  lui         $v0, 0x57
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)87 << 16)))));
        // 0x1d4378: 0x24468080  addiu       $a2, $v0, -0x7F80
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294934656));
        // 0x1d437c: 0x260417e8  addiu       $a0, $s0, 0x17E8
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6120));
        // 0x1d4380: 0x46001042  mul.s       $f1, $f2, $f0
        ctx->f[1] = FPU_MUL_S(ctx->f[2], bb_f0);
        // 0x1d4384: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[0] = bb_f0;
    }
label_1d4388:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        float bb_f0 = 0.0f;
        // 0x1d4388: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x1D4388u)))));
        // 0x1d438c: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x1d4390: 0xc4c00000  lwc1        $f0, 0x0($a2)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 6), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x1D4390u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x1d4394: 0x24840004  addiu       $a0, $a0, 0x4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4)))));
        // 0x1d4398: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x1D4398u)))));
        // 0x1d439c: 0x46000800  add.s       $f0, $f1, $f0
        bb_f0 = FPU_ADD_S(ctx->f[1], bb_f0);
        // 0x1d43a0: 0x8c4300f0  lw          $v1, 0xF0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 240), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x1D43A0u)))));
        // 0x1d43a4: 0xe4600000  swc1        $f0, 0x0($v1)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), bits, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x1D43A4u); }
        // 0x1d43a8: 0x960217fe  lhu         $v0, 0x17FE($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 6142), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->f[0] = bb_f0; ctx->pc = 0x1D43A8u))));
        // 0x1d43ac: 0xa2102a  slt         $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        ctx->f[0] = bb_f0;
    }
    // 0x1d43b0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x1d43b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1d43b4: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        if (branch_taken_0x1d43b0) {
            ctx->pc = 0x1D4388u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d4388;
        }
    }
label_1d43b8:
    // 0x1d43b8: 0x8e02180c  lw          $v0, 0x180C($s0)
    ctx->pc = 0x1d43b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6156), 0x1d43b8u));
    // 0x1d43bc: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x1d43bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1d43c0: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1d43bc) {
            ctx->pc = 0x1D4460u;
            goto label_1d4460;
        }
    }
    // 0x1d43c4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d43c8: 0xc07580c  jal         func_1D6030
    SET_GPR_U32(ctx, 31, 0x1D43D0u);
    // 0x1d43cc: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &PanelHost_slideSidePanel_0x1d6030, 0x1d6030u, 0x1d43d0u)) {
        return;
    }
label_1d43d0:
    // 0x1d43d0: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d43d4: 0xc07583e  jal         func_1D60F8
    SET_GPR_U32(ctx, 31, 0x1D43DCu);
    // 0x1d43d8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &BlackJack_slidePanel_0x1d60f8, 0x1d60f8u, 0x1d43dcu)) {
        return;
    }
label_1d43dc:
    // 0x1d43dc: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d43e0: 0xc075870  jal         func_1D61C0
    SET_GPR_U32(ctx, 31, 0x1D43E8u);
    // 0x1d43e4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D61C0_0x1d61c0, 0x1d61c0u, 0x1d43e8u)) {
        return;
    }
label_1d43e8:
    // 0x1d43e8: 0x8e021808  lw          $v0, 0x1808($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6152), 0x1d43e8u));
    // 0x1d43ec: 0x2403001e  addiu       $v1, $zero, 0x1E
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1d43f0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1d43f0u;
    {
        const bool branch_taken_0x1d43f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D43F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D43F0u;
        // 0x1d43f4: 0xae03180c  sw          $v1, 0x180C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 6156), GPR_U32(ctx, 3), 0x1d43f4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d43f0) {
            ctx->pc = 0x1D4454u;
            goto label_1d4454;
        }
    }
label_1d43f8:
    // 0x1d43f8: 0x8e02180c  lw          $v0, 0x180C($s0)
    ctx->pc = 0x1d43f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6156), 0x1d43f8u));
    // 0x1d43fc: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x1d43fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1d4400: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1d43fc) {
            ctx->pc = 0x1D4460u;
            goto label_1d4460;
        }
    }
    // 0x1d4404: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4408: 0xc07570e  jal         func_1D5C38
    SET_GPR_U32(ctx, 31, 0x1D4410u);
    // 0x1d440c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D5C38_0x1d5c38, 0x1d5c38u, 0x1d4410u)) {
        return;
    }
label_1d4410:
    // 0x1d4410: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4414: 0xc075748  jal         func_1D5D20
    SET_GPR_U32(ctx, 31, 0x1D441Cu);
    // 0x1d4418: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D5D20_0x1d5d20, 0x1d5d20u, 0x1d441cu)) {
        return;
    }
label_1d441c:
    // 0x1d441c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4420: 0xc075782  jal         func_1D5E08
    SET_GPR_U32(ctx, 31, 0x1D4428u);
    // 0x1d4424: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001D5E08_0x1d5e08, 0x1d5e08u, 0x1d4428u)) {
        return;
    }
label_1d4428:
    // 0x1d4428: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d442c: 0xc0757d4  jal         func_1D5F50
    SET_GPR_U32(ctx, 31, 0x1D4434u);
    // 0x1d4430: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &PanelWork_setMode_0x1d5f50, 0x1d5f50u, 0x1d4434u)) {
        return;
    }
label_1d4434:
    // 0x1d4434: 0x8e021808  lw          $v0, 0x1808($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6152), 0x1d4434u));
    // 0x1d4438: 0x2403001e  addiu       $v1, $zero, 0x1E
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1d443c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1d443cu;
    {
        const bool branch_taken_0x1d443c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D443Cu;
        // 0x1d4440: 0xae03180c  sw          $v1, 0x180C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 6156), GPR_U32(ctx, 3), 0x1d4440u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d443c) {
            ctx->pc = 0x1D4454u;
            goto label_1d4454;
        }
    }
label_1d4444:
    // 0x1d4444: 0x8e02180c  lw          $v0, 0x180C($s0)
    ctx->pc = 0x1d4444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6156), 0x1d4444u));
    // 0x1d4448: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1d4448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x1d444c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1d4448) {
            ctx->pc = 0x1D4460u;
            goto label_1d4460;
        }
    }
    // 0x1d4450: 0x8e021808  lw          $v0, 0x1808($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 6152), 0x1d4450u));
label_1d4454:
    // 0x1d4454: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d4458: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1d4458u;
    {
        const bool branch_taken_0x1d4458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D445Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4458u;
        // 0x1d445c: 0xae021808  sw          $v0, 0x1808($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 6152), GPR_U32(ctx, 2), 0x1d445cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4458) {
            ctx->pc = 0x1D4470u;
            goto label_1d4470;
        }
    }
label_1d4460:
    // 0x1d4460: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1d4460u;
    {
        const bool branch_taken_0x1d4460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D4464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4460u;
        // 0x1d4464: 0xae02180c  sw          $v0, 0x180C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 6156), GPR_U32(ctx, 2), 0x1d4464u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4460) {
            ctx->pc = 0x1D4470u;
            goto label_1d4470;
        }
    }
    ctx->pc = 0x1D4468u;
label_1d4468:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1d4468: 0xae001808  sw          $zero, 0x1808($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6152), GPR_U32(ctx, 0), ctx->pc = 0x1D4468u);
        // 0x1d446c: 0xae001804  sw          $zero, 0x1804($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 6148), GPR_U32(ctx, 0), ctx->pc = 0x1D446Cu);
    }
label_1d4470:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1d4470: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1D4470u));
        // 0x1d4474: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1D4474u));
    }
    // 0x1d4478: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1d447c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4480u;
}