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

// Function: func_001E8EB8
// Address: 0x1e8eb8 - 0x1e8f78
void func_001E8EB8_0x1e8eb8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E8EB8_0x1e8eb8");
#endif

    if (__builtin_expect(ctx->pc != 0x1e8eb8u, 0)) {
        switch (ctx->pc) {
            case 0x1e8eccu: goto label_1e8ecc;
            case 0x1e8ef4u: goto label_1e8ef4;
            default: break;
        }
    }

    ctx->pc = 0x1e8eb8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1e8eb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1e8ebc: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E8EBCu);
        // 0x1e8ec0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1E8EC0u);
        // 0x1e8ec4: 0xc07a41e  jal         func_1E9078
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1E8ECCu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1e8ec8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001E9078_0x1e9078, 0x1e9078u, 0x1e8eccu)) {
        return;
    }
    ctx->pc = 0x1E8ECCu;
label_1e8ecc:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r2 = 0;
        float bb_f1 = 0.0f;
        float bb_f12 = 0.0f;
        // 0x1e8ecc: 0x960200b4  lhu         $v0, 0xB4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 180), ctx->pc = 0x1E8ECCu))));
        // 0x1e8ed0: 0x3c0143b4  lui         $at, 0x43B4
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)17332 << 16)))));
        // 0x1e8ed4: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f12, &bits, sizeof(bits)); }
        // 0x1e8ed8: 0x44820800  mtc1        $v0, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x1e8edc: 0x0  nop
        // NOP
        // 0x1e8ee0: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x1e8ee4: 0x46016303  div.s       $f12, $f12, $f1
        bb_f12 = ps2FpuDivide(ctx->fcr31, bb_f12, bb_f1);
        // 0x1e8ee8: 0x460c0303  div.s       $f12, $f0, $f12
        bb_f12 = ps2FpuDivide(ctx->fcr31, ctx->f[0], bb_f12);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->f[1] = bb_f1;
        ctx->f[12] = bb_f12;
    }
    // 0x1e8eec: 0xc0c7b42  jal         func_31ED08
    SET_GPR_U32(ctx, 31, 0x1E8EF4u);
    if (!runtime->callDirectStatic(rdram, ctx, &fptoui_0x31ed08, 0x31ed08u, 0x1e8ef4u)) {
        return;
    }
    ctx->pc = 0x1E8EF4u;
label_1e8ef4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x1e8ef4: 0x40282d  daddu       $a1, $v0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e8ef8: 0x960200b4  lhu         $v0, 0xB4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 180), ctx->pc = 0x1E8EF8u))));
        // 0x1e8efc: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1e8f00: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1e8f00 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        // 0x1e8f04: 0x26030054  addiu       $v1, $s0, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
        if (branch_taken_0x1e8f00) {
            ctx->pc = 0x1E8F18u;
            goto label_1e8f18;
        }
    }
    ctx->pc = 0x1E8F08u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1e8f08: 0x8e020054  lw          $v0, 0x54($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 84), ctx->pc = 0x1E8F08u));
        // 0x1e8f0c: 0x26060054  addiu       $a2, $s0, 0x54
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 84));
    }
    // 0x1e8f10: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1e8f10u;
    {
        const bool branch_taken_0x1e8f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E8F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8F10u;
        // 0x1e8f14: 0xae0200a8  sw          $v0, 0xA8($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 2), 0x1e8f14u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8f10) {
            ctx->pc = 0x1E8F30u;
            goto label_1e8f30;
        }
    }
    ctx->pc = 0x1E8F18u;
label_1e8f18:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        // 0x1e8f18: 0x24a20001  addiu       $v0, $a1, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), 1)))));
        // 0x1e8f1c: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x1e8f20: 0x60302d  daddu       $a2, $v1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r3 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1e8f24: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x1e8f28: 0x8c640000  lw          $a0, 0x0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1E8F28u)))));
        // 0x1e8f2c: 0xae0400a8  sw          $a0, 0xA8($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 168), static_cast<uint32_t>(bb_r4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1E8F2Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_1e8f30:
    {
        uint64_t bb_r2 = 0;
        // 0x1e8f30: 0x51080  sll         $v0, $a1, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 5), 2)))));
        // 0x1e8f34: 0xc21021  addu        $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 6), static_cast<uint32_t>(bb_r2))))));
        // 0x1e8f38: 0x8c430000  lw          $v1, 0x0($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1E8F38u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1e8f3c: 0x14a00004  bnez        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1e8f3cu;
    {
        const bool branch_taken_0x1e8f3c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E8F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E8F3Cu;
        // 0x1e8f40: 0xae0300ac  sw          $v1, 0xAC($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 172), GPR_U32(ctx, 3), 0x1e8f40u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e8f3c) {
            ctx->pc = 0x1E8F50u;
            goto label_1e8f50;
        }
    }
    // 0x1e8f44: 0x960200b4  lhu         $v0, 0xB4($s0)
    ctx->pc = 0x1e8f44u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 180), 0x1e8f44u));
    // 0x1e8f48: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x1e8f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x1e8f4c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x1e8f48) {
            ctx->pc = 0x1E8F54u;
            goto label_1e8f54;
        }
    }
label_1e8f50:
    // 0x1e8f50: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x1e8f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
label_1e8f54:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1e8f54: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x1e8f58: 0xc21021  addu        $v0, $a2, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 6), static_cast<uint32_t>(bb_r2))))));
        // 0x1e8f5c: 0x8c430000  lw          $v1, 0x0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1E8F5Cu)))));
        // 0x1e8f60: 0xae0300b0  sw          $v1, 0xB0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 176), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1E8F60u);
        // 0x1e8f64: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1E8F64u));
        // 0x1e8f68: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1E8F68u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1e8f6c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1e8f70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E8F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1e8f74: 0x0  nop
    // NOP
    ctx->pc = 0x1e8f78u;
}