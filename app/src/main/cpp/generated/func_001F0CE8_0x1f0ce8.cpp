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

// Function: func_001F0CE8
// Address: 0x1f0ce8 - 0x1f0e10
void func_001F0CE8_0x1f0ce8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001F0CE8_0x1f0ce8");
#endif

    if (__builtin_expect(ctx->pc != 0x1f0ce8u, 0)) {
        switch (ctx->pc) {
            case 0x1f0d1cu: goto label_1f0d1c;
            case 0x1f0d3cu: goto label_1f0d3c;
            case 0x1f0d54u: goto label_1f0d54;
            case 0x1f0d5cu: goto label_1f0d5c;
            case 0x1f0d80u: goto label_1f0d80;
            case 0x1f0d9cu: goto label_1f0d9c;
            case 0x1f0da4u: goto label_1f0da4;
            case 0x1f0dc8u: goto label_1f0dc8;
            case 0x1f0de4u: goto label_1f0de4;
            case 0x1f0decu: goto label_1f0dec;
            default: break;
        }
    }

    ctx->pc = 0x1f0ce8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1f0ce8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x1f0cec: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F0CECu);
        // 0x1f0cf0: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F0CF0u);
        // 0x1f0cf4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1f0cf8: 0x8e030b94  lw          $v1, 0xB94($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 2964), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F0CF8u));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x1f0cfc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1f0cfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1f0d00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1f0cfc) {
            ctx->pc = 0x1F0D14u;
            goto label_1f0d14;
        }
    }
    // 0x1f0d04: 0x50620009  beql        $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1f0d04u;
    {
        const bool branch_taken_0x1f0d04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1f0d04) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0D04u;
            // 0x1f0d08: 0x8e040c64  lw          $a0, 0xC64($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 3172), 0x1f0d08u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0D2Cu;
            goto label_1f0d2c;
        }
    }
    // 0x1f0d0c: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x1f0d0cu;
    {
        const bool branch_taken_0x1f0d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D0Cu;
        // 0x1f0d10: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1f0d10u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0d0c) {
            ctx->pc = 0x1F0E00u;
            goto label_1f0e00;
        }
    }
label_1f0d14:
    // 0x1f0d14: 0xc07be5e  jal         func_1EF978
    SET_GPR_U32(ctx, 31, 0x1F0D1Cu);
    // 0x1f0d18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ColiseumBattle_DefeatAllEnemies_0x1ef978, 0x1ef978u, 0x1f0d1cu)) {
        return;
    }
    ctx->pc = 0x1F0D1Cu;
label_1f0d1c:
    {
        uint64_t bb_r2 = 0;
        // 0x1f0d1c: 0x8e020b94  lw          $v0, 0xB94($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 2964), ctx->pc = 0x1F0D1Cu)))));
        // 0x1f0d20: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1f0d24: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1f0d24u;
    {
        const bool branch_taken_0x1f0d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F0D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F0D24u;
        // 0x1f0d28: 0xae020b94  sw          $v0, 0xB94($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 2964), GPR_U32(ctx, 2), 0x1f0d28u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f0d24) {
            ctx->pc = 0x1F0DFCu;
            goto label_1f0dfc;
        }
    }
label_1f0d2c:
    // 0x1f0d2c: 0x50800010  beql        $a0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x1f0d2cu;
    {
        const bool branch_taken_0x1f0d2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0d2c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0D2Cu;
            // 0x1f0d30: 0x8e040c68  lw          $a0, 0xC68($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 3176), 0x1f0d30u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0D70u;
            goto label_1f0d70;
        }
    }
    // 0x1f0d34: 0xc070924  jal         func_1C2490
    SET_GPR_U32(ctx, 31, 0x1F0D3Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &IsEntryActive_1C2490_0x1c2490, 0x1c2490u, 0x1f0d3cu)) {
        return;
    }
    ctx->pc = 0x1F0D3Cu;
label_1f0d3c:
    // 0x1f0d3c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x1f0d3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1f0d40: 0x3c040058  lui         $a0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x1f0d3c) {
            ctx->pc = 0x1F0D6Cu;
            goto label_1f0d6c;
        }
    }
    ctx->pc = 0x1F0D44u;
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1f0d44: 0xa3a00000  sb          $zero, 0x0($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x1F0D44u);
        // 0x1f0d48: 0x24846ab0  addiu       $a0, $a0, 0x6AB0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 27312)))));
        // 0x1f0d4c: 0xc0a54b4  jal         func_2952D0
        SET_GPR_U32(ctx, 31, 0x1F0D54u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1f0d50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmSetParam_setEm_0x2952d0, 0x2952d0u, 0x1f0d54u)) {
        return;
    }
label_1f0d54:
    // 0x1f0d54: 0xc0a573a  jal         func_295CE8
    SET_GPR_U32(ctx, 31, 0x1F0D5Cu);
    // 0x1f0d58: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmWrap_StartAction_0x295ce8, 0x295ce8u, 0x1f0d5cu)) {
        return;
    }
    ctx->pc = 0x1F0D5Cu;
label_1f0d5c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1f0d5c: 0x8e020b8c  lw          $v0, 0xB8C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2956), ctx->pc = 0x1F0D5Cu)))));
        // 0x1f0d60: 0xae000c64  sw          $zero, 0xC64($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3172), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1F0D60u);
        // 0x1f0d64: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x1f0d68: 0xae020b8c  sw          $v0, 0xB8C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2956), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1F0D68u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1f0d6c:
    // 0x1f0d6c: 0x8e040c68  lw          $a0, 0xC68($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 3176), 0x1f0d6cu));
label_1f0d70:
    // 0x1f0d70: 0x50800011  beql        $a0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1f0d70u;
    {
        const bool branch_taken_0x1f0d70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0d70) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0D70u;
            // 0x1f0d74: 0x8e040c6c  lw          $a0, 0xC6C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 3180), 0x1f0d74u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0DB8u;
            goto label_1f0db8;
        }
    }
    // 0x1f0d78: 0xc070924  jal         func_1C2490
    SET_GPR_U32(ctx, 31, 0x1F0D80u);
    if (!runtime->callDirectStatic(rdram, ctx, &IsEntryActive_1C2490_0x1c2490, 0x1c2490u, 0x1f0d80u)) {
        return;
    }
    ctx->pc = 0x1F0D80u;
label_1f0d80:
    // 0x1f0d80: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1f0d80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1f0d84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x1f0d80) {
            ctx->pc = 0x1F0DB4u;
            goto label_1f0db4;
        }
    }
    ctx->pc = 0x1F0D88u;
    {
        uint64_t bb_r4 = 0;
        // 0x1f0d88: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x1f0d8c: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1F0D8Cu);
        // 0x1f0d90: 0x24846ab0  addiu       $a0, $a0, 0x6AB0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 27312)))));
        // 0x1f0d94: 0xc0a54b4  jal         func_2952D0
        SET_GPR_U32(ctx, 31, 0x1F0D9Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1f0d98: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmSetParam_setEm_0x2952d0, 0x2952d0u, 0x1f0d9cu)) {
        return;
    }
label_1f0d9c:
    // 0x1f0d9c: 0xc0a573a  jal         func_295CE8
    SET_GPR_U32(ctx, 31, 0x1F0DA4u);
    // 0x1f0da0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmWrap_StartAction_0x295ce8, 0x295ce8u, 0x1f0da4u)) {
        return;
    }
    ctx->pc = 0x1F0DA4u;
label_1f0da4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1f0da4: 0x8e020b8c  lw          $v0, 0xB8C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2956), ctx->pc = 0x1F0DA4u)))));
        // 0x1f0da8: 0xae000c68  sw          $zero, 0xC68($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3176), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1F0DA8u);
        // 0x1f0dac: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x1f0db0: 0xae020b8c  sw          $v0, 0xB8C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2956), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1F0DB0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1f0db4:
    // 0x1f0db4: 0x8e040c6c  lw          $a0, 0xC6C($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 3180), 0x1f0db4u));
label_1f0db8:
    // 0x1f0db8: 0x50800011  beql        $a0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1f0db8u;
    {
        const bool branch_taken_0x1f0db8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f0db8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0DB8u;
            // 0x1f0dbc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1f0dbcu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0E00u;
            goto label_1f0e00;
        }
    }
    // 0x1f0dc0: 0xc070924  jal         func_1C2490
    SET_GPR_U32(ctx, 31, 0x1F0DC8u);
    if (!runtime->callDirectStatic(rdram, ctx, &IsEntryActive_1C2490_0x1c2490, 0x1c2490u, 0x1f0dc8u)) {
        return;
    }
    ctx->pc = 0x1F0DC8u;
label_1f0dc8:
    // 0x1f0dc8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x1f0dc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x1f0dcc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1f0dc8) {
            ctx->pc = 0x1F0DFCu;
            goto label_1f0dfc;
        }
    }
    ctx->pc = 0x1F0DD0u;
    {
        uint64_t bb_r4 = 0;
        // 0x1f0dd0: 0x3c040058  lui         $a0, 0x58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x1f0dd4: 0xa3a20000  sb          $v0, 0x0($sp)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x1F0DD4u);
        // 0x1f0dd8: 0x24846ab0  addiu       $a0, $a0, 0x6AB0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 27312)))));
        // 0x1f0ddc: 0xc0a54b4  jal         func_2952D0
        SET_GPR_U32(ctx, 31, 0x1F0DE4u);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x1f0de0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmSetParam_setEm_0x2952d0, 0x2952d0u, 0x1f0de4u)) {
        return;
    }
label_1f0de4:
    // 0x1f0de4: 0xc0a573a  jal         func_295CE8
    SET_GPR_U32(ctx, 31, 0x1F0DECu);
    // 0x1f0de8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cEmWrap_StartAction_0x295ce8, 0x295ce8u, 0x1f0decu)) {
        return;
    }
    ctx->pc = 0x1F0DECu;
label_1f0dec:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1f0dec: 0x8e020b8c  lw          $v0, 0xB8C($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2956), ctx->pc = 0x1F0DECu)))));
        // 0x1f0df0: 0xae000c6c  sw          $zero, 0xC6C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 3180), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1F0DF0u);
        // 0x1f0df4: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x1f0df8: 0xae020b8c  sw          $v0, 0xB8C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 2956), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1F0DF8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1f0dfc:
    // 0x1f0dfc: 0x7bb00020  lq          $s0, 0x20($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x1f0dfcu));
label_1f0e00:
    // 0x1f0e00: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1f0e00u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1f0e00u));
    // 0x1f0e04: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1f0e08: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F0E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1f0e0c: 0x0  nop
    // NOP
    ctx->pc = 0x1f0e10u;
}