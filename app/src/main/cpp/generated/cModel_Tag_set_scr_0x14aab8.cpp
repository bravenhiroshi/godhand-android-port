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

// Function: cModel_Tag_set_scr
// Address: 0x14aab8 - 0x14ac90
void cModel_Tag_set_scr_0x14aab8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cModel_Tag_set_scr_0x14aab8");
#endif

    if (__builtin_expect(ctx->pc != 0x14aab8u, 0)) {
        switch (ctx->pc) {
            case 0x14ab00u: goto label_14ab00;
            case 0x14ab0cu: goto label_14ab0c;
            case 0x14ab20u: goto label_14ab20;
            case 0x14ab28u: goto label_14ab28;
            case 0x14ab4cu: goto label_14ab4c;
            case 0x14ab5cu: goto label_14ab5c;
            case 0x14ab70u: goto label_14ab70;
            case 0x14abc0u: goto label_14abc0;
            case 0x14abdcu: goto label_14abdc;
            case 0x14abe8u: goto label_14abe8;
            case 0x14abfcu: goto label_14abfc;
            case 0x14ac18u: goto label_14ac18;
            case 0x14ac30u: goto label_14ac30;
            case 0x14ac50u: goto label_14ac50;
            case 0x14ac5cu: goto label_14ac5c;
            default: break;
        }
    }

    ctx->pc = 0x14aab8u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x14aab8: 0x27bdff60  addiu       $sp, $sp, -0xA0
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967136)))));
        // 0x14aabc: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x14aac0: 0x7fb20070  sq          $s2, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14AAC0u);
        // 0x14aac4: 0x8c4376b0  lw          $v1, 0x76B0($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x7476B0u)))));
        // 0x14aac8: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14aacc: 0x7fb10080  sq          $s1, 0x80($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14AACCu);
        // 0x14aad0: 0x7fb50040  sq          $s5, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14AAD0u);
        // 0x14aad4: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14aad8: 0x7fb70020  sq          $s7, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 23), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14AAD8u);
        // 0x14aadc: 0x30750001  andi        $s5, $v1, 0x1
        SET_GPR_U64(ctx, 21, bb_r3 & (uint64_t)(uint16_t)1);
        // 0x14aae0: 0x7fb00090  sq          $s0, 0x90($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14AAE0u);
        // 0x14aae4: 0x7fb30060  sq          $s3, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14AAE4u);
        // 0x14aae8: 0x7fb40050  sq          $s4, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14AAE8u);
        // 0x14aaec: 0x7fb60030  sq          $s6, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14AAECu);
        // 0x14aaf0: 0x7fbe0010  sq          $fp, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 30), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14AAF0u);
        // 0x14aaf4: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x14AAF4u);
        // 0x14aaf8: 0xc05343a  jal         func_14D0E8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x14AB00u))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x14aafc: 0xc0b82d  daddu       $s7, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0014D0E8_0x14d0e8, 0x14d0e8u, 0x14ab00u)) {
        return;
    }
label_14ab00:
    // 0x14ab00: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ab04: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x14AB0Cu);
    // 0x14ab08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x14ab0cu)) {
        return;
    }
label_14ab0c:
    // 0x14ab0c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x14ab0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ab10: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x14ab10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x14ab14: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x14ab10) {
            ctx->pc = 0x14AB3Cu;
            goto label_14ab3c;
        }
    }
    // 0x14ab18: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ab1c: 0x0  nop
    // NOP
label_14ab20:
    // 0x14ab20: 0xc054ec0  jal         func_153B00
    SET_GPR_U32(ctx, 31, 0x14AB28u);
    // 0x14ab24: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00153B00_0x153b00, 0x153b00u, 0x14ab28u)) {
        return;
    }
    ctx->pc = 0x14AB28u;
label_14ab28:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x14ab28: 0x8e100404  lw          $s0, 0x404($s0)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1028), ctx->pc = 0x14AB28u)))));
        // 0x14ab2c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x14ab30: 0x5600fffb  bnel        $s0, $zero, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x14ab30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x14ab30) {
            // 0x14ab34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x14AB20u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ab20;
        }
    }
    // 0x14ab38: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_14ab3c:
    // 0x14ab3c: 0x3c058000  lui         $a1, 0x8000
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x14ab40: 0x2a0302d  daddu       $a2, $s5, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ab44: 0xc0556fa  jal         func_155BE8
    SET_GPR_U32(ctx, 31, 0x14AB4Cu);
    // 0x14ab48: 0x11b400  sll         $s6, $s1, 16 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00155BE8_0x155be8, 0x155be8u, 0x14ab4cu)) {
        return;
    }
label_14ab4c:
    // 0x14ab4c: 0x982d  daddu       $s3, $zero, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ab50: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ab54: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x14AB5Cu);
    // 0x14ab58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x14ab5cu)) {
        return;
    }
label_14ab5c:
    // 0x14ab5c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x14ab5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ab60: 0x12200036  beqz        $s1, . + 4 + (0x36 << 2)
    {
        const bool branch_taken_0x14ab60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x14ab64: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x14ab60) {
            ctx->pc = 0x14AC3Cu;
            goto label_14ac3c;
        }
    }
    // 0x14ab68: 0x3c1e8000  lui         $fp, 0x8000
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)32768 << 16));
    // 0x14ab6c: 0x8e220380  lw          $v0, 0x380($s1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 896), 0x14ab6cu));
label_14ab70:
    // 0x14ab70: 0x30420001  andi        $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x14ab74: 0x5440002f  bnel        $v0, $zero, . + 4 + (0x2F << 2)
    ctx->pc = 0x14ab74u;
    {
        const bool branch_taken_0x14ab74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14ab74) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14AB74u;
            // 0x14ab78: 0x8e310404  lw          $s1, 0x404($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1028), 0x14ab78u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14AC34u;
            goto label_14ac34;
        }
    }
    ctx->pc = 0x14AB7Cu;
    {
        uint64_t bb_r4 = 0;
        // 0x14ab7c: 0x8e440250  lw          $a0, 0x250($s2)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 592), ctx->pc = 0x14AB7Cu)))));
        // 0x14ab80: 0x30820400  andi        $v0, $a0, 0x400
        SET_GPR_U64(ctx, 2, bb_r4 & (uint64_t)(uint16_t)1024);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x14ab84: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x14ab84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x14ab88: 0x30820080  andi        $v0, $a0, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
        if (branch_taken_0x14ab84) {
            ctx->pc = 0x14ABACu;
            goto label_14abac;
        }
    }
    ctx->pc = 0x14AB8Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x14ab8c: 0x8e230414  lw          $v1, 0x414($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1044), ctx->pc = 0x14AB8Cu)))));
        // 0x14ab90: 0x8c620034  lw          $v0, 0x34($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 52), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x14AB90u)))));
        // 0x14ab94: 0x3c030100  lui         $v1, 0x100
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)256 << 16)))));
        // 0x14ab98: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x14ab9c: 0x2102b  sltu        $v0, $zero, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)GPR_U64(ctx, 0) < (uint64_t)bb_r2) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x14aba0: 0x56e20024  bnel        $s7, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x14aba0u;
    {
        const bool branch_taken_0x14aba0 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        if (branch_taken_0x14aba0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14ABA0u;
            // 0x14aba4: 0x8e310404  lw          $s1, 0x404($s1) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1028), 0x14aba4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14AC34u;
            goto label_14ac34;
        }
    }
    // 0x14aba8: 0x30820080  andi        $v0, $a0, 0x80
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)128);
label_14abac:
    // 0x14abac: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x14abacu;
    {
        const bool branch_taken_0x14abac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x14abac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14ABACu;
            // 0x14abb0: 0x8e420250  lw          $v0, 0x250($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 592), 0x14abb0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14ABC4u;
            goto label_14abc4;
        }
    }
    // 0x14abb4: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14abb8: 0xc052d34  jal         func_14B4D0
    SET_GPR_U32(ctx, 31, 0x14ABC0u);
    // 0x14abbc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setNodeMaterial_0x14b4d0, 0x14b4d0u, 0x14abc0u)) {
        return;
    }
label_14abc0:
    // 0x14abc0: 0x8e420250  lw          $v0, 0x250($s2)
    ctx->pc = 0x14abc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 592), 0x14abc0u));
label_14abc4:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x14abc4: 0x3c030040  lui         $v1, 0x40
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64 << 16)))));
        // 0x14abc8: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x14abcc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x14abcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x14abd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x14abcc) {
            ctx->pc = 0x14ABDCu;
            goto label_14abdc;
        }
    }
    // 0x14abd4: 0xc052d76  jal         func_14B5D8
    SET_GPR_U32(ctx, 31, 0x14ABDCu);
    // 0x14abd8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &ForwardAttackByMode_14B5D8_0x14b5d8, 0x14b5d8u, 0x14abdcu)) {
        return;
    }
label_14abdc:
    // 0x14abdc: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14abe0: 0xc052fbe  jal         func_14BEF8
    SET_GPR_U32(ctx, 31, 0x14ABE8u);
    // 0x14abe4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_nodeLayer_0x14bef8, 0x14bef8u, 0x14abe8u)) {
        return;
    }
    ctx->pc = 0x14ABE8u;
label_14abe8:
    {
        uint64_t bb_r16 = 0;
        // 0x14abe8: 0x40802d  daddu       $s0, $v0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x14abec: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x14abf0: 0x21e2825  or          $a1, $s0, $fp
        SET_GPR_U64(ctx, 5, bb_r16 | GPR_U64(ctx, 30));
        // 0x14abf4: 0xc0556ba  jal         func_155AE8
        SET_GPR_U32(ctx, 31, 0x14ABFCu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x14abf8: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00155AE8_0x155ae8, 0x155ae8u, 0x14abfcu)) {
        return;
    }
    ctx->pc = 0x14ABFCu;
label_14abfc:
    // 0x14abfc: 0x52900007  beql        $s4, $s0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x14abfc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 16));
        if (branch_taken_0x14abfc) {
            // 0x14ac00: 0x220982d  daddu       $s3, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x14AC1Cu;
            goto label_14ac1c;
        }
    }
    ctx->pc = 0x14AC04u;
    // 0x14ac04: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x14ac04 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        // 0x14ac08: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x14ac04) {
            ctx->pc = 0x14AC18u;
            goto label_14ac18;
        }
    }
    // 0x14ac0c: 0x280282d  daddu       $a1, $s4, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ac10: 0xc0556ba  jal         func_155AE8
    SET_GPR_U32(ctx, 31, 0x14AC18u);
    // 0x14ac14: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00155AE8_0x155ae8, 0x155ae8u, 0x14ac18u)) {
        return;
    }
label_14ac18:
    // 0x14ac18: 0x220982d  daddu       $s3, $s1, $zero
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_14ac1c:
    // 0x14ac1c: 0x200a02d  daddu       $s4, $s0, $zero
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ac20: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ac24: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ac28: 0xc052e04  jal         func_14B810
    SET_GPR_U32(ctx, 31, 0x14AC30u);
    // 0x14ac2c: 0x163403  sra         $a2, $s6, 16 (Delay Slot)
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 22), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0014B810_0x14b810, 0x14b810u, 0x14ac30u)) {
        return;
    }
label_14ac30:
    // 0x14ac30: 0x8e310404  lw          $s1, 0x404($s1)
    SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1028), 0x14ac30u));
label_14ac34:
    // 0x14ac34: 0x5620ffce  bnel        $s1, $zero, . + 4 + (-0x32 << 2)
    ctx->pc = 0x14ac34u;
    {
        const bool branch_taken_0x14ac34 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x14ac34) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14AC34u;
            // 0x14ac38: 0x8e220380  lw          $v0, 0x380($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 896), 0x14ac38u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14AB70u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_14ab70;
        }
    }
    ctx->pc = 0x14AC3Cu;
label_14ac3c:
    // 0x14ac3c: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x14ac3c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        // 0x14ac40: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x14ac3c) {
            ctx->pc = 0x14AC50u;
            goto label_14ac50;
        }
    }
    // 0x14ac44: 0x280282d  daddu       $a1, $s4, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ac48: 0xc0556ba  jal         func_155AE8
    SET_GPR_U32(ctx, 31, 0x14AC50u);
    // 0x14ac4c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00155AE8_0x155ae8, 0x155ae8u, 0x14ac50u)) {
        return;
    }
label_14ac50:
    // 0x14ac50: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x14ac54: 0xc0531ae  jal         func_14C6B8
    SET_GPR_U32(ctx, 31, 0x14AC5Cu);
    // 0x14ac58: 0x162c03  sra         $a1, $s6, 16 (Delay Slot)
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 22), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_queuePacket_0x14c6b8, 0x14c6b8u, 0x14ac5cu)) {
        return;
    }
    ctx->pc = 0x14AC5Cu;
label_14ac5c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x14ac5c: 0x7bb00090  lq          $s0, 0x90($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 144), ctx->pc = 0x14AC5Cu));
        // 0x14ac60: 0x7bb10080  lq          $s1, 0x80($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 128), ctx->pc = 0x14AC60u));
        // 0x14ac64: 0x7bb20070  lq          $s2, 0x70($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), ctx->pc = 0x14AC64u));
        // 0x14ac68: 0x7bb30060  lq          $s3, 0x60($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x14AC68u));
        // 0x14ac6c: 0x7bb40050  lq          $s4, 0x50($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x14AC6Cu));
        // 0x14ac70: 0x7bb50040  lq          $s5, 0x40($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x14AC70u));
        // 0x14ac74: 0x7bb60030  lq          $s6, 0x30($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x14AC74u));
        // 0x14ac78: 0x7bb70020  lq          $s7, 0x20($sp)
        SET_GPR_VEC(ctx, 23, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x14AC78u));
        // 0x14ac7c: 0x7bbe0010  lq          $fp, 0x10($sp)
        SET_GPR_VEC(ctx, 30, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x14AC7Cu));
        // 0x14ac80: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x14AC80u));
    }
    // 0x14ac84: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x14ac88: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14AC84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x14ac8c: 0x0  nop
    // NOP
    ctx->pc = 0x14ac90u;
}