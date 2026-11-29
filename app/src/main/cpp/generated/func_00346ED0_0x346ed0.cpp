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

// Function: func_00346ED0
// Address: 0x346ed0 - 0x346fa0
void func_00346ED0_0x346ed0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00346ED0_0x346ed0");
#endif

    if (__builtin_expect(ctx->pc != 0x346ed0u, 0)) {
        switch (ctx->pc) {
            case 0x346f24u: goto label_346f24;
            case 0x346f40u: goto label_346f40;
            case 0x346f5cu: goto label_346f5c;
            case 0x346f70u: goto label_346f70;
            case 0x346f84u: goto label_346f84;
            default: break;
        }
    }

    ctx->pc = 0x346ed0u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r8 = 0;
        uint64_t bb_r9 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x346ed0: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x346ed4: 0x80402d  daddu       $t0, $a0, $zero
        static_cast<void>(bb_r8 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x346ed8: 0xffb20030  sd          $s2, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r18, Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x346ED8u);
        // 0x346edc: 0xa0902d  daddu       $s2, $a1, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x346ee0: 0xffb00020  sd          $s0, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x346EE0u);
        // 0x346ee4: 0x24030003  addiu       $v1, $zero, 0x3
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        // 0x346ee8: 0xffb10028  sd          $s1, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), bb_r17, Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x346EE8u);
        // 0x346eec: 0x26440004  addiu       $a0, $s2, 0x4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 4)))));
        // 0x346ef0: 0xffbf0038  sd          $ra, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x346EF0u);
        // 0x346ef4: 0x8d110010  lw          $s1, 0x10($t0)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x346EF4u)))));
        // 0x346ef8: 0x8d09000c  lw          $t1, 0xC($t0)
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 12), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x346EF8u)))));
        // 0x346efc: 0x8d020008  lw          $v0, 0x8($t0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x346EFCu));
        // 0x346f00: 0x220302d  daddu       $a2, $s1, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x346f04: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x346f08: 0x120282d  daddu       $a1, $t1, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r9 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x346f0c: 0xae490044  sw          $t1, 0x44($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 68), static_cast<uint32_t>(bb_r9), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8)); Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x346F0Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x346f10: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x346f10u;
    {
        const bool branch_taken_0x346f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x346F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346F10u;
        // 0x346f14: 0xae510048  sw          $s1, 0x48($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 72), GPR_U32(ctx, 17), 0x346f14u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x346f10) {
            ctx->pc = 0x346F30u;
            goto label_346f30;
        }
    }
    // 0x346f18: 0x8d050000  lw          $a1, 0x0($t0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 0), 0x346f18u));
    // 0x346f1c: 0xc0d1bec  jal         func_346FB0
    SET_GPR_U32(ctx, 31, 0x346F24u);
    // 0x346f20: 0x120302d  daddu       $a2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00346FB0_0x346fb0, 0x346fb0u, 0x346f24u)) {
        return;
    }
label_346f24:
    // 0x346f24: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x346f24u;
    {
        const bool branch_taken_0x346f24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x346F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x346F24u;
        // 0x346f28: 0xdfb00020  ld          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x346f28u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x346f24) {
            ctx->pc = 0x346F88u;
            goto label_346f88;
        }
    }
    // 0x346f2c: 0x0  nop
    // NOP
label_346f30:
    // 0x346f30: 0x8d040000  lw          $a0, 0x0($t0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 0), 0x346f30u));
    // 0x346f34: 0x3a0382d  daddu       $a3, $sp, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346f38: 0xc0d1386  jal         func_344E18
    SET_GPR_U32(ctx, 31, 0x346F40u);
    // 0x346f3c: 0x1187c2  srl         $s0, $s1, 31 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 17), 31));
    if (!runtime->callDirectStatic(rdram, ctx, &mwPlyCalcYccPlane_0x344e18, 0x344e18u, 0x346f40u)) {
        return;
    }
    ctx->pc = 0x346F40u;
label_346f40:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x346f40: 0x26440004  addiu       $a0, $s2, 0x4
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        // 0x346f44: 0x8fa50000  lw          $a1, 0x0($sp)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x346F44u));
        // 0x346f48: 0x220382d  daddu       $a3, $s1, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x346f4c: 0x8fa6000c  lw          $a2, 0xC($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 12), ctx->pc = 0x346F4Cu));
        // 0x346f50: 0x2308021  addu        $s0, $s1, $s0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), static_cast<uint32_t>(bb_r16))))));
        // 0x346f54: 0xc0d1bec  jal         func_346FB0
        SET_GPR_U32(ctx, 31, 0x346F5Cu);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x346f58: 0x108043  sra         $s0, $s0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00346FB0_0x346fb0, 0x346fb0u, 0x346f5cu)) {
        return;
    }
label_346f5c:
    // 0x346f5c: 0x26440014  addiu       $a0, $s2, 0x14
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x346f60: 0x8fa50004  lw          $a1, 0x4($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 4), 0x346f60u));
    // 0x346f64: 0x200382d  daddu       $a3, $s0, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346f68: 0xc0d1bec  jal         func_346FB0
    SET_GPR_U32(ctx, 31, 0x346F70u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346F68u;
    // 0x346f6c: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 16), 0x346f6cu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00346FB0_0x346fb0, 0x346fb0u, 0x346f70u)) {
        return;
    }
label_346f70:
    // 0x346f70: 0x26440024  addiu       $a0, $s2, 0x24
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x346f74: 0x8fa50008  lw          $a1, 0x8($sp)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x346f74u));
    // 0x346f78: 0x200382d  daddu       $a3, $s0, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x346f7c: 0xc0d1bec  jal         func_346FB0
    SET_GPR_U32(ctx, 31, 0x346F84u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x346F7Cu;
    // 0x346f80: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 20), 0x346f80u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00346FB0_0x346fb0, 0x346fb0u, 0x346f84u)) {
        return;
    }
label_346f84:
    // 0x346f84: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x346f84u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 32), 0x346f84u));
label_346f88:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x346f88: 0xdfb10028  ld          $s1, 0x28($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), ctx->pc = 0x346F88u));
        // 0x346f8c: 0xdfb20030  ld          $s2, 0x30($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x346F8Cu));
        // 0x346f90: 0xdfbf0038  ld          $ra, 0x38($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), ctx->pc = 0x346F90u));
    }
    // 0x346f94: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x346f98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x346F94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x346f9c: 0x0  nop
    // NOP
    ctx->pc = 0x346fa0u;
}