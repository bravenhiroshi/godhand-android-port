#include "godhand/frame_patches.h"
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

// Function: func_00237AB0
// Address: 0x237ab0 - 0x237e90
void func_00237AB0_0x237ab0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237AB0_0x237ab0");
#endif

    if (__builtin_expect(ctx->pc != 0x237ab0u, 0)) {
        switch (ctx->pc) {
            case 0x237accu: goto label_237acc;
            case 0x237ae4u: goto label_237ae4;
            case 0x237b70u: goto label_237b70;
            case 0x237b88u: goto label_237b88;
            case 0x237bdcu: goto label_237bdc;
            case 0x237bf8u: goto label_237bf8;
            case 0x237c08u: goto label_237c08;
            case 0x237c20u: goto label_237c20;
            case 0x237c2cu: goto label_237c2c;
            case 0x237d28u: goto label_237d28;
            case 0x237d68u: goto label_237d68;
            case 0x237dd8u: goto label_237dd8;
            case 0x237e20u: goto label_237e20;
            case 0x237e3cu: goto label_237e3c;
            case 0x237e68u: goto label_237e68;
            case 0x237e74u: goto label_237e74;
            default: break;
        }
    }


    // 0x237ab0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x237ab4: 0x7fb00020  sq          $s0, 0x20($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16), 0x237ab4u);
    // 0x237ab8: 0x80802d  daddu       $s0, $a0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237abc: 0x7fb10010  sq          $s1, 0x10($sp)
    WRITE128_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17), 0x237abcu);
    // 0x237ac0: 0xffbf0000  sd          $ra, 0x0($sp)
    WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x237ac0u);
    // 0x237ac4: 0xc0b6dac  jal         func_2DB6B0
    SET_GPR_U32(ctx, 31, 0x237ACCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237AC4u;
    // 0x237ac8: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 29), 48), bits, 0x237ac8u); }
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Getplayer_0x2db6b0, 0x2db6b0u, 0x237accu)) {
        return;
    }
label_237acc:
    // 0x237acc: 0x3c040046  lui         $a0, 0x46
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x237ad0: 0x40882d  daddu       $s1, $v0, $zero
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237ad4: 0x24842fc0  addiu       $a0, $a0, 0x2FC0
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12224));
    // 0x237ad8: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237adc: 0xc04d476  jal         func_1351D8
    SET_GPR_U32(ctx, 31, 0x237AE4u);
    // 0x237ae0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1351D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1351D8u, 0x237ADCu, 0x237AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_237ae4:
    // 0x237ae4: 0x8e0316d0  lw          $v1, 0x16D0($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5840), 0x237ae4u));
    // 0x237ae8: 0x3c020002  lui         $v0, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x237aec: 0x34421000  ori         $v0, $v0, 0x1000
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x237af0: 0x3c014040  lui         $at, 0x4040
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x237af4: 0x44810000  mtc1        $at, $f0
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x237af8: 0x621825  or          $v1, $v1, $v0
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x237afc: 0x920502f6  lbu         $a1, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x237afcu));
    // 0x237b00: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237b04: 0xae0316d0  sw          $v1, 0x16D0($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 5840), GPR_U32(ctx, 3), 0x237b04u);
    // 0x237b08: 0x10a40039  beq         $a1, $a0, . + 4 + (0x39 << 2)
    ctx->pc = 0x237B08u;
    {
        const bool branch_taken_0x237b08 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x237B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B08u;
        // 0x237b0c: 0xe600054c  swc1        $f0, 0x54C($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32_PC(ADD32(GPR_U32(ctx, 16), 1356), bits, 0x237b0cu); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x237b08) {
            ctx->pc = 0x237BF0u;
            goto label_237bf0;
        }
    }
    // 0x237b10: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x237b10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x237b14: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x237b14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x237b14) {
            // 0x237b18: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->pc = 0x237B2Cu;
            goto label_237b2c;
        }
    }
    // 0x237b1c: 0x50a00009  beql        $a1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x237B1Cu;
    {
        const bool branch_taken_0x237b1c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x237b1c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237B1Cu;
            // 0x237b20: 0x8e020304  lw          $v0, 0x304($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x237b20u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237B44u;
            goto label_237b44;
        }
    }
    // 0x237b24: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x237B24u;
    {
        const bool branch_taken_0x237b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B24u;
        // 0x237b28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x237b28u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237b24) {
            ctx->pc = 0x237E78u;
            goto label_237e78;
        }
    }
    ctx->pc = 0x237B2Cu;
label_237b2c:
    // 0x237b2c: 0x10a200b0  beq         $a1, $v0, . + 4 + (0xB0 << 2)
    {
        const bool branch_taken_0x237b2c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        // 0x237b30: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x237b2c) {
            ctx->pc = 0x237DF0u;
            goto label_237df0;
        }
    }
    ctx->pc = 0x237B34u;
    // 0x237b34: 0x10a200bf  beq         $a1, $v0, . + 4 + (0xBF << 2)
    {
        const bool branch_taken_0x237b34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x237b34) {
            ctx->pc = 0x237E34u;
            goto label_237e34;
        }
    }
    // 0x237b3c: 0x100000ce  b           . + 4 + (0xCE << 2)
    ctx->pc = 0x237B3Cu;
    {
        const bool branch_taken_0x237b3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B3Cu;
        // 0x237b40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x237b40u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237b3c) {
            ctx->pc = 0x237E78u;
            goto label_237e78;
        }
    }
label_237b44:
    // 0x237b44: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237b48: 0xa2001864  sb          $zero, 0x1864($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 6244), (uint8_t)GPR_U32(ctx, 0), 0x237b48u);
    // 0x237b4c: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237b50: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x237b54: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237b58: 0x8c452118  lw          $a1, 0x2118($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8472), 0x237b58u));
    // 0x237b5c: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237b60: 0x8c46211c  lw          $a2, 0x211C($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8476), 0x237b60u));
    // 0x237b64: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x237b68: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x237B70u);
    // 0x237b6c: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x237b70u)) {
        return;
    }
label_237b70:
    // 0x237b70: 0x2402003c  addiu       $v0, $zero, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x237b74: 0xa6000568  sh          $zero, 0x568($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1384), (uint16_t)GPR_U32(ctx, 0), 0x237b74u);
    // 0x237b78: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x237b7c: 0xa602056e  sh          $v0, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 2), 0x237b7cu);
    // 0x237b80: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x237B88u);
    // 0x237b84: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x237b88u)) {
        return;
    }
label_237b88:
    // 0x237b88: 0x2443ffff  addiu       $v1, $v0, -0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x237b8c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x237b8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x237b90: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x237b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x237b94: 0x3c020044  lui         $v0, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)68 << 16));
        if (branch_taken_0x237b90) {
            ctx->pc = 0x237BB0u;
            goto label_237bb0;
        }
    }
    // 0x237b98: 0x31880  sll         $v1, $v1, 2
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x237b9c: 0x2442a320  addiu       $v0, $v0, -0x5CE0
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943520));
    // 0x237ba0: 0x621821  addu        $v1, $v1, $v0
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x237ba4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x237ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 0), 0x237ba4u));
    // 0x237ba8: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x237BB0u: goto label_237bb0;
            case 0x237BB8u: goto label_237bb8;
            case 0x237BC0u: goto label_237bc0;
            case 0x237BC8u: goto label_237bc8;
            case 0x237BD0u: goto label_237bd0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237BA8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x237BB0u;
label_237bb0:
    // 0x237bb0: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x237bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x237bb4: 0x24020039  addiu       $v0, $zero, 0x39 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 57));
        if (branch_taken_0x237bb0) {
            ctx->pc = 0x237BD4u;
            goto label_237bd4;
        }
    }
    ctx->pc = 0x237BB8u;
label_237bb8:
    // 0x237bb8: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x237bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x237bbc: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        if (branch_taken_0x237bb8) {
            ctx->pc = 0x237BD4u;
            goto label_237bd4;
        }
    }
    ctx->pc = 0x237BC0u;
label_237bc0:
    // 0x237bc0: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x237bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x237bc4: 0x24020043  addiu       $v0, $zero, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        if (branch_taken_0x237bc0) {
            ctx->pc = 0x237BD4u;
            goto label_237bd4;
        }
    }
    ctx->pc = 0x237BC8u;
label_237bc8:
    // 0x237bc8: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x237bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x237bcc: 0x24020043  addiu       $v0, $zero, 0x43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
        if (branch_taken_0x237bc8) {
            ctx->pc = 0x237BD4u;
            goto label_237bd4;
        }
    }
label_237bd0:
    // 0x237bd0: 0x24020048  addiu       $v0, $zero, 0x48
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_237bd4:
    // 0x237bd4: 0xc0c73f8  jal         func_31CFE0
    SET_GPR_U32(ctx, 31, 0x237BDCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237BD4u;
    // 0x237bd8: 0xa602056a  sh          $v0, 0x56A($s0) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 2), 0x237bd8u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &irand_0x31cfe0, 0x31cfe0u, 0x237bdcu)) {
        return;
    }
label_237bdc:
    // 0x237bdc: 0x920302f6  lbu         $v1, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x237bdcu));
    // 0x237be0: 0x30420003  andi        $v0, $v0, 0x3
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x237be4: 0xa602056c  sh          $v0, 0x56C($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1388), (uint16_t)GPR_U32(ctx, 2), 0x237be4u);
    // 0x237be8: 0x24630001  addiu       $v1, $v1, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x237bec: 0xa20302f6  sb          $v1, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 3), 0x237becu);
label_237bf0:
    // 0x237bf0: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x237BF8u);
    // 0x237bf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x237BF0u, 0x237BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237BF8u;
label_237bf8:
    // 0x237bf8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x237bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x237bfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x237bf8) {
            ctx->pc = 0x237C10u;
            goto label_237c10;
        }
    }
    // 0x237c00: 0xc09d3fa  jal         func_274FE8
    SET_GPR_U32(ctx, 31, 0x237C08u);
    // 0x237c04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00274FE8_0x274fe8, 0x274fe8u, 0x237c08u)) {
        return;
    }
label_237c08:
    // 0x237c08: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x237C08u;
    {
        const bool branch_taken_0x237c08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237C08u;
        // 0x237c0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x237c0cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237c08) {
            ctx->pc = 0x237E78u;
            goto label_237e78;
        }
    }
label_237c10:
    // 0x237c10: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x237c14: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x237c18: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x237C20u);
    // 0x237c1c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x237C18u, 0x237C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_237c20:
    // 0x237c20: 0x4600a306  mov.s       $f12, $f20
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x237c24: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x237C2Cu);
    // 0x237c28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x237C24u, 0x237C2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_237c2c:
    // 0x237c2c: 0x8602056a  lh          $v0, 0x56A($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1386), 0x237c2cu));
    // 0x237c30: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x237C30u;
    {
        const bool branch_taken_0x237c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x237C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237C30u;
        // 0x237c34: 0x9603056a  lhu         $v1, 0x56A($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1386), 0x237c34u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237c30) {
            ctx->pc = 0x237C44u;
            goto label_237c44;
        }
    }
    // 0x237c38: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x237c38u;
    if (ps2xPatchFlag("fps60")) {
        static PS2Runtime::RecompiledFunction hook = nullptr;
        if (!hook) hook = ps2xHostHook("km_fps60_countdown");
        if (hook) hook(rdram, ctx, runtime);
    } else {
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    }
    // 0x237c3c: 0x1000004a  b           . + 4 + (0x4A << 2)
    ctx->pc = 0x237C3Cu;
    {
        const bool branch_taken_0x237c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237C3Cu;
        // 0x237c40: 0xa602056a  sh          $v0, 0x56A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 2), 0x237c40u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x237c3c) {
            ctx->pc = 0x237D68u;
            goto label_237d68;
        }
    }
label_237c44:
    // 0x237c44: 0x8622054a  lh          $v0, 0x54A($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x237c44u));
    // 0x237c48: 0x58400048  blezl       $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x237C48u;
    {
        const bool branch_taken_0x237c48 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x237c48) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237C48u;
            // 0x237c4c: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x237c4cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237D6Cu;
            goto label_237d6c;
        }
    }
    // 0x237c50: 0x86020568  lh          $v0, 0x568($s0)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1384), 0x237c50u));
    // 0x237c54: 0x54400045  bnel        $v0, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x237C54u;
    {
        const bool branch_taken_0x237c54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237c54) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237C54u;
            // 0x237c58: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x237c58u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237D6Cu;
            goto label_237d6c;
        }
    }
    // 0x237c5c: 0x8603056c  lh          $v1, 0x56C($s0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1388), 0x237c5cu));
    // 0x237c60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x237c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237c64: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x237c64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x237c68: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        if (branch_taken_0x237c64) {
            ctx->pc = 0x237CB8u;
            goto label_237cb8;
        }
    }
    ctx->pc = 0x237C6Cu;
    // 0x237c6c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x237c6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237c6c) {
            // 0x237c70: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
            ctx->pc = 0x237C88u;
            goto label_237c88;
        }
    }
    // 0x237c74: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x237c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x237c78: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x237c78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x237c7c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x237c78) {
            ctx->pc = 0x237CECu;
            goto label_237cec;
        }
    }
    ctx->pc = 0x237C80u;
    // 0x237c80: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    {
        const bool branch_taken_0x237c80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x237c84: 0x3c030074  lui         $v1, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x237c80) {
            ctx->pc = 0x237D30u;
            goto label_237d30;
        }
    }
label_237c88:
    // 0x237c88: 0x8c6274a8  lw          $v0, 0x74A8($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 29864), 0x237c88u));
    // 0x237c8c: 0x304200d0  andi        $v0, $v0, 0xD0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)208);
    // 0x237c90: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x237C90u;
    {
        const bool branch_taken_0x237c90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237c90) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237C90u;
            // 0x237c94: 0xa600056a  sh          $zero, 0x56A($s0) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 0), 0x237c94u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x237C98u;
            goto label_237c98;
        }
    }
label_237c98:
    // 0x237c98: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x237c9c: 0x3c080023  lui         $t0, 0x23
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)35 << 16));
    // 0x237ca0: 0x24848288  addiu       $a0, $a0, -0x7D78
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935176));
    // 0x237ca4: 0x250876c0  addiu       $t0, $t0, 0x76C0
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 30400));
    // 0x237ca8: 0x2405000b  addiu       $a1, $zero, 0xB
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x237cac: 0x24060025  addiu       $a2, $zero, 0x25
    ctx->pc = 0x237cacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x237cb0: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x237cb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x237cb4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x237cb0) {
            ctx->pc = 0x237D1Cu;
            goto label_237d1c;
        }
    }
label_237cb8:
    // 0x237cb8: 0x3c030074  lui         $v1, 0x74
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
    // 0x237cbc: 0x8c6274a8  lw          $v0, 0x74A8($v1)
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7474A8u));
    // 0x237cc0: 0x304200e0  andi        $v0, $v0, 0xE0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)224);
    // 0x237cc4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x237CC4u;
    {
        const bool branch_taken_0x237cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237cc4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237CC4u;
            // 0x237cc8: 0xa600056a  sh          $zero, 0x56A($s0) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 0), 0x237cc8u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x237CCCu;
            goto label_237ccc;
        }
    }
label_237ccc:
    // 0x237ccc: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x237cd0: 0x3c080023  lui         $t0, 0x23
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)35 << 16));
    // 0x237cd4: 0x24848288  addiu       $a0, $a0, -0x7D78
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935176));
    // 0x237cd8: 0x250876c0  addiu       $t0, $t0, 0x76C0
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 30400));
    // 0x237cdc: 0x2405000b  addiu       $a1, $zero, 0xB
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x237ce0: 0x24060025  addiu       $a2, $zero, 0x25
    ctx->pc = 0x237ce0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x237ce4: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x237ce4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x237ce8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x237ce4) {
            ctx->pc = 0x237D1Cu;
            goto label_237d1c;
        }
    }
label_237cec:
    // 0x237cec: 0x3c030074  lui         $v1, 0x74
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)116 << 16));
    // 0x237cf0: 0x8c6274a8  lw          $v0, 0x74A8($v1)
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x7474A8u));
    // 0x237cf4: 0x304200b0  andi        $v0, $v0, 0xB0
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)176);
    // 0x237cf8: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x237CF8u;
    {
        const bool branch_taken_0x237cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237cf8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237CF8u;
            // 0x237cfc: 0xa600056a  sh          $zero, 0x56A($s0) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 0), 0x237cfcu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x237D00u;
            goto label_237d00;
        }
    }
label_237d00:
    // 0x237d00: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x237d04: 0x3c080023  lui         $t0, 0x23
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)35 << 16));
    // 0x237d08: 0x24848288  addiu       $a0, $a0, -0x7D78
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935176));
    // 0x237d0c: 0x250876c0  addiu       $t0, $t0, 0x76C0
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 30400));
    // 0x237d10: 0x2405000b  addiu       $a1, $zero, 0xB
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x237d14: 0x24060025  addiu       $a2, $zero, 0x25
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x237d18: 0x24070002  addiu       $a3, $zero, 0x2
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_237d1c:
    // 0x237d1c: 0x200482d  daddu       $t1, $s0, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237d20: 0xc07de16  jal         func_1F7858
    SET_GPR_U32(ctx, 31, 0x237D28u);
    // 0x237d24: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1F7858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7858u, 0x237D20u, 0x237D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_237d28:
    // 0x237d28: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x237D28u;
    {
        const bool branch_taken_0x237d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237D28u;
        // 0x237d2c: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x237d2cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237d28) {
            ctx->pc = 0x237D6Cu;
            goto label_237d6c;
        }
    }
label_237d30:
    // 0x237d30: 0x8c6274a8  lw          $v0, 0x74A8($v1)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 29864), 0x237d30u));
    // 0x237d34: 0x30420070  andi        $v0, $v0, 0x70
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)112);
    // 0x237d38: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x237D38u;
    {
        const bool branch_taken_0x237d38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x237d38) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237D38u;
            // 0x237d3c: 0xa600056a  sh          $zero, 0x56A($s0) (Delay Slot)
            WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 0), 0x237d3cu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x237D40u;
            goto label_237d40;
        }
    }
label_237d40:
    // 0x237d40: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x237d44: 0x3c080023  lui         $t0, 0x23
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)35 << 16));
    // 0x237d48: 0x24848288  addiu       $a0, $a0, -0x7D78
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935176));
    // 0x237d4c: 0x250876c0  addiu       $t0, $t0, 0x76C0
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 30400));
    // 0x237d50: 0x2405000b  addiu       $a1, $zero, 0xB
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x237d54: 0x24060025  addiu       $a2, $zero, 0x25
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x237d58: 0x24070003  addiu       $a3, $zero, 0x3
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x237d5c: 0x200482d  daddu       $t1, $s0, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237d60: 0xc07de16  jal         func_1F7858
    SET_GPR_U32(ctx, 31, 0x237D68u);
    // 0x237d64: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x1F7858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7858u, 0x237D60u, 0x237D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_237d68:
    // 0x237d68: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x237d68u));
label_237d6c:
    // 0x237d6c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x237d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x237d70: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x237d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x237d74: 0x240203e7  addiu       $v0, $zero, 0x3E7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 999));
        if (branch_taken_0x237d70) {
            ctx->pc = 0x237DA8u;
            goto label_237da8;
        }
    }
    // 0x237d78: 0x86030568  lh          $v1, 0x568($s0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1384), 0x237d78u));
    // 0x237d7c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x237D7Cu;
    {
        const bool branch_taken_0x237d7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x237D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237D7Cu;
        // 0x237d80: 0xa602056a  sh          $v0, 0x56A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1386), (uint16_t)GPR_U32(ctx, 2), 0x237d80u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x237d7c) {
            ctx->pc = 0x237D90u;
            goto label_237d90;
        }
    }
    // 0x237d84: 0x8622054a  lh          $v0, 0x54A($s1)
    SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 1354), 0x237d84u));
    // 0x237d88: 0x5c400008  bgtzl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x237D88u;
    {
        const bool branch_taken_0x237d88 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x237d88) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237D88u;
            // 0x237d8c: 0x960203ac  lhu         $v0, 0x3AC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x237d8cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237DACu;
            goto label_237dac;
        }
    }
label_237d90:
    // 0x237d90: 0x922202f6  lbu         $v0, 0x2F6($s1)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 758), 0x237d90u));
    // 0x237d94: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x237d98: 0xa22202f6  sb          $v0, 0x2F6($s1)
    WRITE8_PC(ADD32(GPR_U32(ctx, 17), 758), (uint8_t)GPR_U32(ctx, 2), 0x237d98u);
    // 0x237d9c: 0x920302f6  lbu         $v1, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x237d9cu));
    // 0x237da0: 0x24630001  addiu       $v1, $v1, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x237da4: 0xa20302f6  sb          $v1, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 3), 0x237da4u);
label_237da8:
    // 0x237da8: 0x960203ac  lhu         $v0, 0x3AC($s0)
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x237da8u));
label_237dac:
    // 0x237dac: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x237dacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x237db0: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    {
        const bool branch_taken_0x237db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x237db4: 0x24050032  addiu       $a1, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        if (branch_taken_0x237db0) {
            ctx->pc = 0x237E74u;
            goto label_237e74;
        }
    }
    // 0x237db8: 0x8e030214  lw          $v1, 0x214($s0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 532), 0x237db8u));
    // 0x237dbc: 0x302d  daddu       $a2, $zero, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237dc0: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237dc4: 0x846400a8  lh          $a0, 0xA8($v1)
    SET_GPR_S32(ctx, 4, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 168), 0x237dc4u));
    // 0x237dc8: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237dcc: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x237dccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 172), 0x237dccu));
    // 0x237dd0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x237DD8u);
        // 0x237dd4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x237DD0u, 0x237DD8u, "JALR")) {
            return;
        }
    }
label_237dd8:
    // 0x237dd8: 0x8603054a  lh          $v1, 0x54A($s0)
    SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 1354), 0x237dd8u));
    // 0x237ddc: 0x5c600026  bgtzl       $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x237DDCu;
    {
        const bool branch_taken_0x237ddc = (GPR_S64(ctx, 3) > 0);
        if (branch_taken_0x237ddc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x237DDCu;
            // 0x237de0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x237de0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x237E78u;
            goto label_237e78;
        }
    }
    // 0x237de4: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x237de8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x237DE8u;
    {
        const bool branch_taken_0x237de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x237DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237DE8u;
        // 0x237dec: 0xa602054a  sh          $v0, 0x54A($s0) (Delay Slot)
        WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1354), (uint16_t)GPR_U32(ctx, 2), 0x237decu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x237de8) {
            ctx->pc = 0x237E74u;
            goto label_237e74;
        }
    }
label_237df0:
    // 0x237df0: 0x8e020304  lw          $v0, 0x304($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 772), 0x237df0u));
    // 0x237df4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237df8: 0xa2001864  sb          $zero, 0x1864($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 6244), (uint8_t)GPR_U32(ctx, 0), 0x237df8u);
    // 0x237dfc: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237e00: 0x44806000  mtc1        $zero, $f12
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x237e04: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237e08: 0x8c452120  lw          $a1, 0x2120($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8480), 0x237e08u));
    // 0x237e0c: 0x482d  daddu       $t1, $zero, $zero
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237e10: 0x8c462124  lw          $a2, 0x2124($v0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 8484), 0x237e10u));
    // 0x237e14: 0xa22821  addu        $a1, $a1, $v0
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x237e18: 0xc0aa15e  jal         func_2A8578
    SET_GPR_U32(ctx, 31, 0x237E20u);
    // 0x237e1c: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002A8578_0x2a8578, 0x2a8578u, 0x237e20u)) {
        return;
    }
label_237e20:
    // 0x237e20: 0x920202f6  lbu         $v0, 0x2F6($s0)
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 758), 0x237e20u));
    // 0x237e24: 0x2403003c  addiu       $v1, $zero, 0x3C
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x237e28: 0xa603056e  sh          $v1, 0x56E($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 1390), (uint16_t)GPR_U32(ctx, 3), 0x237e28u);
    // 0x237e2c: 0x24420001  addiu       $v0, $v0, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x237e30: 0xa20202f6  sb          $v0, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 2), 0x237e30u);
label_237e34:
    // 0x237e34: 0xc055f06  jal         func_157C18
    SET_GPR_U32(ctx, 31, 0x237E3Cu);
    // 0x237e38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x157C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x157C18u, 0x237E34u, 0x237E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237E3Cu;
label_237e3c:
    // 0x237e3c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x237e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x237e40: 0x2402006c  addiu       $v0, $zero, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
        if (branch_taken_0x237e3c) {
            ctx->pc = 0x237E54u;
            goto label_237e54;
        }
    }
    // 0x237e44: 0xa20002f4  sb          $zero, 0x2F4($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 756), (uint8_t)GPR_U32(ctx, 0), 0x237e44u);
    // 0x237e48: 0xa20202f5  sb          $v0, 0x2F5($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 757), (uint8_t)GPR_U32(ctx, 2), 0x237e48u);
    // 0x237e4c: 0xa20002f6  sb          $zero, 0x2F6($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 758), (uint8_t)GPR_U32(ctx, 0), 0x237e4cu);
    // 0x237e50: 0xa20002f7  sb          $zero, 0x2F7($s0)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 759), (uint8_t)GPR_U32(ctx, 0), 0x237e50u);
label_237e54:
    // 0x237e54: 0x3c013f80  lui         $at, 0x3F80
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x237e58: 0x4481a000  mtc1        $at, $f20
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x237e5c: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237e60: 0xc053e7c  jal         func_14F9F0
    SET_GPR_U32(ctx, 31, 0x237E68u);
    // 0x237e64: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F9F0u, 0x237E60u, 0x237E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_237e68:
    // 0x237e68: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237e6c: 0xc053e4a  jal         func_14F928
    SET_GPR_U32(ctx, 31, 0x237E74u);
    // 0x237e70: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->pc = 0x14F928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F928u, 0x237E6Cu, 0x237E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_237e74:
    // 0x237e74: 0x7bb00020  lq          $s0, 0x20($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x237e74u));
label_237e78:
    // 0x237e78: 0x7bb10010  lq          $s1, 0x10($sp)
    SET_GPR_VEC(ctx, 17, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x237e78u));
    // 0x237e7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x237e7cu));
    // 0x237e80: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x237e80u;
    { uint32_t bits = READ32_PC(ADD32(GPR_U32(ctx, 29), 48), 0x237e80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x237e84: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x237e88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x237e8c: 0x0  nop
    // NOP
    ctx->pc = 0x237e90u;
}