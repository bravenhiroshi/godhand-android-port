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

// Function: func_00394DD8
// Address: 0x394dd8 - 0x394f20
void func_00394DD8_0x394dd8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00394DD8_0x394dd8");
#endif

    if (__builtin_expect(ctx->pc != 0x394dd8u, 0)) {
        switch (ctx->pc) {
            case 0x394e04u: goto label_394e04;
            case 0x394e18u: goto label_394e18;
            case 0x394e24u: goto label_394e24;
            case 0x394e38u: goto label_394e38;
            case 0x394e6cu: goto label_394e6c;
            case 0x394e80u: goto label_394e80;
            case 0x394ea0u: goto label_394ea0;
            case 0x394eecu: goto label_394eec;
            case 0x394f00u: goto label_394f00;
            default: break;
        }
    }

    ctx->pc = 0x394dd8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x394dd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x394ddc: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x394DDCu);
        // 0x394de0: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x394DE0u);
        // 0x394de4: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x394de8: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x394DE8u);
        // 0x394dec: 0x80902d  daddu       $s2, $a0, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x394df0: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x394df0u;
    {
        const bool branch_taken_0x394df0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x394DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394DF0u;
        // 0x394df4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x394df4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x394df0) {
            ctx->pc = 0x394DFCu;
            goto label_394dfc;
        }
    }
    // 0x394df8: 0xae200000  sw          $zero, 0x0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0), 0x394df8u);
label_394dfc:
    // 0x394dfc: 0xc0e4fe0  jal         func_393F80
    SET_GPR_U32(ctx, 31, 0x394E04u);
    // 0x394e00: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00393F80_0x393f80, 0x393f80u, 0x394e04u)) {
        return;
    }
label_394e04:
    // 0x394e04: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394e08: 0x1600003f  bnez        $s0, . + 4 + (0x3F << 2)
    ctx->pc = 0x394e08u;
    {
        const bool branch_taken_0x394e08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x394E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394E08u;
        // 0x394e0c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x394e0cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394e08) {
            ctx->pc = 0x394F08u;
            goto label_394f08;
        }
    }
    // 0x394e10: 0xc0e5470  jal         func_3951C0
    SET_GPR_U32(ctx, 31, 0x394E18u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003951C0_0x3951c0, 0x3951c0u, 0x394e18u)) {
        return;
    }
label_394e18:
    // 0x394e18: 0x240202d  daddu       $a0, $s2, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394e1c: 0xc0e520a  jal         func_394828
    SET_GPR_U32(ctx, 31, 0x394E24u);
    // 0x394e20: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00394828_0x394828, 0x394828u, 0x394e24u)) {
        return;
    }
label_394e24:
    // 0x394e24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x394e24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394e28: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x394e28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x394e28) {
            ctx->pc = 0x394E40u;
            goto label_394e40;
        }
    }
    // 0x394e30: 0xc0e5474  jal         func_3951D0
    SET_GPR_U32(ctx, 31, 0x394E38u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003951D0_0x3951d0, 0x3951d0u, 0x394e38u)) {
        return;
    }
    ctx->pc = 0x394E38u;
label_394e38:
    // 0x394e38: 0x10000032  b           . + 4 + (0x32 << 2)
    {
        const bool branch_taken_0x394e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x394e3c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x394e38) {
            ctx->pc = 0x394F04u;
            goto label_394f04;
        }
    }
label_394e40:
    // 0x394e40: 0x52200007  beql        $s1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x394e40u;
    {
        const bool branch_taken_0x394e40 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x394e40) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x394E40u;
            // 0x394e44: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 20), 0x394e44u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x394E60u;
            goto label_394e60;
        }
    }
    // 0x394e48: 0x8e420024  lw          $v0, 0x24($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 36), 0x394e48u));
    // 0x394e4c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x394e4cu;
    {
        const bool branch_taken_0x394e4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x394e4c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x394E4Cu;
            // 0x394e50: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 20), 0x394e50u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x394E60u;
            goto label_394e60;
        }
    }
    ctx->pc = 0x394E54u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x394e54: 0x8e420020  lw          $v0, 0x20($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 32), ctx->pc = 0x394E54u)))));
        // 0x394e58: 0xae220000  sw          $v0, 0x0($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x394E58u);
        // 0x394e5c: 0x8e440014  lw          $a0, 0x14($s2)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x394E5Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_394e60:
    // 0x394e60: 0x240282d  daddu       $a1, $s2, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394e64: 0xc0e5306  jal         func_394C18
    SET_GPR_U32(ctx, 31, 0x394E6Cu);
    // 0x394e68: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->pc = 0x394C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x394C18u, 0x394E64u, 0x394E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394E6Cu;
label_394e6c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r17 = 0;
        // 0x394e6c: 0x40882d  daddu       $s1, $v0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x394e70: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x394e74: 0x51102a  slt         $v0, $v0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)static_cast<int64_t>(bb_r17)) ? 1 : 0));
        // 0x394e78: 0xc0e5474  jal         func_3951D0
        SET_GPR_U32(ctx, 31, 0x394E80u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x394e7c: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003951D0_0x3951d0, 0x3951d0u, 0x394e80u)) {
        return;
    }
    ctx->pc = 0x394E80u;
label_394e80:
    // 0x394e80: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x394e80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        // 0x394e84: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x394e80) {
            ctx->pc = 0x394F04u;
            goto label_394f04;
        }
    }
    // 0x394e88: 0x3c020040  lui         $v0, 0x40
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x394e8c: 0x8c438528  lw          $v1, -0x7AD8($v0)
    ctx->pc = 0x394e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3F8528u));
    // 0x394e90: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x394e90 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x394e94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x394e90) {
            ctx->pc = 0x394EA8u;
            goto label_394ea8;
        }
    }
    // 0x394e98: 0xc0e546c  jal         func_3951B0
    SET_GPR_U32(ctx, 31, 0x394EA0u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003951B0_0x3951b0, 0x3951b0u, 0x394ea0u)) {
        return;
    }
label_394ea0:
    // 0x394ea0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x394ea0u;
    {
        const bool branch_taken_0x394ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394EA0u;
        // 0x394ea4: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 24), 0x394ea4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394ea0) {
            ctx->pc = 0x394EF0u;
            goto label_394ef0;
        }
    }
label_394ea8:
    // 0x394ea8: 0x54620011  bnel        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x394ea8u;
    {
        const bool branch_taken_0x394ea8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x394ea8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x394EA8u;
            // 0x394eac: 0x8e440018  lw          $a0, 0x18($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 24), 0x394eacu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x394EF0u;
            goto label_394ef0;
        }
    }
    ctx->pc = 0x394EB0u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r7 = 0;
        uint64_t bb_r9 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x394eb0: 0x2403000c  addiu       $v1, $zero, 0xC
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 12)))));
        // 0x394eb4: 0x3c02003f  lui         $v0, 0x3F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x394eb8: 0x2231818  mult        $v1, $s1, $v1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r17)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x394ebc: 0x24425520  addiu       $v0, $v0, 0x5520
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 21792)))));
        // 0x394ec0: 0x3c040046  lui         $a0, 0x46
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x394ec4: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x394ec8: 0x2484dbd8  addiu       $a0, $a0, -0x2428
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294958040)))));
        // 0x394ecc: 0x433821  addu        $a3, $v0, $v1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x394ed0: 0xe0482d  daddu       $t1, $a3, $zero
        static_cast<void>(bb_r9 = static_cast<uint64_t>((uint64_t)bb_r7 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x394ed4: 0x8ce60008  lw          $a2, 0x8($a3)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 8), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x394ED4u));
        // 0x394ed8: 0xe0102d  daddu       $v0, $a3, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r7 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x394edc: 0x8d280010  lw          $t0, 0x10($t1)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r9), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x394EDCu));
        // 0x394ee0: 0x8c47000c  lw          $a3, 0xC($v0)
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); ctx->pc = 0x394EE0u)))));
        // 0x394ee4: 0xc0e9a88  jal         func_3A6A20
        SET_GPR_U32(ctx, 31, 0x394EECu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x394ee8: 0xc0482d  daddu       $t1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A6A20_0x3a6a20, 0x3a6a20u, 0x394eecu)) {
        return;
    }
label_394eec:
    // 0x394eec: 0x8e440018  lw          $a0, 0x18($s2)
    ctx->pc = 0x394eecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 24), 0x394eecu));
label_394ef0:
    // 0x394ef0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x394ef0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x394ef4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x394ef0) {
            ctx->pc = 0x394F04u;
            goto label_394f04;
        }
    }
    ctx->pc = 0x394EF8u;
    // 0x394ef8: 0x80f809  jalr        $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        SET_GPR_U32(ctx, 31, 0x394F00u);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x394EF8u, 0x394F00u, "JALR")) {
            return;
        }
    }
label_394f00:
    // 0x394f00: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_394f04:
    // 0x394f04: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x394f04u;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 48), 0x394f04u));
label_394f08:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x394f08: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x394F08u));
        // 0x394f0c: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x394F0Cu));
        // 0x394f10: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x394F10u));
    }
    // 0x394f14: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x394f18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x394f1c: 0x0  nop
    // NOP
    ctx->pc = 0x394f20u;
}