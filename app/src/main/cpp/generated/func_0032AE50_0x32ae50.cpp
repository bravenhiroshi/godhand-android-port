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

// Function: func_0032AE50
// Address: 0x32ae50 - 0x32af40
void func_0032AE50_0x32ae50(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0032AE50_0x32ae50");
#endif

    if (__builtin_expect(ctx->pc != 0x32ae50u, 0)) {
        switch (ctx->pc) {
            case 0x32ae80u: goto label_32ae80;
            case 0x32ae98u: goto label_32ae98;
            case 0x32aec0u: goto label_32aec0;
            case 0x32aeccu: goto label_32aecc;
            case 0x32aed8u: goto label_32aed8;
            default: break;
        }
    }

    ctx->pc = 0x32ae50u;

    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f20 = ctx->f[20];
        // 0x32ae50: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x32ae54: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32AE54u);
        // 0x32ae58: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x32ae5c: 0xe7b40020  swc1        $f20, 0x20($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bits, Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32AE5Cu); }
        // 0x32ae60: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32AE60u);
        // 0x32ae64: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32AE64u);
        // 0x32ae68: 0x4480a000  mtc1        $zero, $f20
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&bb_f20, &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[20] = bb_f20;
    }
    // 0x32ae6c: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x32ae6cu;
    {
        const bool branch_taken_0x32ae6c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x32AE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE6Cu;
        // 0x32ae70: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31), 0x32ae70u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ae6c) {
            ctx->pc = 0x32AE90u;
            goto label_32ae90;
        }
    }
    // 0x32ae74: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x32ae78: 0xc0cfc4c  jal         func_33F130
    SET_GPR_U32(ctx, 31, 0x32AE80u);
    // 0x32ae7c: 0x24842438  addiu       $a0, $a0, 0x2438 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9272));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033F130_0x33f130, 0x33f130u, 0x32ae80u)) {
        return;
    }
    ctx->pc = 0x32AE80u;
label_32ae80:
    {
        uint64_t bb_r1 = 0;
        // 0x32ae80: 0x3c01bf80  lui         $at, 0xBF80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49024 << 16)))));
        // 0x32ae84: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x32ae88: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x32ae88u;
    {
        const bool branch_taken_0x32ae88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32AE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32AE88u;
        // 0x32ae8c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x32ae8cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32ae88) {
            ctx->pc = 0x32AF1Cu;
            goto label_32af1c;
        }
    }
label_32ae90:
    // 0x32ae90: 0xc0ca7f4  jal         func_329FD0
    SET_GPR_U32(ctx, 31, 0x32AE98u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00329FD0_0x329fd0, 0x329fd0u, 0x32ae98u)) {
        return;
    }
label_32ae98:
    // 0x32ae98: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x32ae98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x32ae9c: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x32ae9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x32aea0: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        if (branch_taken_0x32ae9c) {
            ctx->pc = 0x32AF18u;
            goto label_32af18;
        }
    }
    // 0x32aea4: 0x8e430014  lw          $v1, 0x14($s2)
    ctx->pc = 0x32aea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 20), 0x32aea4u));
    // 0x32aea8: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x32aea8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x32aeac: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x32aea8) {
            ctx->pc = 0x32AF18u;
            goto label_32af18;
        }
    }
    ctx->pc = 0x32AEB0u;
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x32aeb0: 0x8c630000  lw          $v1, 0x0($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), ctx->pc = 0x32AEB0u)))));
        // 0x32aeb4: 0x8c620024  lw          $v0, 0x24($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 36), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32AEB4u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x32aeb8: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x32AEC0u);
        // 0x32aebc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x32AEB8u, 0x32AEC0u, "JALR")) {
            return;
        }
    }
label_32aec0:
    // 0x32aec0: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32aec4: 0xc0ca97c  jal         func_32A5F0
    SET_GPR_U32(ctx, 31, 0x32AECCu);
    // 0x32aec8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032A5F0_0x32a5f0, 0x32a5f0u, 0x32aeccu)) {
        return;
    }
label_32aecc:
    // 0x32aecc: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32aed0: 0xc0ca95a  jal         func_32A568
    SET_GPR_U32(ctx, 31, 0x32AED8u);
    // 0x32aed4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032A568_0x32a568, 0x32a568u, 0x32aed8u)) {
        return;
    }
    ctx->pc = 0x32AED8u;
label_32aed8:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        float bb_f1 = 0.0f;
        // 0x32aed8: 0x1118c0  sll         $v1, $s1, 3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r17), 3)))));
        // 0x32aedc: 0x711821  addu        $v1, $v1, $s1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r17))))));
        // 0x32aee0: 0x44820800  mtc1        $v0, $f1
        { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x32aee4: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x32aee8: 0x31840  sll         $v1, $v1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 1)))));
        // 0x32aeec: 0x203001a  div         $zero, $s0, $v1
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r3));    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
    }
    // 0x32aef0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x32aef0u;
    {
        const bool branch_taken_0x32aef0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x32aef0) {
            ctx->pc = 0x32AEF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32AEF0u;
            // 0x32aef4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x32AEF8u;
            goto label_32aef8;
        }
    }
    ctx->pc = 0x32AEF8u;
label_32aef8:
    {
        uint64_t bb_r16 = 0;
        float bb_f0 = 0.0f;
        float bb_f20 = 0.0f;
        // 0x32aef8: 0x8012  mflo        $s0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(ctx->lo));
        // 0x32aefc: 0x108140  sll         $s0, $s0, 5
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r16), 5)))));
        // 0x32af00: 0x44900000  mtc1        $s0, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r16); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x32af04: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x32af08: 0x0  nop
        // NOP
        // 0x32af0c: 0x0  nop
        // NOP
        // 0x32af10: 0x46010503  div.s       $f20, $f0, $f1
        bb_f20 = ps2FpuDivide(ctx->fcr31, bb_f0, ctx->f[1]);
        // 0x32af14: 0x4600a006  mov.s       $f0, $f20
        bb_f0 = FPU_MOV_S(bb_f20);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[0] = bb_f0;
        ctx->f[20] = bb_f20;
    }
label_32af18:
    // 0x32af18: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x32af18u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x32af18u));
label_32af1c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32af1c: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x32AF1Cu));
        // 0x32af20: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x32AF20u));
        // 0x32af24: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x32AF24u));
        // 0x32af28: 0xc7b40020  lwc1        $f20, 0x20($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x32AF28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x32af2c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x32af30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32AF2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32AF34u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x32af34: 0x0  nop
        // NOP
        // 0x32af38: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x32af3c: 0x0  nop
        // NOP
        ctx->pc = 0x32af40u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}