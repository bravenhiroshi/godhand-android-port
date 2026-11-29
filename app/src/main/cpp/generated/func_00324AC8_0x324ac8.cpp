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

// Function: func_00324AC8
// Address: 0x324ac8 - 0x324c50
void func_00324AC8_0x324ac8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00324AC8_0x324ac8");
#endif

    if (__builtin_expect(ctx->pc != 0x324ac8u, 0)) {
        switch (ctx->pc) {
            case 0x324b0cu: goto label_324b0c;
            case 0x324b14u: goto label_324b14;
            case 0x324b1cu: goto label_324b1c;
            case 0x324b24u: goto label_324b24;
            case 0x324b2cu: goto label_324b2c;
            case 0x324b34u: goto label_324b34;
            case 0x324b40u: goto label_324b40;
            case 0x324b50u: goto label_324b50;
            case 0x324b60u: goto label_324b60;
            case 0x324b68u: goto label_324b68;
            case 0x324b70u: goto label_324b70;
            case 0x324b78u: goto label_324b78;
            case 0x324b80u: goto label_324b80;
            case 0x324b88u: goto label_324b88;
            case 0x324b90u: goto label_324b90;
            case 0x324b98u: goto label_324b98;
            case 0x324ba0u: goto label_324ba0;
            case 0x324bb0u: goto label_324bb0;
            case 0x324bc4u: goto label_324bc4;
            case 0x324bccu: goto label_324bcc;
            default: break;
        }
    }

    ctx->pc = 0x324ac8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x324ac8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x324acc: 0x3c03003c  lui         $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x324ad0: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x324AD0u);
        // 0x324ad4: 0x24637400  addiu       $v1, $v1, 0x7400
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 29696)))));
        // 0x324ad8: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x324AD8u);
        // 0x324adc: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x324ADCu);
        // 0x324ae0: 0xffbf0018  sd          $ra, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x324AE0u);
        // 0x324ae4: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3C7400u)))));
        // 0x324ae8: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x324aec: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x324aecu;
    {
        const bool branch_taken_0x324aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x324AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x324AECu;
        // 0x324af0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2), 0x324af0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x324aec) {
            ctx->pc = 0x324BD8u;
            goto label_324bd8;
        }
    }
    ctx->pc = 0x324AF4u;
    {
        uint64_t bb_r16 = 0;
        // 0x324af4: 0x3c10003e  lui         $s0, 0x3E
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x324af8: 0x3c120045  lui         $s2, 0x45
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)69 << 16));
        // 0x324afc: 0x261084ac  addiu       $s0, $s0, -0x7B54
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 4294935724)))));
        // 0x324b00: 0x2411000f  addiu       $s1, $zero, 0xF
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x324b04: 0xc0ca6b2  jal         func_329AC8
    SET_GPR_U32(ctx, 31, 0x324B0Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x324B04u;
    // 0x324b08: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0), 0x324b08u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &ps2__InitSys_0x329ac8, 0x329ac8u, 0x324b0cu)) {
        return;
    }
label_324b0c:
    // 0x324b0c: 0xc0c98a8  jal         func_3262A0
    SET_GPR_U32(ctx, 31, 0x324B14u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj3260_Tramp_00337D20_D2A0_0x3262a0, 0x3262a0u, 0x324b14u)) {
        return;
    }
label_324b14:
    // 0x324b14: 0xc0cfd32  jal         func_33F4C8
    SET_GPR_U32(ctx, 31, 0x324B1Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033F4C8_0x33f4c8, 0x33f4c8u, 0x324b1cu)) {
        return;
    }
label_324b1c:
    // 0x324b1c: 0xc0c9e80  jal         func_327A00
    SET_GPR_U32(ctx, 31, 0x324B24u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00327A00_0x327a00, 0x327a00u, 0x324b24u)) {
        return;
    }
label_324b24:
    // 0x324b24: 0xc0cd798  jal         func_335E60
    SET_GPR_U32(ctx, 31, 0x324B2Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00335E60_0x335e60, 0x335e60u, 0x324b2cu)) {
        return;
    }
label_324b2c:
    // 0x324b2c: 0xc0cf99e  jal         func_33E678
    SET_GPR_U32(ctx, 31, 0x324B34u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B658_33E678_0x33e678, 0x33e678u, 0x324b34u)) {
        return;
    }
label_324b34:
    // 0x324b34: 0x24040002  addiu       $a0, $zero, 0x2
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x324b38: 0xc0cee4e  jal         func_33B938
    SET_GPR_U32(ctx, 31, 0x324B40u);
    // 0x324b3c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033B938_0x33b938, 0x33b938u, 0x324b40u)) {
        return;
    }
label_324b40:
    // 0x324b40: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x324b44: 0x8c457414  lw          $a1, 0x7414($v0)
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3C7414u));
    // 0x324b48: 0xc0cee4e  jal         func_33B938
    SET_GPR_U32(ctx, 31, 0x324B50u);
    // 0x324b4c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033B938_0x33b938, 0x33b938u, 0x324b50u)) {
        return;
    }
label_324b50:
    // 0x324b50: 0x3c02003c  lui         $v0, 0x3C
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
    // 0x324b54: 0x8c457408  lw          $a1, 0x7408($v0)
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x3C7408u));
    // 0x324b58: 0xc0cee4e  jal         func_33B938
    SET_GPR_U32(ctx, 31, 0x324B60u);
    // 0x324b5c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033B938_0x33b938, 0x33b938u, 0x324b60u)) {
        return;
    }
label_324b60:
    // 0x324b60: 0xc0cefb0  jal         func_33BEC0
    SET_GPR_U32(ctx, 31, 0x324B68u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033BEC0_0x33bec0, 0x33bec0u, 0x324b68u)) {
        return;
    }
label_324b68:
    // 0x324b68: 0xc0c9948  jal         func_326520
    SET_GPR_U32(ctx, 31, 0x324B70u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00326520_0x326520, 0x326520u, 0x324b70u)) {
        return;
    }
label_324b70:
    // 0x324b70: 0xc0cfc3c  jal         func_33F0F0
    SET_GPR_U32(ctx, 31, 0x324B78u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033F0F0_0x33f0f0, 0x33f0f0u, 0x324b78u)) {
        return;
    }
label_324b78:
    // 0x324b78: 0xc0ce2c4  jal         func_338B10
    SET_GPR_U32(ctx, 31, 0x324B80u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00338B10_0x338b10, 0x338b10u, 0x324b80u)) {
        return;
    }
label_324b80:
    // 0x324b80: 0xc0ce548  jal         func_339520
    SET_GPR_U32(ctx, 31, 0x324B88u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00339520_0x339520, 0x339520u, 0x324b88u)) {
        return;
    }
label_324b88:
    // 0x324b88: 0xc0ce844  jal         func_33A110
    SET_GPR_U32(ctx, 31, 0x324B90u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033A110_0x33a110, 0x33a110u, 0x324b90u)) {
        return;
    }
label_324b90:
    // 0x324b90: 0xc0cf9a4  jal         func_33E690
    SET_GPR_U32(ctx, 31, 0x324B98u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B670_33E690_0x33e690, 0x33e690u, 0x324b98u)) {
        return;
    }
label_324b98:
    // 0x324b98: 0xc0cf992  jal         func_33E648
    SET_GPR_U32(ctx, 31, 0x324BA0u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033E648_0x33e648, 0x33e648u, 0x324ba0u)) {
        return;
    }
    ctx->pc = 0x324BA0u;
label_324ba0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x324ba0: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x324ba4: 0x3c03003c  lui         $v1, 0x3C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x324ba8: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x324BA8u);
        // 0x324bac: 0x24707420  addiu       $s0, $v1, 0x7420
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 29728)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_324bb0:
    // 0x324bb0: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x324bb0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 0), 0x324bb0u));
    // 0x324bb4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x324bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x324bb4) {
            // 0x324bb8: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
            ctx->pc = 0x324BD0u;
            goto label_324bd0;
        }
    }
    // 0x324bbc: 0xc0cede4  jal         func_33B790
    SET_GPR_U32(ctx, 31, 0x324BC4u);
    // 0x324bc0: 0x26441b48  addiu       $a0, $s2, 0x1B48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 6984));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033B790_0x33b790, 0x33b790u, 0x324bc4u)) {
        return;
    }
label_324bc4:
    // 0x324bc4: 0xc0ca630  jal         func_3298C0
    SET_GPR_U32(ctx, 31, 0x324BCCu);
    // 0x324bc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003298C0_0x3298c0, 0x3298c0u, 0x324bccu)) {
        return;
    }
label_324bcc:
    // 0x324bcc: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x324bccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_324bd0:
    // 0x324bd0: 0x621fff7  bgez        $s1, . + 4 + (-0x9 << 2)
    {
        const bool branch_taken_0x324bd0 = (GPR_S64(ctx, 17) >= 0);
        // 0x324bd4: 0x261000c8  addiu       $s0, $s0, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 200));
        if (branch_taken_0x324bd0) {
            ctx->pc = 0x324BB0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_324bb0;
        }
    }
    ctx->pc = 0x324BD8u;
label_324bd8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x324bd8: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x324BD8u));
        // 0x324bdc: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x324BDCu));
        // 0x324be0: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x324BE0u));
        // 0x324be4: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x324BE4u));
    }
    // 0x324be8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x324bec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x324BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x324BF0u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x324bf0: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x324bf4: 0x0  nop
        // NOP
        // 0x324bf8: 0x27bd0030  addiu       $sp, $sp, 0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x324bfc: 0x0  nop
        // NOP
        // 0x324c00: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x324c04: 0x0  nop
        // NOP
        // 0x324c08: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x324c0c: 0x0  nop
        // NOP
        // 0x324c10: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x324c14: 0x0  nop
        // NOP
        // 0x324c18: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x324c1c: 0x0  nop
        // NOP
        // 0x324c20: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x324c24: 0x0  nop
        // NOP
        // 0x324c28: 0x27bd0030  addiu       $sp, $sp, 0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x324c2c: 0x0  nop
        // NOP
        // 0x324c30: 0x27bd0030  addiu       $sp, $sp, 0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x324c34: 0x0  nop
        // NOP
        // 0x324c38: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x324c3c: 0x0  nop
        // NOP
        // 0x324c40: 0x27bd0030  addiu       $sp, $sp, 0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x324c44: 0x0  nop
        // NOP
        // 0x324c48: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x324c4c: 0x0  nop
        // NOP
        ctx->pc = 0x324c50u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}