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

// Function: func_00138BE8
// Address: 0x138be8 - 0x138c70
void func_00138BE8_0x138be8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00138BE8_0x138be8");
#endif

    if (__builtin_expect(ctx->pc != 0x138be8u, 0)) {
        switch (ctx->pc) {
            case 0x138c00u: goto label_138c00;
            case 0x138c0cu: goto label_138c0c;
            case 0x138c38u: goto label_138c38;
            case 0x138c40u: goto label_138c40;
            case 0x138c48u: goto label_138c48;
            case 0x138c54u: goto label_138c54;
            default: break;
        }
    }

    ctx->pc = 0x138be8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x138be8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x138bec: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138BECu);
        // 0x138bf0: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138BF0u);
        // 0x138bf4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x138BF4u);
        // 0x138bf8: 0xc04e6f2  jal         func_139BC8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x138C00u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x138bfc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cPlCamera_0x139bc8, 0x139bc8u, 0x138c00u)) {
        return;
    }
label_138c00:
    // 0x138c00: 0x26110530  addiu       $s1, $s0, 0x530
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1328));
    // 0x138c04: 0xc04e02a  jal         func_1380A8
    SET_GPR_U32(ctx, 31, 0x138C0Cu);
    // 0x138c08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cCamera_0x1380a8, 0x1380a8u, 0x138c0cu)) {
        return;
    }
    ctx->pc = 0x138C0Cu;
label_138c0c:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x138c0c: 0x3c030042  lui         $v1, 0x42
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x138c10: 0x2463d8f8  addiu       $v1, $v1, -0x2708
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294957304)))));
        // 0x138c14: 0xae23035c  sw          $v1, 0x35C($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 860), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x138C14u);
        // 0x138c18: 0xfa0008a0  sqc2        $vf0, 0x8A0($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2208), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x138C18u);
        // 0x138c1c: 0xfa0008b0  sqc2        $vf0, 0x8B0($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2224), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x138C1Cu);
        // 0x138c20: 0xfa0008c0  sqc2        $vf0, 0x8C0($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2240), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x138C20u);
        // 0x138c24: 0xfa0008e0  sqc2        $vf0, 0x8E0($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2272), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x138C24u);
        // 0x138c28: 0xfa0008f0  sqc2        $vf0, 0x8F0($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2288), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x138C28u);
        // 0x138c2c: 0xfa000900  sqc2        $vf0, 0x900($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2304), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x138C2Cu);
        // 0x138c30: 0xc04e634  jal         func_1398D0
        SET_GPR_U32(ctx, 31, 0x138C38u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x138c34: 0x26040920  addiu       $a0, $s0, 0x920 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2336));
    if (!runtime->callDirectStatic(rdram, ctx, &InitObjectFields364_1398D0_0x1398d0, 0x1398d0u, 0x138c38u)) {
        return;
    }
label_138c38:
    // 0x138c38: 0xc04e02a  jal         func_1380A8
    SET_GPR_U32(ctx, 31, 0x138C40u);
    // 0x138c3c: 0x26040c90  addiu       $a0, $s0, 0xC90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3216));
    if (!runtime->callDirectStatic(rdram, ctx, &cCamera_0x1380a8, 0x1380a8u, 0x138c40u)) {
        return;
    }
label_138c40:
    // 0x138c40: 0xc04de92  jal         func_137A48
    SET_GPR_U32(ctx, 31, 0x138C48u);
    // 0x138c44: 0x26040ff4  addiu       $a0, $s0, 0xFF4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4084));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00137A48_0x137a48, 0x137a48u, 0x138c48u)) {
        return;
    }
label_138c48:
    // 0x138c48: 0xae000ff0  sw          $zero, 0xFF0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 4080), GPR_U32(ctx, 0), 0x138c48u);
    // 0x138c4c: 0xc04e31c  jal         func_138C70
    SET_GPR_U32(ctx, 31, 0x138C54u);
    // 0x138c50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00138C70_0x138c70, 0x138c70u, 0x138c54u)) {
        return;
    }
    ctx->pc = 0x138C54u;
label_138c54:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x138c54: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x138c58: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x138C58u));
        // 0x138c5c: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x138C5Cu));
        // 0x138c60: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x138C60u));
    }
    // 0x138c64: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x138c68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x138C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x138c6c: 0x0  nop
    // NOP
    ctx->pc = 0x138c70u;
}