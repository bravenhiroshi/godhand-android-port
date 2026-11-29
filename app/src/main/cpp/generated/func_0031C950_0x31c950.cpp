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

// Function: func_0031C950
// Address: 0x31c950 - 0x31ca58
void func_0031C950_0x31c950(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0031C950_0x31c950");
#endif

    if (__builtin_expect(ctx->pc != 0x31c950u, 0)) {
        switch (ctx->pc) {
            case 0x31ca38u: goto label_31ca38;
            case 0x31ca4cu: goto label_31ca4c;
            default: break;
        }
    }

    ctx->pc = 0x31c950u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x31c950: 0x42400  sll         $a0, $a0, 16
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 16)))));
        // 0x31c954: 0x52c00  sll         $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 16)))));
        // 0x31c958: 0x42403  sra         $a0, $a0, 16
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r4)), 16)))));
        // 0x31c95c: 0x52c03  sra         $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r5)), 16)))));
        // 0x31c960: 0x44840800  mtc1        $a0, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r4); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x31c964: 0x0  nop
        // NOP
        // 0x31c968: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x31c96c: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x31c970: 0x44850000  mtc1        $a1, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r5); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x31c974: 0x0  nop
        // NOP
        // 0x31c978: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x31c97c: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x31C97Cu);
        // 0x31c980: 0xe7a10000  swc1        $f1, 0x0($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->pc = 0x31C980u); }
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x31c984: 0x5200006  bltz        $t1, . + 4 + (0x6 << 2)
    ctx->pc = 0x31c984u;
    {
        const bool branch_taken_0x31c984 = (GPR_S64(ctx, 9) < 0);
        ctx->pc = 0x31C988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C984u;
        // 0x31c988: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 4), bits, 0x31c988u); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c984) {
            ctx->pc = 0x31C9A0u;
            goto label_31c9a0;
        }
    }
    ctx->pc = 0x31C98Cu;
    {
        float bb_f3 = 0.0f;
        // 0x31c98c: 0x44891800  mtc1        $t1, $f3
        { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x31c990: 0x0  nop
        // NOP
        // 0x31c994: 0x468018e0  cvt.s.w     $f3, $f3
        { int32_t tmp; std::memcpy(&tmp, &bb_f3, sizeof(tmp)); bb_f3 = FPU_CVT_S_W(tmp); }
        ctx->f[3] = bb_f3;
    }
    // 0x31c998: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x31c998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c998) {
            ctx->pc = 0x31C9BCu;
            goto label_31c9bc;
        }
    }
    ctx->pc = 0x31C9A0u;
label_31c9a0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        float bb_f3 = 0.0f;
        // 0x31c9a0: 0x31220001  andi        $v0, $t1, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r9 & (uint64_t)(uint16_t)1));
        // 0x31c9a4: 0x91842  srl         $v1, $t1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r9), 1)))));
        // 0x31c9a8: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x31c9ac: 0x44821800  mtc1        $v0, $f3
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f3, &bits, sizeof(bits)); }
        // 0x31c9b0: 0x0  nop
        // NOP
        // 0x31c9b4: 0x468018e0  cvt.s.w     $f3, $f3
        { int32_t tmp; std::memcpy(&tmp, &bb_f3, sizeof(tmp)); bb_f3 = FPU_CVT_S_W(tmp); }
        // 0x31c9b8: 0x460318c0  add.s       $f3, $f3, $f3
        bb_f3 = FPU_ADD_S(bb_f3, bb_f3);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[3] = bb_f3;
    }
label_31c9bc:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f2 = 0.0f;
        // 0x31c9bc: 0x44840000  mtc1        $a0, $f0
        { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x31c9c0: 0x0  nop
        // NOP
        // 0x31c9c4: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x31c9c8: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x31c9cc: 0x44810800  mtc1        $at, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x31c9d0: 0x44851000  mtc1        $a1, $f2
        { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&bb_f2, &bits, sizeof(bits)); }
        // 0x31c9d4: 0x0  nop
        // NOP
        // 0x31c9d8: 0x468010a0  cvt.s.w     $f2, $f2
        { int32_t tmp; std::memcpy(&tmp, &bb_f2, sizeof(tmp)); bb_f2 = FPU_CVT_S_W(tmp); }
        // 0x31c9dc: 0xe7a30008  swc1        $f3, 0x8($sp)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x31C9DCu); }
        // 0x31c9e0: 0xe7a1000c  swc1        $f1, 0xC($sp)
        { float f = bb_f1; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x31C9E0u); }
        // 0x31c9e4: 0xe7a00010  swc1        $f0, 0x10($sp)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[2] = bb_f2; ctx->pc = 0x31C9E4u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[2] = bb_f2;
    }
    // 0x31c9e8: 0x5200006  bltz        $t1, . + 4 + (0x6 << 2)
    ctx->pc = 0x31c9e8u;
    {
        const bool branch_taken_0x31c9e8 = (GPR_S64(ctx, 9) < 0);
        ctx->pc = 0x31C9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C9E8u;
        // 0x31c9ec: 0xe7a20014  swc1        $f2, 0x14($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 20), bits, 0x31c9ecu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c9e8) {
            ctx->pc = 0x31CA04u;
            goto label_31ca04;
        }
    }
    ctx->pc = 0x31C9F0u;
    {
        float bb_f1 = 0.0f;
        // 0x31c9f0: 0x44890800  mtc1        $t1, $f1
        { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x31c9f4: 0x0  nop
        // NOP
        // 0x31c9f8: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        ctx->f[1] = bb_f1;
    }
    // 0x31c9fc: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x31c9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c9fc) {
            ctx->pc = 0x31CA20u;
            goto label_31ca20;
        }
    }
    ctx->pc = 0x31CA04u;
label_31ca04:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        float bb_f1 = 0.0f;
        // 0x31ca04: 0x91842  srl         $v1, $t1, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r9), 1)))));
        // 0x31ca08: 0x31220001  andi        $v0, $t1, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r9 & (uint64_t)(uint16_t)1));
        // 0x31ca0c: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x31ca10: 0x44820800  mtc1        $v0, $f1
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f1, &bits, sizeof(bits)); }
        // 0x31ca14: 0x0  nop
        // NOP
        // 0x31ca18: 0x46800860  cvt.s.w     $f1, $f1
        { int32_t tmp; std::memcpy(&tmp, &bb_f1, sizeof(tmp)); bb_f1 = FPU_CVT_S_W(tmp); }
        // 0x31ca1c: 0x46010840  add.s       $f1, $f1, $f1
        bb_f1 = FPU_ADD_S(bb_f1, bb_f1);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[1] = bb_f1;
    }
label_31ca20:
    {
        uint64_t bb_r1 = 0;
        // 0x31ca20: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x31ca24: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        // 0x31ca28: 0x100202d  daddu       $a0, $t0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31ca2c: 0xe7a10018  swc1        $f1, 0x18($sp)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 24), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->pc = 0x31CA2Cu); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x31ca30: 0xc0c7296  jal         func_31CA58
    SET_GPR_U32(ctx, 31, 0x31CA38u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31CA30u;
    // 0x31ca34: 0xe7a0001c  swc1        $f0, 0x1C($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 28), bits, 0x31ca34u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0031CA58_0x31ca58, 0x31ca58u, 0x31ca38u)) {
        return;
    }
label_31ca38:
    // 0x31ca38: 0x40302d  daddu       $a2, $v0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ca3c: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31ca40: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x31ca44: 0xc057c2e  jal         func_15F0B8
    SET_GPR_U32(ctx, 31, 0x31CA4Cu);
    // 0x31ca48: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &Draw_Line_sc_0x15f0b8, 0x15f0b8u, 0x31ca4cu)) {
        return;
    }
label_31ca4c:
    // 0x31ca4c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x31ca4cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x31ca4cu));
    // 0x31ca50: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x31ca54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31CA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31CA58u;
}