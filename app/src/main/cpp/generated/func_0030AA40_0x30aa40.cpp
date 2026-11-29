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

// Function: func_0030AA40
// Address: 0x30aa40 - 0x30ab48
void func_0030AA40_0x30aa40(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0030AA40_0x30aa40");
#endif

    if (__builtin_expect(ctx->pc != 0x30aa40u, 0)) {
        switch (ctx->pc) {
            case 0x30aac8u: goto label_30aac8;
            case 0x30aaf0u: goto label_30aaf0;
            case 0x30ab18u: goto label_30ab18;
            default: break;
        }
    }

    ctx->pc = 0x30aa40u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        float bb_f17 = ctx->f[17];
        const float bb_f18 = ctx->f[18];
        float bb_f19 = ctx->f[19];
        float bb_f20 = ctx->f[20];
        float bb_f21 = ctx->f[21];
        float bb_f22 = ctx->f[22];
        float bb_f23 = ctx->f[23];
        float bb_f24 = ctx->f[24];
        float bb_f26 = ctx->f[26];
        // 0x30aa40: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x30aa44: 0x46008807  neg.s       $f0, $f17
        bb_f0 = FPU_NEG_S(bb_f17);
        // 0x30aa48: 0xe7b40060  swc1        $f20, 0x60($sp)
        { float f = bb_f20; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->pc = 0x30AA48u); }
        // 0x30aa4c: 0x46009507  neg.s       $f20, $f18
        bb_f20 = FPU_NEG_S(bb_f18);
        // 0x30aa50: 0xc7a100a0  lwc1        $f1, 0xA0($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 160), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[20] = bb_f20; ctx->pc = 0x30AA50u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f1 = f; }
        // 0x30aa54: 0xe7b50068  swc1        $f21, 0x68($sp)
        { float f = bb_f21; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->pc = 0x30AA54u); }
        // 0x30aa58: 0x46120000  add.s       $f0, $f0, $f18
        bb_f0 = FPU_ADD_S(bb_f0, bb_f18);
        // 0x30aa5c: 0x46130d42  mul.s       $f21, $f1, $f19
        bb_f21 = FPU_MUL_S(bb_f1, bb_f19);
        // 0x30aa60: 0x7fb00050  sq          $s0, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x30AA60u);
        // 0x30aa64: 0x4613a502  mul.s       $f20, $f20, $f19
        bb_f20 = FPU_MUL_S(bb_f20, bb_f19);
        // 0x30aa68: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x30aa6c: 0x46018c42  mul.s       $f17, $f17, $f1
        bb_f17 = FPU_MUL_S(bb_f17, bb_f1);
        // 0x30aa70: 0xe7ba0090  swc1        $f26, 0x90($sp)
        { float f = bb_f26; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[17] = bb_f17; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x30AA70u); }
        // 0x30aa74: 0x46009cc7  neg.s       $f19, $f19
        bb_f19 = FPU_NEG_S(bb_f19);
        // 0x30aa78: 0xe7b90088  swc1        $f25, 0x88($sp)
        { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[17] = bb_f17; ctx->f[19] = bb_f19; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x30AA78u); }
        // 0x30aa7c: 0x4600ad42  mul.s       $f21, $f21, $f0
        bb_f21 = FPU_MUL_S(bb_f21, bb_f0);
        // 0x30aa80: 0xe7b80080  swc1        $f24, 0x80($sp)
        { float f = bb_f24; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[17] = bb_f17; ctx->f[19] = bb_f19; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x30AA80u); }
        // 0x30aa84: 0x4611a500  add.s       $f20, $f20, $f17
        bb_f20 = FPU_ADD_S(bb_f20, bb_f17);
        // 0x30aa88: 0xe7b70078  swc1        $f23, 0x78($sp)
        { float f = bb_f23; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[17] = bb_f17; ctx->f[19] = bb_f19; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x30AA88u); }
        // 0x30aa8c: 0x46019cc0  add.s       $f19, $f19, $f1
        bb_f19 = FPU_ADD_S(bb_f19, bb_f1);
        // 0x30aa90: 0xe7b60070  swc1        $f22, 0x70($sp)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), bits, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[17] = bb_f17; ctx->f[19] = bb_f19; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->pc = 0x30AA90u); }
        // 0x30aa94: 0x46006586  mov.s       $f22, $f12
        bb_f22 = FPU_MOV_S(ctx->f[12]);
        // 0x30aa98: 0x46006e06  mov.s       $f24, $f13
        bb_f24 = FPU_MOV_S(ctx->f[13]);
        // 0x30aa9c: 0x460075c6  mov.s       $f23, $f14
        bb_f23 = FPU_MOV_S(ctx->f[14]);
        // 0x30aaa0: 0x46007e86  mov.s       $f26, $f15
        bb_f26 = FPU_MOV_S(ctx->f[15]);
        // 0x30aaa4: 0x0  nop
        // NOP
        // 0x30aaa8: 0x0  nop
        // NOP
        // 0x30aaac: 0x4613ad43  div.s       $f21, $f21, $f19
        bb_f21 = ps2FpuDivide(ctx->fcr31, bb_f21, bb_f19);
        // 0x30aab0: 0x0  nop
        // NOP
        // 0x30aab4: 0x0  nop
        // NOP
        // 0x30aab8: 0x4613a503  div.s       $f20, $f20, $f19
        bb_f20 = ps2FpuDivide(ctx->fcr31, bb_f20, bb_f19);
        // 0x30aabc: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->f[0] = bb_f0; ctx->f[1] = bb_f1; ctx->f[17] = bb_f17; ctx->f[19] = bb_f19; ctx->f[20] = bb_f20; ctx->f[21] = bb_f21; ctx->f[22] = bb_f22; ctx->f[23] = bb_f23; ctx->f[24] = bb_f24; ctx->f[26] = bb_f26; ctx->pc = 0x30AABCu);
        // 0x30aac0: 0xc0c2968  jal         func_30A5A0
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x30AAC8u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
        ctx->f[17] = bb_f17;
        ctx->f[19] = bb_f19;
        ctx->f[20] = bb_f20;
        ctx->f[21] = bb_f21;
        ctx->f[22] = bb_f22;
        ctx->f[23] = bb_f23;
        ctx->f[24] = bb_f24;
        ctx->f[26] = bb_f26;
    }
    // 0x30aac4: 0x46008646  mov.s       $f25, $f16 (Delay Slot)
    ctx->f[25] = FPU_MOV_S(ctx->f[16]);
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0UnitMatrix_0x30a5a0, 0x30a5a0u, 0x30aac8u)) {
        return;
    }
    ctx->pc = 0x30AAC8u;
label_30aac8:
    {
        uint64_t bb_r1 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        float bb_f0 = 0.0f;
        const float bb_f22 = ctx->f[22];
        // 0x30aac8: 0x3c013f80  lui         $at, 0x3F80
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16256 << 16)))));
        // 0x30aacc: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x30aad0: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x30aad4: 0xe6160014  swc1        $f22, 0x14($s0)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x30AAD4u); }
        // 0x30aad8: 0xe6160000  swc1        $f22, 0x0($s0)
        { float f = bb_f22; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x30AAD8u); }
        // 0x30aadc: 0xae000028  sw          $zero, 0x28($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 40), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x30AADCu);
        // 0x30aae0: 0xae00003c  sw          $zero, 0x3C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 60), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x30AAE0u);
        // 0x30aae4: 0xe600002c  swc1        $f0, 0x2C($s0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 44), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); ctx->f[0] = bb_f0; ctx->pc = 0x30AAE4u); }
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        ctx->f[0] = bb_f0;
    }
    // 0x30aae8: 0xc0c2968  jal         func_30A5A0
    SET_GPR_U32(ctx, 31, 0x30AAF0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30AAE8u;
    // 0x30aaec: 0xe6000038  swc1        $f0, 0x38($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 56), bits, 0x30aaecu); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0UnitMatrix_0x30a5a0, 0x30a5a0u, 0x30aaf0u)) {
        return;
    }
    ctx->pc = 0x30AAF0u;
label_30aaf0:
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x30aaf0: 0x200202d  daddu       $a0, $s0, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x30aaf4: 0xe7b80000  swc1        $f24, 0x0($sp)
        { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x30AAF4u); }
        // 0x30aaf8: 0xe7b70014  swc1        $f23, 0x14($sp)
        { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 20), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x30AAF8u); }
        // 0x30aafc: 0x3a0282d  daddu       $a1, $sp, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x30ab00: 0xe7b50028  swc1        $f21, 0x28($sp)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x30AB00u); }
        // 0x30ab04: 0x80302d  daddu       $a2, $a0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x30ab08: 0xe7ba0030  swc1        $f26, 0x30($sp)
        { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x30AB08u); }
        // 0x30ab0c: 0xe7b90034  swc1        $f25, 0x34($sp)
        { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 52), bits, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x30AB0Cu); }
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x30ab10: 0xc0c28b8  jal         func_30A2E0
    SET_GPR_U32(ctx, 31, 0x30AB18u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30AB10u;
    // 0x30ab14: 0xe7b40038  swc1        $f20, 0x38($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 56), bits, 0x30ab14u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &sceVu0MulMatrix_0x30a2e0, 0x30a2e0u, 0x30ab18u)) {
        return;
    }
    ctx->pc = 0x30AB18u;
label_30ab18:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x30ab18: 0x7bb00050  lq          $s0, 0x50($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x30AB18u));
        // 0x30ab1c: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x30AB1Cu));
        // 0x30ab20: 0xc7ba0090  lwc1        $f26, 0x90($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x30AB20u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
        // 0x30ab24: 0xc7b90088  lwc1        $f25, 0x88($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 136), ctx->pc = 0x30AB24u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
        // 0x30ab28: 0xc7b80080  lwc1        $f24, 0x80($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x30AB28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
        // 0x30ab2c: 0xc7b70078  lwc1        $f23, 0x78($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 120), ctx->pc = 0x30AB2Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
        // 0x30ab30: 0xc7b60070  lwc1        $f22, 0x70($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x30AB30u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
        // 0x30ab34: 0xc7b50068  lwc1        $f21, 0x68($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 104), ctx->pc = 0x30AB34u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        // 0x30ab38: 0xc7b40060  lwc1        $f20, 0x60($sp)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x30AB38u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    }
    // 0x30ab3c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x30ab40: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30AB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x30ab44: 0x0  nop
    // NOP
    ctx->pc = 0x30ab48u;
}