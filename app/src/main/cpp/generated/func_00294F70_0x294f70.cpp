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

// Function: func_00294F70
// Address: 0x294f70 - 0x2951b0
void func_00294F70_0x294f70(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00294F70_0x294f70");
#endif

    if (__builtin_expect(ctx->pc != 0x294f70u, 0)) {
        switch (ctx->pc) {
            case 0x294ff4u: goto label_294ff4;
            case 0x295024u: goto label_295024;
            case 0x2950b8u: goto label_2950b8;
            case 0x2950e8u: goto label_2950e8;
            case 0x29510cu: goto label_29510c;
            case 0x295124u: goto label_295124;
            case 0x295150u: goto label_295150;
            case 0x295164u: goto label_295164;
            case 0x295188u: goto label_295188;
            case 0x29519cu: goto label_29519c;
            default: break;
        }
    }

    ctx->pc = 0x294f70u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x294f70: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x294f74: 0x3c020074  lui         $v0, 0x74
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)116 << 16)))));
        // 0x294f78: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x294F78u);
        // 0x294f7c: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x294f80: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x294F80u);
        // 0x294f84: 0x80282d  daddu       $a1, $a0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x294f88: 0x244274a0  addiu       $v0, $v0, 0x74A0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 29856)))));
        // 0x294f8c: 0x24030506  addiu       $v1, $zero, 0x506
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1286));
        // 0x294f90: 0x944405b0  lhu         $a0, 0x5B0($v0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)FAST_READ16(0x747A50u))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x294f94: 0x10830081  beq         $a0, $v1, . + 4 + (0x81 << 2)
    {
        const bool branch_taken_0x294f94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        // 0x294f98: 0x24020220  addiu       $v0, $zero, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
        if (branch_taken_0x294f94) {
            ctx->pc = 0x29519Cu;
            goto label_29519c;
        }
    }
    // 0x294f9c: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x294f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 4), 0x294f9cu));
    // 0x294fa0: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x294fa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x294fa4: 0x28820221  slti        $v0, $a0, 0x221 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)545) ? 1 : 0);
        if (branch_taken_0x294fa0) {
            ctx->pc = 0x295004u;
            goto label_295004;
        }
    }
    ctx->pc = 0x294FA8u;
    // 0x294fa8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x294fa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x294fac: 0x24020209  addiu       $v0, $zero, 0x209 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 521));
        if (branch_taken_0x294fa8) {
            ctx->pc = 0x294FC0u;
            goto label_294fc0;
        }
    }
    ctx->pc = 0x294FB0u;
    // 0x294fb0: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x294fb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x294fb4: 0x24c274a0  addiu       $v0, $a2, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 29856));
        if (branch_taken_0x294fb0) {
            ctx->pc = 0x294FD4u;
            goto label_294fd4;
        }
    }
    ctx->pc = 0x294FB8u;
    // 0x294fb8: 0x1000001e  b           . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x294fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x294fbc: 0x24030604  addiu       $v1, $zero, 0x604 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1540));
        if (branch_taken_0x294fb8) {
            ctx->pc = 0x295034u;
            goto label_295034;
        }
    }
label_294fc0:
    // 0x294fc0: 0x24020223  addiu       $v0, $zero, 0x223
    ctx->pc = 0x294fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 547));
    // 0x294fc4: 0x1082005a  beq         $a0, $v0, . + 4 + (0x5A << 2)
    {
        const bool branch_taken_0x294fc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x294fc8: 0x24c274a0  addiu       $v0, $a2, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 29856));
        if (branch_taken_0x294fc4) {
            ctx->pc = 0x295130u;
            goto label_295130;
        }
    }
    ctx->pc = 0x294FCCu;
    // 0x294fcc: 0x10000019  b           . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x294fcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x294fd0: 0x24030604  addiu       $v1, $zero, 0x604 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1540));
        if (branch_taken_0x294fcc) {
            ctx->pc = 0x295034u;
            goto label_295034;
        }
    }
    ctx->pc = 0x294FD4u;
label_294fd4:
    {
        uint64_t bb_r6 = 0;
        uint64_t bb_r16 = 0;
        // 0x294fd4: 0x3c100058  lui         $s0, 0x58
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x294fd8: 0x3c060075  lui         $a2, 0x75
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x294fdc: 0x261064e0  addiu       $s0, $s0, 0x64E0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 25824)))));
        // 0x294fe0: 0x24c64220  addiu       $a2, $a2, 0x4220
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16928)))));
        // 0x294fe4: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x294fe8: 0x24050209  addiu       $a1, $zero, 0x209
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 521));
        // 0x294fec: 0xc07fa28  jal         func_1FE8A0
        SET_GPR_U32(ctx, 31, 0x294FF4u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x294ff0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_loadWait_0x1fe8a0, 0x1fe8a0u, 0x294ff4u)) {
        return;
    }
label_294ff4:
    // 0x294ff4: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294ff8: 0x24050209  addiu       $a1, $zero, 0x209
    ctx->pc = 0x294ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 521));
    // 0x294ffc: 0x10000057  b           . + 4 + (0x57 << 2)
    {
        const bool branch_taken_0x294ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x295000: 0x24060209  addiu       $a2, $zero, 0x209 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 521));
        if (branch_taken_0x294ffc) {
            ctx->pc = 0x29515Cu;
            goto label_29515c;
        }
    }
    ctx->pc = 0x295004u;
label_295004:
    {
        uint64_t bb_r6 = 0;
        uint64_t bb_r16 = 0;
        // 0x295004: 0x3c100058  lui         $s0, 0x58
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x295008: 0x3c060075  lui         $a2, 0x75
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x29500c: 0x261064e0  addiu       $s0, $s0, 0x64E0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 25824)))));
        // 0x295010: 0x24c64220  addiu       $a2, $a2, 0x4220
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16928)))));
        // 0x295014: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x295018: 0x24050220  addiu       $a1, $zero, 0x220
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
        // 0x29501c: 0xc07fa28  jal         func_1FE8A0
        SET_GPR_U32(ctx, 31, 0x295024u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x295020: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_loadWait_0x1fe8a0, 0x1fe8a0u, 0x295024u)) {
        return;
    }
label_295024:
    // 0x295024: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295028: 0x24050220  addiu       $a1, $zero, 0x220
    ctx->pc = 0x295028u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
    // 0x29502c: 0x1000004b  b           . + 4 + (0x4B << 2)
    {
        const bool branch_taken_0x29502c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x295030: 0x24060220  addiu       $a2, $zero, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
        if (branch_taken_0x29502c) {
            ctx->pc = 0x29515Cu;
            goto label_29515c;
        }
    }
label_295034:
    // 0x295034: 0x944405b0  lhu         $a0, 0x5B0($v0)
    ctx->pc = 0x295034u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 1456), 0x295034u));
    // 0x295038: 0x10830023  beq         $a0, $v1, . + 4 + (0x23 << 2)
    {
        const bool branch_taken_0x295038 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        // 0x29503c: 0x28820605  slti        $v0, $a0, 0x605 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)1541) ? 1 : 0);
        if (branch_taken_0x295038) {
            ctx->pc = 0x2950C8u;
            goto label_2950c8;
        }
    }
    ctx->pc = 0x295040u;
    // 0x295040: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x295040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x295044: 0x24020409  addiu       $v0, $zero, 0x409 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1033));
        if (branch_taken_0x295040) {
            ctx->pc = 0x295060u;
            goto label_295060;
        }
    }
    ctx->pc = 0x295048u;
    // 0x295048: 0x10820039  beq         $a0, $v0, . + 4 + (0x39 << 2)
    {
        const bool branch_taken_0x295048 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x29504c: 0x24020600  addiu       $v0, $zero, 0x600 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
        if (branch_taken_0x295048) {
            ctx->pc = 0x295130u;
            goto label_295130;
        }
    }
    ctx->pc = 0x295050u;
    // 0x295050: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x295050 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x295054: 0x24c374a0  addiu       $v1, $a2, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 29856));
        if (branch_taken_0x295050) {
            ctx->pc = 0x2950C8u;
            goto label_2950c8;
        }
    }
    // 0x295058: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x295058u;
    {
        const bool branch_taken_0x295058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29505Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295058u;
        // 0x29505c: 0x906205b1  lbu         $v0, 0x5B1($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 1457), 0x29505cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295058) {
            ctx->pc = 0x2950F8u;
            goto label_2950f8;
        }
    }
label_295060:
    // 0x295060: 0x24020801  addiu       $v0, $zero, 0x801
    ctx->pc = 0x295060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2049));
    // 0x295064: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x295064 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x295068: 0x28820802  slti        $v0, $a0, 0x802 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2050) ? 1 : 0);
        if (branch_taken_0x295064) {
            ctx->pc = 0x295098u;
            goto label_295098;
        }
    }
    ctx->pc = 0x29506Cu;
    // 0x29506c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x29506c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x295070: 0x24020702  addiu       $v0, $zero, 0x702 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1794));
        if (branch_taken_0x29506c) {
            ctx->pc = 0x295084u;
            goto label_295084;
        }
    }
    ctx->pc = 0x295074u;
    // 0x295074: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x295074 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x295078: 0x24c374a0  addiu       $v1, $a2, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 29856));
        if (branch_taken_0x295074) {
            ctx->pc = 0x2950C8u;
            goto label_2950c8;
        }
    }
    // 0x29507c: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x29507cu;
    {
        const bool branch_taken_0x29507c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29507Cu;
        // 0x295080: 0x906205b1  lbu         $v0, 0x5B1($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 1457), 0x295080u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29507c) {
            ctx->pc = 0x2950F8u;
            goto label_2950f8;
        }
    }
label_295084:
    // 0x295084: 0x24020802  addiu       $v0, $zero, 0x802
    ctx->pc = 0x295084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2050));
    // 0x295088: 0x10820029  beq         $a0, $v0, . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x295088 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x29508c: 0x24c374a0  addiu       $v1, $a2, 0x74A0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 29856));
        if (branch_taken_0x295088) {
            ctx->pc = 0x295130u;
            goto label_295130;
        }
    }
    // 0x295090: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x295090u;
    {
        const bool branch_taken_0x295090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295090u;
        // 0x295094: 0x906205b1  lbu         $v0, 0x5B1($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 3), 1457), 0x295094u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295090) {
            ctx->pc = 0x2950F8u;
            goto label_2950f8;
        }
    }
    ctx->pc = 0x295098u;
label_295098:
    {
        uint64_t bb_r6 = 0;
        uint64_t bb_r16 = 0;
        // 0x295098: 0x3c100058  lui         $s0, 0x58
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x29509c: 0x3c060075  lui         $a2, 0x75
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x2950a0: 0x261064e0  addiu       $s0, $s0, 0x64E0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 25824)))));
        // 0x2950a4: 0x24c64220  addiu       $a2, $a2, 0x4220
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16928)))));
        // 0x2950a8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2950ac: 0x24050220  addiu       $a1, $zero, 0x220
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
        // 0x2950b0: 0xc07fa28  jal         func_1FE8A0
        SET_GPR_U32(ctx, 31, 0x2950B8u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2950b4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_loadWait_0x1fe8a0, 0x1fe8a0u, 0x2950b8u)) {
        return;
    }
label_2950b8:
    // 0x2950b8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2950bc: 0x24050220  addiu       $a1, $zero, 0x220
    ctx->pc = 0x2950bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
    // 0x2950c0: 0x10000026  b           . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x2950c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2950c4: 0x24060220  addiu       $a2, $zero, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
        if (branch_taken_0x2950c0) {
            ctx->pc = 0x29515Cu;
            goto label_29515c;
        }
    }
    ctx->pc = 0x2950C8u;
label_2950c8:
    {
        uint64_t bb_r6 = 0;
        uint64_t bb_r16 = 0;
        // 0x2950c8: 0x3c100058  lui         $s0, 0x58
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x2950cc: 0x3c060075  lui         $a2, 0x75
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x2950d0: 0x261064e0  addiu       $s0, $s0, 0x64E0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 25824)))));
        // 0x2950d4: 0x24c64220  addiu       $a2, $a2, 0x4220
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16928)))));
        // 0x2950d8: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2950dc: 0x24050209  addiu       $a1, $zero, 0x209
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 521));
        // 0x2950e0: 0xc07fa28  jal         func_1FE8A0
        SET_GPR_U32(ctx, 31, 0x2950E8u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2950e4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_loadWait_0x1fe8a0, 0x1fe8a0u, 0x2950e8u)) {
        return;
    }
label_2950e8:
    // 0x2950e8: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2950ec: 0x24050209  addiu       $a1, $zero, 0x209
    ctx->pc = 0x2950ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 521));
    // 0x2950f0: 0x1000001a  b           . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x2950f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2950f4: 0x24060209  addiu       $a2, $zero, 0x209 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 521));
        if (branch_taken_0x2950f0) {
            ctx->pc = 0x29515Cu;
            goto label_29515c;
        }
    }
label_2950f8:
    // 0x2950f8: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x2950f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2950fc: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x2950fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x295100: 0x3c100058  lui         $s0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x2950fc) {
            ctx->pc = 0x29516Cu;
            goto label_29516c;
        }
    }
    // 0x295104: 0xc0c73be  jal         func_31CEF8
    SET_GPR_U32(ctx, 31, 0x29510Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Rnd_0x31cef8, 0x31cef8u, 0x29510cu)) {
        return;
    }
label_29510c:
    // 0x29510c: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x29510cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x295110: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x295110 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x295114: 0x3c060075  lui         $a2, 0x75 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)117 << 16));
        if (branch_taken_0x295110) {
            ctx->pc = 0x295170u;
            goto label_295170;
        }
    }
    // 0x295118: 0x3c040057  lui         $a0, 0x57
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x29511c: 0xc07e804  jal         func_1FA010
    SET_GPR_U32(ctx, 31, 0x295124u);
    // 0x295120: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    if (!runtime->callDirectStatic(rdram, ctx, &cCoreSave_getGameLevel_0x1fa010, 0x1fa010u, 0x295124u)) {
        return;
    }
label_295124:
    // 0x295124: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x295124u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x295128: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x295128 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x29512c: 0x3c100058  lui         $s0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)88 << 16));
        if (branch_taken_0x295128) {
            ctx->pc = 0x29516Cu;
            goto label_29516c;
        }
    }
    ctx->pc = 0x295130u;
label_295130:
    {
        uint64_t bb_r6 = 0;
        uint64_t bb_r16 = 0;
        // 0x295130: 0x3c100058  lui         $s0, 0x58
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)88 << 16)))));
        // 0x295134: 0x3c060075  lui         $a2, 0x75
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)117 << 16)))));
        // 0x295138: 0x261064e0  addiu       $s0, $s0, 0x64E0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 25824)))));
        // 0x29513c: 0x24c64220  addiu       $a2, $a2, 0x4220
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16928)))));
        // 0x295140: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x295144: 0x24050223  addiu       $a1, $zero, 0x223
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 547));
        // 0x295148: 0xc07fa28  jal         func_1FE8A0
        SET_GPR_U32(ctx, 31, 0x295150u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x29514c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_loadWait_0x1fe8a0, 0x1fe8a0u, 0x295150u)) {
        return;
    }
label_295150:
    // 0x295150: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295154: 0x24050223  addiu       $a1, $zero, 0x223
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 547));
    // 0x295158: 0x24060223  addiu       $a2, $zero, 0x223
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 547));
label_29515c:
    // 0x29515c: 0xc07faa8  jal         func_1FEAA0
    SET_GPR_U32(ctx, 31, 0x295164u);
    // 0x295160: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_loadSeWait_0x1feaa0, 0x1feaa0u, 0x295164u)) {
        return;
    }
label_295164:
    // 0x295164: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x295164u;
    {
        const bool branch_taken_0x295164 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295164u;
        // 0x295168: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x295168u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295164) {
            ctx->pc = 0x2951A0u;
            goto label_2951a0;
        }
    }
label_29516c:
    // 0x29516c: 0x3c060075  lui         $a2, 0x75
    ctx->pc = 0x29516cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)117 << 16));
label_295170:
    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x295170: 0x261064e0  addiu       $s0, $s0, 0x64E0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 25824)))));
        // 0x295174: 0x24c64220  addiu       $a2, $a2, 0x4220
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 16928)))));
        // 0x295178: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x29517c: 0x24050220  addiu       $a1, $zero, 0x220
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
        // 0x295180: 0xc07fa28  jal         func_1FE8A0
        SET_GPR_U32(ctx, 31, 0x295188u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x295184: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_loadWait_0x1fe8a0, 0x1fe8a0u, 0x295188u)) {
        return;
    }
label_295188:
    // 0x295188: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29518c: 0x24050220  addiu       $a1, $zero, 0x220
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
    // 0x295190: 0x24060220  addiu       $a2, $zero, 0x220
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 544));
    // 0x295194: 0xc07faa8  jal         func_1FEAA0
    SET_GPR_U32(ctx, 31, 0x29519Cu);
    // 0x295198: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cDataManager_loadSeWait_0x1feaa0, 0x1feaa0u, 0x29519cu)) {
        return;
    }
label_29519c:
    // 0x29519c: 0x7bb00010  lq          $s0, 0x10($sp)
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x29519cu));
label_2951a0:
    // 0x2951a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2951a0u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x2951a0u));
    // 0x2951a4: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2951a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2951A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x2951ac: 0x0  nop
    // NOP
    ctx->pc = 0x2951b0u;
}