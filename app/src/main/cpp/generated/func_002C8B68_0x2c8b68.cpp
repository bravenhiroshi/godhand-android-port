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

// Function: func_002C8B68
// Address: 0x2c8b68 - 0x2c8cf8
void func_002C8B68_0x2c8b68(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002C8B68_0x2c8b68");
#endif

    if (__builtin_expect(ctx->pc != 0x2c8b68u, 0)) {
        switch (ctx->pc) {
            case 0x2c8b8cu: goto label_2c8b8c;
            case 0x2c8ba4u: goto label_2c8ba4;
            case 0x2c8c10u: goto label_2c8c10;
            case 0x2c8c60u: goto label_2c8c60;
            case 0x2c8cd4u: goto label_2c8cd4;
            default: break;
        }
    }

    ctx->pc = 0x2c8b68u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c8b68: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x2c8b6c: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C8B6Cu);
        // 0x2c8b70: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C8B70u);
        // 0x2c8b74: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c8b78: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C8B78u);
        // 0x2c8b7c: 0x26110020  addiu       $s1, $s0, 0x20
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        // 0x2c8b80: 0xfba00000  sqc2        $vf0, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2C8B80u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2c8b84: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x2C8B8Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x2c8b8cu)) {
        return;
    }
    ctx->pc = 0x2C8B8Cu;
label_2c8b8c:
    {
        uint64_t bb_r1 = 0;
        // 0x2c8b8c: 0x8c4500f0  lw          $a1, 0xF0($v0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 240), ctx->pc = 0x2C8B8Cu));
        // 0x2c8b90: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2c8b94: 0x3c013fc0  lui         $at, 0x3FC0
        static_cast<void>(bb_r1 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)16320 << 16)))));
        // 0x2c8b98: 0x44816000  mtc1        $at, $f12
        { uint32_t bits = static_cast<uint32_t>(bb_r1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
        // 0x2c8b9c: 0xc0b233e  jal         func_2C8CF8
        SET_GPR_U32(ctx, 31, 0x2C8BA4u);
        Ps2SetGprScalar64(ctx, 1, static_cast<int64_t>(bb_r1));
    }
    // 0x2c8ba0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSescr_At_ck_0x2c8cf8, 0x2c8cf8u, 0x2c8ba4u)) {
        return;
    }
    ctx->pc = 0x2C8BA4u;
label_2c8ba4:
    {
        uint64_t bb_r3 = 0;
        // 0x2c8ba4: 0x92030013  lbu         $v1, 0x13($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 19), ctx->pc = 0x2C8BA4u))));
        // 0x2c8ba8: 0x2c620005  sltiu       $v0, $v1, 0x5
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c8bac: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    {
        const bool branch_taken_0x2c8bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2c8bb0: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x2c8bac) {
            ctx->pc = 0x2C8CE4u;
            goto label_2c8ce4;
        }
    }
    ctx->pc = 0x2C8BB4u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x2c8bb4: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x2c8bb8: 0x2442cc30  addiu       $v0, $v0, -0x33D0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294954032)))));
        // 0x2c8bbc: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x2c8bc0: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C8BC0u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x2c8bc4: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2C8BCCu: goto label_2c8bcc;
            case 0x2C8BE4u: goto label_2c8be4;
            case 0x2C8C2Cu: goto label_2c8c2c;
            case 0x2C8CB4u: goto label_2c8cb4;
            case 0x2C8CDCu: goto label_2c8cdc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8BC4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2C8BCCu;
label_2c8bcc:
    {
        uint64_t bb_r2 = 0;
        // 0x2c8bcc: 0x9202000c  lbu         $v0, 0xC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 12), ctx->pc = 0x2C8BCCu))));
        // 0x2c8bd0: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c8bd4: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    {
        const bool branch_taken_0x2c8bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x2c8bd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x2c8bd4) {
            ctx->pc = 0x2C8CE4u;
            goto label_2c8ce4;
        }
    }
    // 0x2c8bdc: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x2c8bdcu;
    {
        const bool branch_taken_0x2c8bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8BDCu;
        // 0x2c8be0: 0xa2020013  sb          $v0, 0x13($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 2), 0x2c8be0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8bdc) {
            ctx->pc = 0x2C8CE4u;
            goto label_2c8ce4;
        }
    }
label_2c8be4:
    // 0x2c8be4: 0x9622000a  lhu         $v0, 0xA($s1)
    ctx->pc = 0x2c8be4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 10), 0x2c8be4u));
    // 0x2c8be8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x2c8be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2c8bec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x2c8be8) {
            ctx->pc = 0x2C8C24u;
            goto label_2c8c24;
        }
    }
    ctx->pc = 0x2C8BF0u;
    {
        uint64_t bb_r4 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x2c8bf0: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x2c8bf4: 0x9625000c  lhu         $a1, 0xC($s1)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2C8BF4u));
        // 0x2c8bf8: 0x8626000e  lh          $a2, 0xE($s1)
        SET_GPR_S32(ctx, 6, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 14), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2C8BF8u));
        // 0x2c8bfc: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x2c8c00: 0x26270010  addiu       $a3, $s1, 0x10
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 16));
        // 0x2c8c04: 0x3c080002  lui         $t0, 0x2
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)2 << 16));
        // 0x2c8c08: 0xc0b2e5a  jal         func_2CB968
        SET_GPR_U32(ctx, 31, 0x2C8C10u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2c8c0c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeCall_0x2cb968, 0x2cb968u, 0x2c8c10u)) {
        return;
    }
label_2c8c10:
    // 0x2c8c10: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2c8c10u;
    {
        const bool branch_taken_0x2c8c10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C8C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8C10u;
        // 0x2c8c14: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2), 0x2c8c14u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8c10) {
            ctx->pc = 0x2C8C20u;
            goto label_2c8c20;
        }
    }
    // 0x2c8c18: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2c8c18u;
    {
        const bool branch_taken_0x2c8c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8C18u;
        // 0x2c8c1c: 0xa200000c  sb          $zero, 0xC($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0), 0x2c8c1cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8c18) {
            ctx->pc = 0x2C8CE4u;
            goto label_2c8ce4;
        }
    }
label_2c8c20:
    // 0x2c8c20: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2c8c24:
    // 0x2c8c24: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x2c8c24u;
    {
        const bool branch_taken_0x2c8c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8C24u;
        // 0x2c8c28: 0xa2020013  sb          $v0, 0x13($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 2), 0x2c8c28u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8c24) {
            ctx->pc = 0x2C8CE4u;
            goto label_2c8ce4;
        }
    }
    ctx->pc = 0x2C8C2Cu;
label_2c8c2c:
    {
        uint64_t bb_r2 = 0;
        // 0x2c8c2c: 0x9202000c  lbu         $v0, 0xC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 12), ctx->pc = 0x2C8C2Cu))));
        // 0x2c8c30: 0x30420002  andi        $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2c8c34: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2c8c34u;
    {
        const bool branch_taken_0x2c8c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c8c34) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C8C34u;
            // 0x2c8c38: 0x9622000a  lhu         $v0, 0xA($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 10), 0x2c8c38u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C8C48u;
            goto label_2c8c48;
        }
    }
    // 0x2c8c3c: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2c8c40: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2c8c40u;
    {
        const bool branch_taken_0x2c8c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8C40u;
        // 0x2c8c44: 0xa2020013  sb          $v0, 0x13($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 2), 0x2c8c44u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8c40) {
            ctx->pc = 0x2C8CE4u;
            goto label_2c8ce4;
        }
    }
label_2c8c48:
    // 0x2c8c48: 0x54400027  bnel        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x2c8c48u;
    {
        const bool branch_taken_0x2c8c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c8c48) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C8C48u;
            // 0x2c8c4c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2c8c4cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C8CE8u;
            goto label_2c8ce8;
        }
    }
    // 0x2c8c50: 0x8e050014  lw          $a1, 0x14($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x2c8c50u));
    // 0x2c8c54: 0x3c040060  lui         $a0, 0x60
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)96 << 16));
    // 0x2c8c58: 0xc0b2fd2  jal         func_2CBF48
    SET_GPR_U32(ctx, 31, 0x2C8C60u);
    // 0x2c8c5c: 0x2484ee00  addiu       $a0, $a0, -0x1200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294962688));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_FindVoiceByHandle_0x2cbf48, 0x2cbf48u, 0x2c8c60u)) {
        return;
    }
label_2c8c60:
    // 0x2c8c60: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2c8c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c8c64: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2c8c64 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        // 0x2c8c68: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x2c8c64) {
            ctx->pc = 0x2C8C74u;
            goto label_2c8c74;
        }
    }
    // 0x2c8c6c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2c8c6cu;
    {
        const bool branch_taken_0x2c8c6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8C6Cu;
        // 0x2c8c70: 0xa2020013  sb          $v0, 0x13($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 2), 0x2c8c70u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8c6c) {
            ctx->pc = 0x2C8CE4u;
            goto label_2c8ce4;
        }
    }
    ctx->pc = 0x2C8C74u;
label_2c8c74:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        float bb_f0 = 0.0f;
        float bb_f1 = 0.0f;
        // 0x2c8c74: 0x6ba20007  ldl         $v0, 0x7($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, ctx->pc = 0x2C8C74u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem << shift))); }
        // 0x2c8c78: 0x6fa20000  ldr         $v0, 0x0($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2C8C78u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem >> shift))); }
        // 0x2c8c7c: 0x6ba3000f  ldl         $v1, 0xF($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2C8C7Cu); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem << shift))); }
        // 0x2c8c80: 0x6fa30008  ldr         $v1, 0x8($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C8C80u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r3 = static_cast<uint64_t>((bb_r3 & keepMask) | (mem >> shift))); }
        // 0x2c8c84: 0xb0a20047  sdl         $v0, 0x47($a1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r5), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C8C84u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C8C84u); }
        // 0x2c8c88: 0xb4a20040  sdr         $v0, 0x40($a1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r5), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C8C88u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C8C88u); }
        // 0x2c8c8c: 0xb0a3004f  sdl         $v1, 0x4F($a1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r5), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C8C8Cu); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C8C8Cu); }
        // 0x2c8c90: 0xb4a30048  sdr         $v1, 0x48($a1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r5), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C8C90u); uint64_t val = bb_r3; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C8C90u); }
        // 0x2c8c94: 0x96020010  lhu         $v0, 0x10($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x2C8C94u))));
        // 0x2c8c98: 0x44820000  mtc1        $v0, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r2); std::memcpy(&bb_f0, &bits, sizeof(bits)); }
        // 0x2c8c9c: 0x0  nop
        // NOP
        // 0x2c8ca0: 0x46800020  cvt.s.w     $f0, $f0
        { int32_t tmp; std::memcpy(&tmp, &bb_f0, sizeof(tmp)); bb_f0 = FPU_CVT_S_W(tmp); }
        // 0x2c8ca4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
        { int32_t tmp = FPU_CVT_W_S(bb_f0); std::memcpy(&bb_f1, &tmp, sizeof(tmp)); }
        // 0x2c8ca8: 0x44030800  mfc1        $v1, $f1
        { uint32_t bits; std::memcpy(&bits, &bb_f1, sizeof(bits)); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(bits)))); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x2c8cac: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2c8cacu;
    {
        const bool branch_taken_0x2c8cac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C8CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C8CACu;
        // 0x2c8cb0: 0xa4a30034  sh          $v1, 0x34($a1) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 5), 52), (uint16_t)GPR_U32(ctx, 3), 0x2c8cb0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c8cac) {
            ctx->pc = 0x2C8CE4u;
            goto label_2c8ce4;
        }
    }
label_2c8cb4:
    // 0x2c8cb4: 0x9622000a  lhu         $v0, 0xA($s1)
    ctx->pc = 0x2c8cb4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 10), 0x2c8cb4u));
    // 0x2c8cb8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2c8cb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2c8cbc: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        if (branch_taken_0x2c8cb8) {
            ctx->pc = 0x2C8CD8u;
            goto label_2c8cd8;
        }
    }
    ctx->pc = 0x2C8CC0u;
    {
        uint64_t bb_r4 = 0;
        // 0x2c8cc0: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x2c8cc4: 0x8e050014  lw          $a1, 0x14($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 20), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2C8CC4u));
        // 0x2c8cc8: 0x2484ee00  addiu       $a0, $a0, -0x1200
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294962688)))));
        // 0x2c8ccc: 0xc0b2f08  jal         func_2CBC20
        SET_GPR_U32(ctx, 31, 0x2C8CD4u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2c8cd0: 0x2406001e  addiu       $a2, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    if (!runtime->callDirectStatic(rdram, ctx, &cSnd_SeFadeOut_0x2cbc20, 0x2cbc20u, 0x2c8cd4u)) {
        return;
    }
label_2c8cd4:
    // 0x2c8cd4: 0x24020004  addiu       $v0, $zero, 0x4
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_2c8cd8:
    // 0x2c8cd8: 0xa2020013  sb          $v0, 0x13($s0)
    ctx->pc = 0x2c8cd8u;
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 19), (uint8_t)GPR_U32(ctx, 2), 0x2c8cd8u);
label_2c8cdc:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2c8cdc: 0xa2000013  sb          $zero, 0x13($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 19), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x2C8CDCu);
        // 0x2c8ce0: 0xae000014  sw          $zero, 0x14($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), GPR_U32(ctx, 0), ctx->pc = 0x2C8CE0u);
    }
label_2c8ce4:
    // 0x2c8ce4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c8ce4u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x2c8ce4u));
label_2c8ce8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2c8ce8: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2C8CE8u));
        // 0x2c8cec: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2C8CECu));
    }
    // 0x2c8cf0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2c8cf4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C8CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C8CF8u;
}