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

// Function: func_00332C00
// Address: 0x332c00 - 0x332d78
void func_00332C00_0x332c00(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00332C00_0x332c00");
#endif

    if (__builtin_expect(ctx->pc != 0x332c00u, 0)) {
        switch (ctx->pc) {
            case 0x332c50u: goto label_332c50;
            case 0x332c70u: goto label_332c70;
            case 0x332c84u: goto label_332c84;
            case 0x332ca4u: goto label_332ca4;
            case 0x332cb4u: goto label_332cb4;
            case 0x332cbcu: goto label_332cbc;
            case 0x332cc4u: goto label_332cc4;
            case 0x332cccu: goto label_332ccc;
            case 0x332cd8u: goto label_332cd8;
            case 0x332cf0u: goto label_332cf0;
            case 0x332cf8u: goto label_332cf8;
            default: break;
        }
    }

    ctx->pc = 0x332c00u;

    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x332c00: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x332c04: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x332C04u);
        // 0x332c08: 0x80902d  daddu       $s2, $a0, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x332c0c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x332C0Cu);
        // 0x332c10: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x332C10u);
        // 0x332c14: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x332C14u);
        // 0x332c18: 0xffb40020  sd          $s4, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x332C18u);
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x332c1c: 0x16400004  bnez        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x332c1cu;
    {
        const bool branch_taken_0x332c1c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x332C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332C1Cu;
        // 0x332c20: 0xffbf0028  sd          $ra, 0x28($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31), 0x332c20u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x332c1c) {
            ctx->pc = 0x332C30u;
            goto label_332c30;
        }
    }
    // 0x332c24: 0x3c050045  lui         $a1, 0x45
    ctx->pc = 0x332c24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x332c28: 0x1000000f  b           . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x332c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x332c2c: 0x24a54380  addiu       $a1, $a1, 0x4380 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17280));
        if (branch_taken_0x332c28) {
            ctx->pc = 0x332C68u;
            goto label_332c68;
        }
    }
    ctx->pc = 0x332C30u;
label_332c30:
    // 0x332c30: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x332c30 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x332c34: 0x3c050045  lui         $a1, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x332c30) {
            ctx->pc = 0x332C48u;
            goto label_332c48;
        }
    }
    // 0x332c38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x332c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332c3c: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x332c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x332c40: 0x24a543a8  addiu       $a1, $a1, 0x43A8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17320));
        if (branch_taken_0x332c3c) {
            ctx->pc = 0x332C68u;
            goto label_332c68;
        }
    }
    // 0x332c44: 0x0  nop
    // NOP
label_332c48:
    // 0x332c48: 0xc0ccaea  jal         func_332BA8
    SET_GPR_U32(ctx, 31, 0x332C50u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00332BA8_0x332ba8, 0x332ba8u, 0x332c50u)) {
        return;
    }
label_332c50:
    // 0x332c50: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x332c50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332c54: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x332c54 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x332c58: 0x26330020  addiu       $s3, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        if (branch_taken_0x332c54) {
            ctx->pc = 0x332C78u;
            goto label_332c78;
        }
    }
    ctx->pc = 0x332C5Cu;
    {
        uint64_t bb_r5 = 0;
        // 0x332c5c: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x332c60: 0x202d  daddu       $a0, $zero, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x332c64: 0x24a543d0  addiu       $a1, $a1, 0x43D0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 17360)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_332c68:
    // 0x332c68: 0xc0cca02  jal         func_332808
    SET_GPR_U32(ctx, 31, 0x332C70u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00332808_0x332808, 0x332808u, 0x332c70u)) {
        return;
    }
    ctx->pc = 0x332C70u;
label_332c70:
    // 0x332c70: 0x10000039  b           . + 4 + (0x39 << 2)
    {
        const bool branch_taken_0x332c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x332c74: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x332c70) {
            ctx->pc = 0x332D58u;
            goto label_332d58;
        }
    }
label_332c78:
    // 0x332c78: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332c7c: 0xc0ccf00  jal         func_333C00
    SET_GPR_U32(ctx, 31, 0x332C84u);
    // 0x332c80: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00333C00_0x333c00, 0x333c00u, 0x332c84u)) {
        return;
    }
label_332c84:
    // 0x332c84: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x332c84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 36), 0x332c84u));
    // 0x332c88: 0x14a0001f  bnez        $a1, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x332c88 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        // 0x332c8c: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x332c88) {
            ctx->pc = 0x332D08u;
            goto label_332d08;
        }
    }
    ctx->pc = 0x332C90u;
    {
        uint64_t bb_r16 = 0;
        // 0x332c90: 0x3c10003e  lui         $s0, 0x3E
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x332c94: 0x240202d  daddu       $a0, $s2, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        // 0x332c98: 0x26109c90  addiu       $s0, $s0, -0x6370
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294941840)))));
        // 0x332c9c: 0xc0ccce4  jal         func_333390
        SET_GPR_U32(ctx, 31, 0x332CA4u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x332ca0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00333390_0x333390, 0x333390u, 0x332ca4u)) {
        return;
    }
label_332ca4:
    // 0x332ca4: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x332ca8: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332cac: 0xc0c9832  jal         func_3260C8
    SET_GPR_U32(ctx, 31, 0x332CB4u);
    // 0x332cb0: 0x24844400  addiu       $a0, $a0, 0x4400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17408));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003260C8_0x3260c8, 0x3260c8u, 0x332cb4u)) {
        return;
    }
label_332cb4:
    // 0x332cb4: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x332CBCu);
    // 0x332cb8: 0x34048300  ori         $a0, $zero, 0x8300 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33536);
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x332cbcu)) {
        return;
    }
label_332cbc:
    // 0x332cbc: 0xc0e6368  jal         func_398DA0
    SET_GPR_U32(ctx, 31, 0x332CC4u);
    // 0x332cc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x398DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x398DA0u, 0x332CBCu, 0x332CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_332cc4:
    // 0x332cc4: 0xc0cc71e  jal         func_331C78
    SET_GPR_U32(ctx, 31, 0x332CCCu);
    // 0x332cc8: 0x34048301  ori         $a0, $zero, 0x8301 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)33537);
    if (!runtime->callDirectStatic(rdram, ctx, &PushGlobalD8478History_331C78_0x331c78, 0x331c78u, 0x332cccu)) {
        return;
    }
label_332ccc:
    // 0x332ccc: 0x260202d  daddu       $a0, $s3, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332cd0: 0xc0cca0e  jal         func_332838
    SET_GPR_U32(ctx, 31, 0x332CD8u);
    // 0x332cd4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00332838_0x332838, 0x332838u, 0x332cd8u)) {
        return;
    }
label_332cd8:
    // 0x332cd8: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x332cd8u;
    {
        const bool branch_taken_0x332cd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x332cd8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x332CD8u;
            // 0x332cdc: 0xa2200001  sb          $zero, 0x1($s1) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 0), 0x332cdcu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x332D00u;
            goto label_332d00;
        }
    }
    // 0x332ce0: 0x3c050045  lui         $a1, 0x45
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
    // 0x332ce4: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x332ce8: 0xc0cca02  jal         func_332808
    SET_GPR_U32(ctx, 31, 0x332CF0u);
    // 0x332cec: 0x24a54428  addiu       $a1, $a1, 0x4428 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17448));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00332808_0x332808, 0x332808u, 0x332cf0u)) {
        return;
    }
label_332cf0:
    // 0x332cf0: 0xc0ccaf8  jal         func_332BE0
    SET_GPR_U32(ctx, 31, 0x332CF8u);
    // 0x332cf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Forward3A52F0_332BE0_0x332be0, 0x332be0u, 0x332cf8u)) {
        return;
    }
    ctx->pc = 0x332CF8u;
label_332cf8:
    // 0x332cf8: 0x10000017  b           . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x332cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x332cfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x332cf8) {
            ctx->pc = 0x332D58u;
            goto label_332d58;
        }
    }
label_332d00:
    // 0x332d00: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x332d00u;
    {
        const bool branch_taken_0x332d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x332D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332D00u;
        // 0x332d04: 0x8e250024  lw          $a1, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 36), 0x332d04u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x332d00) {
            ctx->pc = 0x332D10u;
            goto label_332d10;
        }
    }
    ctx->pc = 0x332D08u;
label_332d08:
    {
        uint64_t bb_r2 = 0;
        // 0x332d08: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x332d0c: 0xa2220001  sb          $v0, 0x1($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x332D0Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_332d10:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x332d10: 0x24a207ff  addiu       $v0, $a1, 0x7FF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 2047)))));
        // 0x332d14: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x332d18: 0x212c2  srl         $v0, $v0, 11
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 11)))));
        // 0x332d1c: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x332d20: 0xae220008  sw          $v0, 0x8($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x332D20u);
        // 0x332d24: 0xa2230000  sb          $v1, 0x0($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x332D24u);
        // 0x332d28: 0xae250004  sw          $a1, 0x4($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 4), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x332D28u);
        // 0x332d2c: 0xae20000c  sw          $zero, 0xC($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 12), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x332D2Cu);
        // 0x332d30: 0xae200018  sw          $zero, 0x18($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 24), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x332D30u);
        // 0x332d34: 0xae200010  sw          $zero, 0x10($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 16), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x332D34u);
        // 0x332d38: 0xae200014  sw          $zero, 0x14($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 20), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x332D38u);
        // 0x332d3c: 0xa2200002  sb          $zero, 0x2($s1)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 2), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x332D3Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x332d40: 0x16840004  bne         $s4, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x332d40u;
    {
        const bool branch_taken_0x332d40 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 4));
        ctx->pc = 0x332D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x332D40u;
        // 0x332d44: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0), 0x332d44u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x332d40) {
            ctx->pc = 0x332D54u;
            goto label_332d54;
        }
    }
    ctx->pc = 0x332D48u;
    {
        uint64_t bb_r2 = 0;
        // 0x332d48: 0x3c027fff  lui         $v0, 0x7FFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x332d4c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x332d50: 0xae220008  sw          $v0, 0x8($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 8), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x332D50u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_332d54:
    // 0x332d54: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x332d54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_332d58:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x332d58: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x332D58u));
        // 0x332d5c: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x332D5Cu));
        // 0x332d60: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x332D60u));
        // 0x332d64: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x332D64u));
        // 0x332d68: 0xdfb40020  ld          $s4, 0x20($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x332D68u));
        // 0x332d6c: 0xdfbf0028  ld          $ra, 0x28($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x332D6Cu));
    }
    // 0x332d70: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x332d74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x332D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x332D78u;
}