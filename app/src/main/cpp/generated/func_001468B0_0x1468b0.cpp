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

// Function: func_001468B0
// Address: 0x1468b0 - 0x146978
void func_001468B0_0x1468b0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001468B0_0x1468b0");
#endif

    if (__builtin_expect(ctx->pc != 0x1468b0u, 0)) {
        switch (ctx->pc) {
            case 0x1468e0u: goto label_1468e0;
            case 0x1468e8u: goto label_1468e8;
            case 0x146908u: goto label_146908;
            case 0x146920u: goto label_146920;
            case 0x146928u: goto label_146928;
            case 0x146948u: goto label_146948;
            default: break;
        }
    }

    ctx->pc = 0x1468b0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1468b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x1468b4: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1468B4u);
        // 0x1468b8: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1468B8u);
        // 0x1468bc: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1468c0: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1468C0u);
        // 0x1468c4: 0x802d  daddu       $s0, $zero, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1468c8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1468C8u);
        // 0x1468cc: 0xa2200079  sb          $zero, 0x79($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 121), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1468CCu);
        // 0x1468d0: 0xa220007a  sb          $zero, 0x7A($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 122), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1468D0u);
        // 0x1468d4: 0xa220007b  sb          $zero, 0x7B($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 123), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1468D4u);
        // 0x1468d8: 0xa220007c  sb          $zero, 0x7C($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 124), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1468D8u);
        // 0x1468dc: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
label_1468e0:
    // 0x1468e0: 0xc0aa8f6  jal         func_2AA3D8
    SET_GPR_U32(ctx, 31, 0x1468E8u);
    // 0x1468e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_initIDWork_0x2aa3d8, 0x2aa3d8u, 0x1468e8u)) {
        return;
    }
    ctx->pc = 0x1468E8u;
label_1468e8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1468e8: 0x26020001  addiu       $v0, $s0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x1468ec: 0x3050ffff  andi        $s0, $v0, 0xFFFF
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        // 0x1468f0: 0x2e030004  sltiu       $v1, $s0, 0x4
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r16 < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x1468f4: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x1468f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x1468f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1468f4) {
            ctx->pc = 0x1468E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1468e0;
        }
    }
    // 0x1468fc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146900: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x146908u);
    // 0x146904: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x146908u)) {
        return;
    }
    ctx->pc = 0x146908u;
label_146908:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r16 = 0;
        float bb_f0 = 0.0f;
        // 0x146908: 0x802d  daddu       $s0, $zero, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x14690c: 0x3c01c248  lui         $at, 0xC248
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49736 << 16)))));
        // 0x146910: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x146914: 0x263200a0  addiu       $s2, $s1, 0xA0
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 160));
        // 0x146918: 0xe440003c  swc1        $f0, 0x3C($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 60), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->f[0] = bb_f0; ctx->pc = 0x146918u); }
        // 0x14691c: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        ctx->f[0] = bb_f0;
    }
label_146920:
    // 0x146920: 0xc0aa8f6  jal         func_2AA3D8
    SET_GPR_U32(ctx, 31, 0x146928u);
    // 0x146924: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_initIDWork_0x2aa3d8, 0x2aa3d8u, 0x146928u)) {
        return;
    }
    ctx->pc = 0x146928u;
label_146928:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x146928: 0x26020001  addiu       $v0, $s0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x14692c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
        static_cast<void>(bb_r16 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)65535));
        // 0x146930: 0x2e030004  sltiu       $v1, $s0, 0x4
        SET_GPR_U64(ctx, 3, ((uint64_t)bb_r16 < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x146934: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x146934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x146938: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x146934) {
            ctx->pc = 0x146920u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_146920;
        }
    }
    // 0x14693c: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x146940: 0xc0aa904  jal         func_2AA410
    SET_GPR_U32(ctx, 31, 0x146948u);
    // 0x146944: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_getIDWork_0x2aa410, 0x2aa410u, 0x146948u)) {
        return;
    }
    ctx->pc = 0x146948u;
label_146948:
    {
        uint64_t bb_r1 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        // 0x146948: 0x3c01c248  lui         $at, 0xC248
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)49736 << 16)))));
        // 0x14694c: 0x44810000  mtc1        $at, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x146950: 0x2403005a  addiu       $v1, $zero, 0x5A
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 90)))));
        // 0x146954: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x146954u));
        // 0x146958: 0xe440003c  swc1        $f0, 0x3C($v0)
        { float f = bb_f0; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC_EX(ADD32(GPR_U32(ctx, 2), 60), bits, Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x146958u); }
        // 0x14695c: 0xa6230102  sh          $v1, 0x102($s1)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 17), 258), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x14695Cu);
        // 0x146960: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x146960u));
        // 0x146964: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x146964u));
        // 0x146968: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->f[0] = bb_f0; ctx->pc = 0x146968u));
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
    }
    // 0x14696c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x146970: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14696Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x146974: 0x0  nop
    // NOP
    ctx->pc = 0x146978u;
}