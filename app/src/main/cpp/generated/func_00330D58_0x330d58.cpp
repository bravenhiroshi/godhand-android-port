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

// Function: func_00330D58
// Address: 0x330d58 - 0x330e70
void func_00330D58_0x330d58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00330D58_0x330d58");
#endif

    if (__builtin_expect(ctx->pc != 0x330d58u, 0)) {
        switch (ctx->pc) {
            case 0x330d94u: goto label_330d94;
            case 0x330dbcu: goto label_330dbc;
            case 0x330dd4u: goto label_330dd4;
            case 0x330de8u: goto label_330de8;
            case 0x330dfcu: goto label_330dfc;
            default: break;
        }
    }

    ctx->pc = 0x330d58u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x330d58: 0x27bdfd80  addiu       $sp, $sp, -0x280
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294966656)))));
        // 0x330d5c: 0xffb00260  sd          $s0, 0x260($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 608), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x330D5Cu);
        // 0x330d60: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x330d64: 0xffb10268  sd          $s1, 0x268($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 616), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x330D64u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x330d68: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x330d68u;
    {
        const bool branch_taken_0x330d68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x330D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330D68u;
        // 0x330d6c: 0xffbf0270  sd          $ra, 0x270($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 624), GPR_U64(ctx, 31), 0x330d6cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x330d68) {
            ctx->pc = 0x330D80u;
            goto label_330d80;
        }
    }
    // 0x330d70: 0x3c040045  lui         $a0, 0x45
    ctx->pc = 0x330d70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x330d74: 0x1000001f  b           . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x330d74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x330d78: 0x24843470  addiu       $a0, $a0, 0x3470 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13424));
        if (branch_taken_0x330d74) {
            ctx->pc = 0x330DF4u;
            goto label_330df4;
        }
    }
    // 0x330d7c: 0x0  nop
    ctx->pc = 0x330d7cu;
    // NOP
label_330d80:
    {
        uint64_t bb_r17 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x330d80: 0x27b10130  addiu       $s1, $sp, 0x130
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 304)))));
        // 0x330d84: 0x3a0202d  daddu       $a0, $sp, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r29 + (uint64_t)GPR_U64(ctx, 0));
        // 0x330d88: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r17 + (uint64_t)GPR_U64(ctx, 0));
        // 0x330d8c: 0xc0cc248  jal         func_330920
        SET_GPR_U32(ctx, 31, 0x330D94u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x330d90: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330920_0x330920, 0x330920u, 0x330d94u)) {
        return;
    }
label_330d94:
    // 0x330d94: 0x83a20130  lb          $v0, 0x130($sp)
    ctx->pc = 0x330d94u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 29), 304), 0x330d94u));
    // 0x330d98: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x330d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x330d9c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x330d98) {
            ctx->pc = 0x330DB0u;
            goto label_330db0;
        }
    }
    // 0x330da0: 0x3c040045  lui         $a0, 0x45
    ctx->pc = 0x330da0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x330da4: 0x10000013  b           . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x330da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x330da8: 0x24843470  addiu       $a0, $a0, 0x3470 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13424));
        if (branch_taken_0x330da4) {
            ctx->pc = 0x330DF4u;
            goto label_330df4;
        }
    }
    // 0x330dac: 0x0  nop
    // NOP
label_330db0:
    // 0x330db0: 0x3a0202d  daddu       $a0, $sp, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330db4: 0xc0cc1b6  jal         func_3306D8
    SET_GPR_U32(ctx, 31, 0x330DBCu);
    // 0x330db8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &variousProc_0x3306d8, 0x3306d8u, 0x330dbcu)) {
        return;
    }
label_330dbc:
    // 0x330dbc: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330dc0: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x330dc0u;
    {
        const bool branch_taken_0x330dc0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x330dc0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x330DC0u;
            // 0x330dc4: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x330dc4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x330DD8u;
            goto label_330dd8;
        }
    }
    // 0x330dc8: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x330dcc: 0xc0cc0b8  jal         func_3302E0
    SET_GPR_U32(ctx, 31, 0x330DD4u);
    // 0x330dd0: 0x248434c0  addiu       $a0, $a0, 0x34C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13504));
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_003302B0_003302E0_0x3302e0, 0x3302e0u, 0x330dd4u)) {
        return;
    }
label_330dd4:
    // 0x330dd4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x330dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x330dd4u));
label_330dd8:
    // 0x330dd8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x330dd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x330dd8) {
            // 0x330ddc: 0x3c040045  lui         $a0, 0x45 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
            ctx->pc = 0x330DF0u;
            goto label_330df0;
        }
    }
    ctx->pc = 0x330DE0u;
    // 0x330de0: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x330DE8u);
        // 0x330de4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x330DE0u, 0x330DE8u, "JALR")) {
            return;
        }
    }
label_330de8:
    // 0x330de8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x330de8u;
    {
        const bool branch_taken_0x330de8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x330DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330DE8u;
        // 0x330dec: 0xdfb00260  ld          $s0, 0x260($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 608), 0x330decu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330de8) {
            ctx->pc = 0x330E04u;
            goto label_330e04;
        }
    }
label_330df0:
    // 0x330df0: 0x248434e8  addiu       $a0, $a0, 0x34E8
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13544));
label_330df4:
    // 0x330df4: 0xc0cc0b8  jal         func_3302E0
    SET_GPR_U32(ctx, 31, 0x330DFCu);
    if (!runtime->callDirectStatic(rdram, ctx, &Tramp_003302B0_003302E0_0x3302e0, 0x3302e0u, 0x330dfcu)) {
        return;
    }
label_330dfc:
    // 0x330dfc: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330e00: 0xdfb00260  ld          $s0, 0x260($sp)
    ctx->pc = 0x330e00u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 608), 0x330e00u));
label_330e04:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x330e04: 0xdfb10268  ld          $s1, 0x268($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 616), ctx->pc = 0x330E04u));
        // 0x330e08: 0xdfbf0270  ld          $ra, 0x270($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 624), ctx->pc = 0x330E08u));
    }
    // 0x330e0c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x330e10: 0x27bd0280  addiu       $sp, $sp, 0x280 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 640));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x330E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x330E14u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x330e14: 0x0  nop
        // NOP
        // 0x330e18: 0x27bd0280  addiu       $sp, $sp, 0x280
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 640)))));
        // 0x330e1c: 0x0  nop
        // NOP
        // 0x330e20: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x330e24: 0x0  nop
        // NOP
        // 0x330e28: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x330e2c: 0x0  nop
        // NOP
        // 0x330e30: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x330e34: 0x0  nop
        // NOP
        // 0x330e38: 0x27bd0280  addiu       $sp, $sp, 0x280
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 640)))));
        // 0x330e3c: 0x0  nop
        // NOP
        // 0x330e40: 0x27bd0280  addiu       $sp, $sp, 0x280
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 640)))));
        // 0x330e44: 0x0  nop
        // NOP
        // 0x330e48: 0x27bd0290  addiu       $sp, $sp, 0x290
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 656)))));
        // 0x330e4c: 0x0  nop
        // NOP
        // 0x330e50: 0x27bd0080  addiu       $sp, $sp, 0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 128)))));
        // 0x330e54: 0x0  nop
        // NOP
        // 0x330e58: 0x27bd0280  addiu       $sp, $sp, 0x280
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 640)))));
        // 0x330e5c: 0x0  nop
        // NOP
        // 0x330e60: 0x27bd0280  addiu       $sp, $sp, 0x280
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 640)))));
        // 0x330e64: 0x0  nop
        // NOP
        // 0x330e68: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x330e6c: 0x0  nop
        // NOP
        ctx->pc = 0x330e70u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}