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

// Function: cSnd_BgmControl
// Address: 0x2d0938 - 0x2d0ab8
void cSnd_BgmControl_0x2d0938(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSnd_BgmControl_0x2d0938");
#endif

    if (__builtin_expect(ctx->pc != 0x2d0938u, 0)) {
        switch (ctx->pc) {
            case 0x2d0960u: goto label_2d0960;
            case 0x2d0968u: goto label_2d0968;
            case 0x2d0998u: goto label_2d0998;
            case 0x2d09c8u: goto label_2d09c8;
            case 0x2d0a00u: goto label_2d0a00;
            case 0x2d0a1cu: goto label_2d0a1c;
            case 0x2d0a34u: goto label_2d0a34;
            case 0x2d0a9cu: goto label_2d0a9c;
            default: break;
        }
    }

    ctx->pc = 0x2d0938u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d0938: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x2d093c: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D093Cu);
        // 0x2d0940: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D0940u);
        // 0x2d0944: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2d0948: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D0948u);
        // 0x2d094c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D094Cu);
        // 0x2d0950: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D0950u);
        // 0x2d0954: 0x8e300018  lw          $s0, 0x18($s1)
        SET_GPR_S32(ctx, 16, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 24), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2D0954u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2d0958: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2d0958 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x2d095c: 0x3c130074  lui         $s3, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x2d0958) {
            ctx->pc = 0x2D0978u;
            goto label_2d0978;
        }
    }
label_2d0960:
    // 0x2d0960: 0xc0b318a  jal         func_2CC628
    SET_GPR_U32(ctx, 31, 0x2D0968u);
    // 0x2d0964: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSndBgmNode_StepState_0x2cc628, 0x2cc628u, 0x2d0968u)) {
        return;
    }
    ctx->pc = 0x2D0968u;
label_2d0968:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2d0968: 0x8e100088  lw          $s0, 0x88($s0)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 136), ctx->pc = 0x2D0968u)))));
        // 0x2d096c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2d0970: 0x1600fffb  bnez        $s0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x2d0970 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d0970) {
            ctx->pc = 0x2D0960u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0960;
        }
    }
    ctx->pc = 0x2D0978u;
label_2d0978:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2d0978: 0x8e2200ac  lw          $v0, 0xAC($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 172), ctx->pc = 0x2D0978u)))));
        // 0x2d097c: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x2d0980: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2d0984: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2d0984u;
    {
        const bool branch_taken_0x2d0984 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D0988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0984u;
        // 0x2d0988: 0x8e637a84  lw          $v1, 0x7A84($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 31364), 0x2d0988u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0984) {
            ctx->pc = 0x2D09CCu;
            goto label_2d09cc;
        }
    }
    // 0x2d098c: 0x8e240018  lw          $a0, 0x18($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 24), 0x2d098cu));
    // 0x2d0990: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d0994: 0x0  nop
    ctx->pc = 0x2d0994u;
    // NOP
label_2d0998:
    // 0x2d0998: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x2d0998 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x2d099c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        if (branch_taken_0x2d0998) {
            ctx->pc = 0x2D09B4u;
            goto label_2d09b4;
        }
    }
    // 0x2d09a0: 0x8c830094  lw          $v1, 0x94($a0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 148), 0x2d09a0u));
    // 0x2d09a4: 0x0  nop
    // NOP
    // 0x2d09a8: 0x5462fffb  bnel        $v1, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x2d09a8u;
    {
        const bool branch_taken_0x2d09a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2d09a8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D09A8u;
            // 0x2d09ac: 0x8c840088  lw          $a0, 0x88($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 136), 0x2d09acu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0998u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0998;
        }
    }
    // 0x2d09b0: 0x24050001  addiu       $a1, $zero, 0x1
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2d09b4:
    // 0x2d09b4: 0x14a00005  bnez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2d09b4u;
    {
        const bool branch_taken_0x2d09b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D09B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D09B4u;
        // 0x2d09b8: 0x8e637a84  lw          $v1, 0x7A84($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 31364), 0x2d09b8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d09b4) {
            ctx->pc = 0x2D09CCu;
            goto label_2d09cc;
        }
    }
    // 0x2d09bc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d09c0: 0xc0b4600  jal         func_2D1800
    SET_GPR_U32(ctx, 31, 0x2D09C8u);
    // 0x2d09c4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_BgmEventStop_0x2d1800, 0x2d1800u, 0x2d09c8u)) {
        return;
    }
label_2d09c8:
    // 0x2d09c8: 0x8e637a84  lw          $v1, 0x7A84($s3)
    ctx->pc = 0x2d09c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 19), 31364), 0x2d09c8u));
label_2d09cc:
    {
        uint64_t bb_r2 = 0;
        // 0x2d09cc: 0x3c022000  lui         $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x2d09d0: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2d09d4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2d09d4u;
    {
        const bool branch_taken_0x2d09d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d09d4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D09D4u;
            // 0x2d09d8: 0x8e300018  lw          $s0, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 24), 0x2d09d8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D09F0u;
            goto label_2d09f0;
        }
    }
    ctx->pc = 0x2D09DCu;
    {
        uint64_t bb_r2 = 0;
        // 0x2d09dc: 0x3c020008  lui         $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8 << 16)))));
        // 0x2d09e0: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2d09e4: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x2d09e4u;
    {
        const bool branch_taken_0x2d09e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d09e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D09E4u;
            // 0x2d09e8: 0x8e2300ac  lw          $v1, 0xAC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 172), 0x2d09e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0A54u;
            goto label_2d0a54;
        }
    }
    // 0x2d09ec: 0x8e300018  lw          $s0, 0x18($s1)
    ctx->pc = 0x2d09ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 24), 0x2d09ecu));
label_2d09f0:
    // 0x2d09f0: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x2d09f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x2d09f4: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        if (branch_taken_0x2d09f0) {
            ctx->pc = 0x2D0A44u;
            goto label_2d0a44;
        }
    }
    // 0x2d09f8: 0x24120002  addiu       $s2, $zero, 0x2
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d09fc: 0x8e0200b0  lw          $v0, 0xB0($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 176), 0x2d09fcu));
label_2d0a00:
    // 0x2d0a00: 0x5052000d  beql        $v0, $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x2d0a00u;
    {
        const bool branch_taken_0x2d0a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x2d0a00) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0A00u;
            // 0x2d0a04: 0x8e100088  lw          $s0, 0x88($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 136), 0x2d0a04u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0A38u;
            goto label_2d0a38;
        }
    }
    // 0x2d0a08: 0x92020060  lbu         $v0, 0x60($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 96), 0x2d0a08u));
    // 0x2d0a0c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2d0a0cu;
    {
        const bool branch_taken_0x2d0a0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d0a0c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0A0Cu;
            // 0x2d0a10: 0x8e100088  lw          $s0, 0x88($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 136), 0x2d0a10u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0A38u;
            goto label_2d0a38;
        }
    }
    // 0x2d0a14: 0xc0dce9e  jal         func_373A78
    SET_GPR_U32(ctx, 31, 0x2D0A1Cu);
    // 0x2d0a18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00373A78_0x373a78, 0x373a78u, 0x2d0a1cu)) {
        return;
    }
label_2d0a1c:
    // 0x2d0a1c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2d0a1cu;
    {
        const bool branch_taken_0x2d0a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d0a1c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0A1Cu;
            // 0x2d0a20: 0x8e100088  lw          $s0, 0x88($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 136), 0x2d0a20u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0A38u;
            goto label_2d0a38;
        }
    }
    ctx->pc = 0x2D0A24u;
    {
        uint64_t bb_r1 = 0;
        // 0x2d0a24: 0x3c0141f0  lui         $at, 0x41F0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16880 << 16)))));
        // 0x2d0a28: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x2d0a2c: 0xc0b352a  jal         func_2CD4A8
        SET_GPR_U32(ctx, 31, 0x2D0A34u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2d0a30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSndBgmNode_FadeOut_0x2cd4a8, 0x2cd4a8u, 0x2d0a34u)) {
        return;
    }
label_2d0a34:
    // 0x2d0a34: 0x8e100088  lw          $s0, 0x88($s0)
    SET_GPR_S32(ctx, 16, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 136), 0x2d0a34u));
label_2d0a38:
    // 0x2d0a38: 0x5600fff1  bnel        $s0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x2d0a38u;
    {
        const bool branch_taken_0x2d0a38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d0a38) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0A38u;
            // 0x2d0a3c: 0x8e0200b0  lw          $v0, 0xB0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 176), 0x2d0a3cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0A00u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2d0a00;
        }
    }
    // 0x2d0a40: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x2d0a40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_2d0a44:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2d0a44: 0x24030003  addiu       $v1, $zero, 0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 3)))));
        // 0x2d0a48: 0xae220128  sw          $v0, 0x128($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 296), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2D0A48u);
        // 0x2d0a4c: 0xae230138  sw          $v1, 0x138($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 312), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2D0A4Cu);
        // 0x2d0a50: 0x8e2300ac  lw          $v1, 0xAC($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 172), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2D0A50u)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_2d0a54:
    {
        uint64_t bb_r2 = 0;
        // 0x2d0a54: 0x3c020020  lui         $v0, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32 << 16)))));
        // 0x2d0a58: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2d0a5c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x2d0a5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2d0a60: 0x3c020010  lui         $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
        if (branch_taken_0x2d0a5c) {
            ctx->pc = 0x2D0A9Cu;
            goto label_2d0a9c;
        }
    }
    // 0x2d0a64: 0x621024  and         $v0, $v1, $v0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x2d0a68: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2d0a68u;
    {
        const bool branch_taken_0x2d0a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D0A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D0A68u;
        // 0x2d0a6c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x2d0a6cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d0a68) {
            ctx->pc = 0x2D0AA0u;
            goto label_2d0aa0;
        }
    }
    ctx->pc = 0x2D0A70u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x2d0a70: 0x8e637a84  lw          $v1, 0x7A84($s3)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 31364), ctx->pc = 0x2D0A70u)))));
        // 0x2d0a74: 0x3c022000  lui         $v0, 0x2000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8192 << 16)))));
        // 0x2d0a78: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2d0a7c: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x2d0a7cu;
    {
        const bool branch_taken_0x2d0a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d0a7c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0A7Cu;
            // 0x2d0a80: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2d0a80u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0AA4u;
            goto label_2d0aa4;
        }
    }
    ctx->pc = 0x2D0A84u;
    {
        uint64_t bb_r2 = 0;
        // 0x2d0a84: 0x3c020008  lui         $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)8 << 16)))));
        // 0x2d0a88: 0x621024  and         $v0, $v1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 3) & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2d0a8c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2d0a8cu;
    {
        const bool branch_taken_0x2d0a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2d0a8c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2D0A8Cu;
            // 0x2d0a90: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2d0a90u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2D0AA4u;
            goto label_2d0aa4;
        }
    }
    // 0x2d0a94: 0xc0b43a8  jal         func_2D0EA0
    SET_GPR_U32(ctx, 31, 0x2D0A9Cu);
    // 0x2d0a98: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D0EA0_0x2d0ea0, 0x2d0ea0u, 0x2d0a9cu)) {
        return;
    }
label_2d0a9c:
    // 0x2d0a9c: 0x7bb00040  lq          $s0, 0x40($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x2d0a9cu));
label_2d0aa0:
    // 0x2d0aa0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2d0aa0u;
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2d0aa0u));
label_2d0aa4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2d0aa4: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2D0AA4u));
        // 0x2d0aa8: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2D0AA8u));
        // 0x2d0aac: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2D0AACu));
    }
    // 0x2d0ab0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2d0ab4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D0AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D0AB8u;
}