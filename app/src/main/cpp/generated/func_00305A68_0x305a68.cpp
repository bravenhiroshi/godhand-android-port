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

// Function: func_00305A68
// Address: 0x305a68 - 0x305b90
void func_00305A68_0x305a68(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00305A68_0x305a68");
#endif

    if (__builtin_expect(ctx->pc != 0x305a68u, 0)) {
        switch (ctx->pc) {
            case 0x305a84u: goto label_305a84;
            case 0x305a8cu: goto label_305a8c;
            case 0x305a94u: goto label_305a94;
            case 0x305a9cu: goto label_305a9c;
            case 0x305aa8u: goto label_305aa8;
            case 0x305ac8u: goto label_305ac8;
            case 0x305ae0u: goto label_305ae0;
            case 0x305af8u: goto label_305af8;
            case 0x305b0cu: goto label_305b0c;
            case 0x305b20u: goto label_305b20;
            case 0x305b34u: goto label_305b34;
            case 0x305b44u: goto label_305b44;
            case 0x305b58u: goto label_305b58;
            case 0x305b6cu: goto label_305b6c;
            case 0x305b78u: goto label_305b78;
            default: break;
        }
    }

    ctx->pc = 0x305a68u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x305a68: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x305a6c: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x305A6Cu);
        // 0x305a70: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x305A70u);
        // 0x305a74: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x305a78: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x305A78u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x305a7c: 0xc0c020c  jal         func_300830
    SET_GPR_U32(ctx, 31, 0x305A84u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x305A7Cu;
    // 0x305a80: 0xa200041c  sb          $zero, 0x41C($s0) (Delay Slot)
    WRITE8_PC(ADD32(GPR_U32(ctx, 16), 1052), (uint8_t)GPR_U32(ctx, 0), 0x305a80u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &EmitterAllKill_0x300830, 0x300830u, 0x305a84u)) {
        return;
    }
label_305a84:
    // 0x305a84: 0xc0bee66  jal         func_2FB998
    SET_GPR_U32(ctx, 31, 0x305A8Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &EspAllKill_0x2fb998, 0x2fb998u, 0x305a8cu)) {
        return;
    }
label_305a8c:
    // 0x305a8c: 0xc0c15e8  jal         func_3057A0
    SET_GPR_U32(ctx, 31, 0x305A94u);
    // 0x305a90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003057A0_0x3057a0, 0x3057a0u, 0x305a94u)) {
        return;
    }
label_305a94:
    // 0x305a94: 0xc0c16f0  jal         func_305BC0
    SET_GPR_U32(ctx, 31, 0x305A9Cu);
    // 0x305a98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00305BC0_0x305bc0, 0x305bc0u, 0x305a9cu)) {
        return;
    }
label_305a9c:
    // 0x305a9c: 0x3c040074  lui         $a0, 0x74
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
    // 0x305aa0: 0xc0c1aa2  jal         func_306A88
    SET_GPR_U32(ctx, 31, 0x305AA8u);
    // 0x305aa4: 0x24841dc8  addiu       $a0, $a0, 0x1DC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7624));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00306A88_0x306a88, 0x306a88u, 0x305aa8u)) {
        return;
    }
    ctx->pc = 0x305AA8u;
label_305aa8:
    {
        uint64_t bb_r2 = 0;
        // 0x305aa8: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x305aac: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x305ab0: 0x245174a0  addiu       $s1, $v0, 0x74A0
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856));
        // 0x305ab4: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x305ab8: 0x8e220550  lw          $v0, 0x550($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x7479F0u)))));
        // 0x305abc: 0x8c460014  lw          $a2, 0x14($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x305ABCu));
        // 0x305ac0: 0xc0c15d6  jal         func_305758
        SET_GPR_U32(ctx, 31, 0x305AC8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x305ac4: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &espSys_effDataRegist_0x305758, 0x305758u, 0x305ac8u)) {
        return;
    }
    ctx->pc = 0x305AC8u;
label_305ac8:
    {
        uint64_t bb_r2 = 0;
        // 0x305ac8: 0x8e220550  lw          $v0, 0x550($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1360), ctx->pc = 0x305AC8u)))));
        // 0x305acc: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x305ad0: 0x24050058  addiu       $a1, $zero, 0x58
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
        // 0x305ad4: 0x8c46001c  lw          $a2, 0x1C($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x305AD4u));
        // 0x305ad8: 0xc0c15d6  jal         func_305758
        SET_GPR_U32(ctx, 31, 0x305AE0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x305adc: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &espSys_effDataRegist_0x305758, 0x305758u, 0x305ae0u)) {
        return;
    }
    ctx->pc = 0x305AE0u;
label_305ae0:
    {
        uint64_t bb_r2 = 0;
        // 0x305ae0: 0x8e220550  lw          $v0, 0x550($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1360), ctx->pc = 0x305AE0u)))));
        // 0x305ae4: 0x24050004  addiu       $a1, $zero, 0x4
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x305ae8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x305aec: 0x8c460014  lw          $a2, 0x14($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x305AECu));
        // 0x305af0: 0xc0c15d6  jal         func_305758
        SET_GPR_U32(ctx, 31, 0x305AF8u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x305af4: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    if (!runtime->callDirectStatic(rdram, ctx, &espSys_effDataRegist_0x305758, 0x305758u, 0x305af8u)) {
        return;
    }
    ctx->pc = 0x305AF8u;
label_305af8:
    {
        uint64_t bb_r5 = 0;
        // 0x305af8: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x305afc: 0x8e2405ac  lw          $a0, 0x5AC($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1452), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x305AFCu));
        // 0x305b00: 0x24a50068  addiu       $a1, $a1, 0x68
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 104)))));
        // 0x305b04: 0xc0c733c  jal         func_31CCF0
        SET_GPR_U32(ctx, 31, 0x305B0Cu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x305b08: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SearchData_0x31ccf0, 0x31ccf0u, 0x305b0cu)) {
        return;
    }
    ctx->pc = 0x305B0Cu;
label_305b0c:
    // 0x305b0c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x305b0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x305b10: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x305b0c) {
            ctx->pc = 0x305B20u;
            goto label_305b20;
        }
    }
    // 0x305b14: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305b18: 0xc0c15d6  jal         func_305758
    SET_GPR_U32(ctx, 31, 0x305B20u);
    // 0x305b1c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &espSys_effDataRegist_0x305758, 0x305758u, 0x305b20u)) {
        return;
    }
    ctx->pc = 0x305B20u;
label_305b20:
    {
        uint64_t bb_r5 = 0;
        // 0x305b20: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x305b24: 0x8e2405ac  lw          $a0, 0x5AC($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1452), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x305B24u));
        // 0x305b28: 0x24a50070  addiu       $a1, $a1, 0x70
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 112)))));
        // 0x305b2c: 0xc0c733c  jal         func_31CCF0
        SET_GPR_U32(ctx, 31, 0x305B34u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x305b30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SearchData_0x31ccf0, 0x31ccf0u, 0x305b34u)) {
        return;
    }
    ctx->pc = 0x305B34u;
label_305b34:
    // 0x305b34: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x305b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x305b38: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x305b34) {
            ctx->pc = 0x305B44u;
            goto label_305b44;
        }
    }
    // 0x305b3c: 0xc0c1704  jal         func_305C10
    SET_GPR_U32(ctx, 31, 0x305B44u);
    // 0x305b40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00305C10_0x305c10, 0x305c10u, 0x305b44u)) {
        return;
    }
    ctx->pc = 0x305B44u;
label_305b44:
    {
        uint64_t bb_r5 = 0;
        // 0x305b44: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x305b48: 0x8e2405ac  lw          $a0, 0x5AC($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 1452), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x305B48u));
        // 0x305b4c: 0x24a50078  addiu       $a1, $a1, 0x78
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 120)))));
        // 0x305b50: 0xc0c733c  jal         func_31CCF0
        SET_GPR_U32(ctx, 31, 0x305B58u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x305b54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &SearchData_0x31ccf0, 0x31ccf0u, 0x305b58u)) {
        return;
    }
    ctx->pc = 0x305B58u;
label_305b58:
    // 0x305b58: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x305b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x305b58) {
            // 0x305b5c: 0x3c040074  lui         $a0, 0x74 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
            ctx->pc = 0x305B70u;
            goto label_305b70;
        }
    }
    // 0x305b60: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x305b64: 0xc0c1706  jal         func_305C18
    SET_GPR_U32(ctx, 31, 0x305B6Cu);
    // 0x305b68: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00305C18_0x305c18, 0x305c18u, 0x305b6cu)) {
        return;
    }
label_305b6c:
    // 0x305b6c: 0x3c040074  lui         $a0, 0x74
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)116 << 16));
label_305b70:
    // 0x305b70: 0xc0c1b46  jal         func_306D18
    SET_GPR_U32(ctx, 31, 0x305B78u);
    // 0x305b74: 0x24843250  addiu       $a0, $a0, 0x3250 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12880));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00306D18_0x306d18, 0x306d18u, 0x305b78u)) {
        return;
    }
    ctx->pc = 0x305B78u;
label_305b78:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x305b78: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x305B78u));
        // 0x305b7c: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x305B7Cu));
        // 0x305b80: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x305B80u));
    }
    // 0x305b84: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x305b88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305B84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x305b8c: 0x0  nop
    // NOP
    ctx->pc = 0x305b90u;
}