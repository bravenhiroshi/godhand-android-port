#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: movePlaySeq__C8cEventSePC11cEventSeqSe
// Address: 0x7b1c20 - 0x7b1d38
void movePlaySeq__C8cEventSePC11cEventSeqSe_0x7b1c20(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("movePlaySeq__C8cEventSePC11cEventSeqSe_0x7b1c20");
#endif

    if (__builtin_expect(ctx->pc != 0x7b1c20u, 0)) {
        switch (ctx->pc) {
            case 0x7b1c7cu: goto label_7b1c7c;
            case 0x7b1ca0u: goto label_7b1ca0;
            case 0x7b1cccu: goto label_7b1ccc;
            case 0x7b1cfcu: goto label_7b1cfc;
            case 0x7b1d24u: goto label_7b1d24;
            default: break;
        }
    }


    ctx->pc = 0x7b1c20u;

    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7b1c20: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x7b1c24: 0x3404ffff  ori         $a0, $zero, 0xFFFF
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        // 0x7b1c28: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1C28u);
        // 0x7b1c2c: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1C2Cu);
        // 0x7b1c30: 0xa0802d  daddu       $s0, $a1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b1c34: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1C34u);
        // 0x7b1c38: 0x3c110004  lui         $s1, 0x4
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4 << 16));
        // 0x7b1c3c: 0x9205000b  lbu         $a1, 0xB($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 11), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1C3Cu))));
        // 0x7b1c40: 0x96030000  lhu         $v1, 0x0($s0)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7B1C40u));
        // 0x7b1c44: 0x30a20002  andi        $v0, $a1, 0x2
        SET_GPR_U64(ctx, 2, bb_r5 & (uint64_t)(uint16_t)2);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7b1c48: 0x1464000e  bne         $v1, $a0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x7b1c48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        // 0x7b1c4c: 0x2880a  movz        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        if (branch_taken_0x7b1c48) {
            ctx->pc = 0x7B1C84u;
            goto label_7b1c84;
        }
    }
    // 0x7b1c50: 0x86020014  lh          $v0, 0x14($s0)
    ctx->pc = 0x7b1c50u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 20), 0x7b1c50u));
    // 0x7b1c54: 0x1c400022  bgtz        $v0, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x7b1c54 = (GPR_S64(ctx, 2) > 0);
        // 0x7b1c58: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x7b1c54) {
            ctx->pc = 0x7B1CE0u;
            goto label_7b1ce0;
        }
    }
    ctx->pc = 0x7B1C5Cu;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7b1c5c: 0x86080012  lh          $t0, 0x12($s0)
        SET_GPR_S32(ctx, 8, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 18), ctx->pc = 0x7B1C5Cu));
        // 0x7b1c60: 0x8605000c  lh          $a1, 0xC($s0)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), ctx->pc = 0x7B1C60u));
        // 0x7b1c64: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7b1c68: 0x8606000e  lh          $a2, 0xE($s0)
        SET_GPR_S32(ctx, 6, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 14), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7B1C68u));
        // 0x7b1c6c: 0x220482d  daddu       $t1, $s1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b1c70: 0x86070010  lh          $a3, 0x10($s0)
        SET_GPR_S32(ctx, 7, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7B1C70u));
        // 0x7b1c74: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x7B1C7Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7b1c78: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x7B1C7Cu)) {
        return;
    }
label_7b1c7c:
    // 0x7b1c7c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x7b1c7cu;
    {
        const bool branch_taken_0x7b1c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1C7Cu;
        // 0x7b1c80: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x7b1c80u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1c7c) {
            ctx->pc = 0x7B1D28u;
            goto label_7b1d28;
        }
    }
label_7b1c84:
    // 0x7b1c84: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x7b1c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x7b1c88: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x7b1c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7b1c8c: 0x3c04007b  lui         $a0, 0x7B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)123 << 16));
        if (branch_taken_0x7b1c88) {
            ctx->pc = 0x7B1CD4u;
            goto label_7b1cd4;
        }
    }
    ctx->pc = 0x7B1C90u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7b1c90: 0x96050008  lhu         $a1, 0x8($s0)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), ctx->pc = 0x7B1C90u));
        // 0x7b1c94: 0x9206000a  lbu         $a2, 0xA($s0)
        SET_GPR_ZE32(ctx, 6, (uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 10), ctx->pc = 0x7B1C94u));
        // 0x7b1c98: 0xc1ec10e  jal         func_7B0438
        SET_GPR_U32(ctx, 31, 0x7B1CA0u);
    }
    // 0x7b1c9c: 0x248458d8  addiu       $a0, $a0, 0x58D8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22744));
    if (!runtime->callDirectStatic(rdram, ctx, &getObjPtr__C12cEventMotionUsUc_0x7b0438, 0x7B0438u, 0x7B1CA0u)) {
        return;
    }
    ctx->pc = 0x7B1CA0u;
label_7b1ca0:
    // 0x7b1ca0: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x7b1ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7b1ca4: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x7b1ca0) {
            ctx->pc = 0x7B1D24u;
            goto label_7b1d24;
        }
    }
    ctx->pc = 0x7B1CA8u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7b1ca8: 0x8606000e  lh          $a2, 0xE($s0)
        SET_GPR_S32(ctx, 6, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 14), ctx->pc = 0x7B1CA8u));
        // 0x7b1cac: 0x8605000c  lh          $a1, 0xC($s0)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), ctx->pc = 0x7B1CACu));
        // 0x7b1cb0: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7b1cb4: 0x40382d  daddu       $a3, $v0, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b1cb8: 0x220502d  daddu       $t2, $s1, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b1cbc: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b1cc0: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b1cc4: 0xc0b2e92  jal         func_2CBA48
        SET_GPR_U32(ctx, 31, 0x7B1CCCu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7b1cc8: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CBA48_0x2cba48, 0x2CBA48u, 0x7B1CCCu)) {
        return;
    }
label_7b1ccc:
    // 0x7b1ccc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x7b1cccu;
    {
        const bool branch_taken_0x7b1ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1CCCu;
        // 0x7b1cd0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x7b1cd0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1ccc) {
            ctx->pc = 0x7B1D28u;
            goto label_7b1d28;
        }
    }
label_7b1cd4:
    // 0x7b1cd4: 0x86020014  lh          $v0, 0x14($s0)
    ctx->pc = 0x7b1cd4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 20), 0x7b1cd4u));
    // 0x7b1cd8: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x7b1cd8 = (GPR_S64(ctx, 2) <= 0);
        // 0x7b1cdc: 0x3c040060  lui         $a0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
        if (branch_taken_0x7b1cd8) {
            ctx->pc = 0x7B1D04u;
            goto label_7b1d04;
        }
    }
    ctx->pc = 0x7B1CE0u;
label_7b1ce0:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7b1ce0: 0x8606000e  lh          $a2, 0xE($s0)
        SET_GPR_S32(ctx, 6, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 14), ctx->pc = 0x7B1CE0u));
        // 0x7b1ce4: 0x8605000c  lh          $a1, 0xC($s0)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), ctx->pc = 0x7B1CE4u));
        // 0x7b1ce8: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7b1cec: 0x3a0382d  daddu       $a3, $sp, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b1cf0: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b1cf4: 0xc0b2e5a  jal         func_2CB968
        SET_GPR_U32(ctx, 31, 0x7B1CFCu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7b1cf8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_0x2cb968, 0x2CB968u, 0x7B1CFCu)) {
        return;
    }
label_7b1cfc:
    // 0x7b1cfc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7b1cfcu;
    {
        const bool branch_taken_0x7b1cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B1D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1CFCu;
        // 0x7b1d00: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x7b1d00u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1cfc) {
            ctx->pc = 0x7B1D28u;
            goto label_7b1d28;
        }
    }
    ctx->pc = 0x7B1D04u;
label_7b1d04:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7b1d04: 0x86080012  lh          $t0, 0x12($s0)
        SET_GPR_S32(ctx, 8, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 18), ctx->pc = 0x7B1D04u));
        // 0x7b1d08: 0x8605000c  lh          $a1, 0xC($s0)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), ctx->pc = 0x7B1D08u));
        // 0x7b1d0c: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x7b1d10: 0x8606000e  lh          $a2, 0xE($s0)
        SET_GPR_S32(ctx, 6, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 14), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7B1D10u));
        // 0x7b1d14: 0x220482d  daddu       $t1, $s1, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7b1d18: 0x86070010  lh          $a3, 0x10($s0)
        SET_GPR_S32(ctx, 7, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7B1D18u));
        // 0x7b1d1c: 0xc0b2e28  jal         func_2CB8A0
        SET_GPR_U32(ctx, 31, 0x7B1D24u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7b1d20: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cSnd_SeCall_2CB8A0_0x2cb8a0, 0x2CB8A0u, 0x7B1D24u)) {
        return;
    }
label_7b1d24:
    // 0x7b1d24: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b1d24u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x7b1d24u));
label_7b1d28:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7b1d28: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7B1D28u));
        // 0x7b1d2c: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7B1D2Cu));
    }
    // 0x7b1d30: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7b1d34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B1D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B1D38u;
}
} // namespace gh_event
