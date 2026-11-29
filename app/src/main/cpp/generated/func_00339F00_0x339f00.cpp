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

// Function: func_00339F00
// Address: 0x339f00 - 0x339ff8
void func_00339F00_0x339f00(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00339F00_0x339f00");
#endif

    if (__builtin_expect(ctx->pc != 0x339f00u, 0)) {
        switch (ctx->pc) {
            case 0x339f5cu: goto label_339f5c;
            case 0x339fd4u: goto label_339fd4;
            default: break;
        }
    }

    ctx->pc = 0x339f00u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x339f00: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x339f04: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x339F04u);
        // 0x339f08: 0xc0882d  daddu       $s1, $a2, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x339f0c: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x339F0Cu);
        // 0x339f10: 0xe0902d  daddu       $s2, $a3, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x339f14: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x339F14u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x339f18: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x339f18u;
    {
        const bool branch_taken_0x339f18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x339F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339F18u;
        // 0x339f1c: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31), 0x339f1cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x339f18) {
            ctx->pc = 0x339F38u;
            goto label_339f38;
        }
    }
    ctx->pc = 0x339F20u;
    {
        uint64_t bb_r4 = 0;
        // 0x339f20: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339f24: 0x3c050045  lui         $a1, 0x45
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        // 0x339f28: 0x24845b88  addiu       $a0, $a0, 0x5B88
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23432)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x339f2c: 0x10000009  b           . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x339f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x339f30: 0x24a55a80  addiu       $a1, $a1, 0x5A80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23168));
        if (branch_taken_0x339f2c) {
            ctx->pc = 0x339F54u;
            goto label_339f54;
        }
    }
    // 0x339f34: 0x0  nop
    // NOP
label_339f38:
    // 0x339f38: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x339f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4), 0x339f38u));
    // 0x339f3c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x339f3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x339f3c) {
            ctx->pc = 0x339F68u;
            goto label_339f68;
        }
    }
    ctx->pc = 0x339F44u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x339f44: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339f48: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339f4c: 0x24845b98  addiu       $a0, $a0, 0x5B98
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23448)))));
        // 0x339f50: 0x24a55ab0  addiu       $a1, $a1, 0x5AB0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 23216)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_339f54:
    // 0x339f54: 0xc0ce516  jal         func_339458
    SET_GPR_U32(ctx, 31, 0x339F5Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00339458_0x339458, 0x339458u, 0x339f5cu)) {
        return;
    }
    ctx->pc = 0x339F5Cu;
label_339f5c:
    // 0x339f5c: 0x10000020  b           . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x339f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x339f60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x339f5c) {
            ctx->pc = 0x339FE0u;
            goto label_339fe0;
        }
    }
    // 0x339f64: 0x0  nop
    ctx->pc = 0x339f64u;
    // NOP
label_339f68:
    // 0x339f68: 0x14a00007  bnez        $a1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x339f68 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        // 0x339f6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x339f68) {
            ctx->pc = 0x339F88u;
            goto label_339f88;
        }
    }
    ctx->pc = 0x339F70u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x339f70: 0x8c820014  lw          $v0, 0x14($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 20), ctx->pc = 0x339F70u)))));
        // 0x339f74: 0x8c830020  lw          $v1, 0x20($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x339F74u)))));
        // 0x339f78: 0x8c850024  lw          $a1, 0x24($a0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x339F78u));
        // 0x339f7c: 0x621823  subu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x339f80: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x339f80u;
    {
        const bool branch_taken_0x339f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339F80u;
        // 0x339f84: 0x8c840010  lw          $a0, 0x10($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 16), 0x339f84u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x339f80) {
            ctx->pc = 0x339FA4u;
            goto label_339fa4;
        }
    }
label_339f88:
    // 0x339f88: 0x54a2000d  bnel        $a1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x339f88u;
    {
        const bool branch_taken_0x339f88 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x339f88) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339F88u;
            // 0x339f8c: 0x8c820038  lw          $v0, 0x38($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 56), 0x339f8cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339FC0u;
            goto label_339fc0;
        }
    }
    ctx->pc = 0x339F90u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x339f90: 0x8c820018  lw          $v0, 0x18($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 24), ctx->pc = 0x339F90u)))));
        // 0x339f94: 0x8c830020  lw          $v1, 0x20($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x339F94u)))));
        // 0x339f98: 0x8c850024  lw          $a1, 0x24($a0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 36), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x339F98u));
        // 0x339f9c: 0x621823  subu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x339fa0: 0x8c84000c  lw          $a0, 0xC($a0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x339FA0u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_339fa4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x339fa4: 0x658021  addu        $s0, $v1, $a1
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 5)));
        // 0x339fa8: 0x90102a  slt         $v0, $a0, $s0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0));
        // 0x339fac: 0x82800b  movn        $s0, $a0, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
        // 0x339fb0: 0x211182a  slt         $v1, $s0, $s1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x339fb4: 0x10000007  b           . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x339fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x339fb8: 0x223800a  movz        $s0, $s1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
        if (branch_taken_0x339fb4) {
            ctx->pc = 0x339FD4u;
            goto label_339fd4;
        }
    }
    // 0x339fbc: 0x0  nop
    ctx->pc = 0x339fbcu;
    // NOP
label_339fc0:
    // 0x339fc0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x339fc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x339fc4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x339fc0) {
            ctx->pc = 0x339FD4u;
            goto label_339fd4;
        }
    }
    // 0x339fc8: 0x8c84003c  lw          $a0, 0x3C($a0)
    ctx->pc = 0x339fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 60), 0x339fc8u));
    // 0x339fcc: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x339FD4u);
        // 0x339fd0: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x339FCCu, 0x339FD4u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x339FD4u;
label_339fd4:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x339fd4: 0x2111026  xor         $v0, $s0, $s1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r16 ^ GPR_U64(ctx, 17)));
        // 0x339fd8: 0xae500000  sw          $s0, 0x0($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), static_cast<uint32_t>(bb_r16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x339FD8u);
        // 0x339fdc: 0x2c420001  sltiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_339fe0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x339fe0: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x339FE0u));
        // 0x339fe4: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x339FE4u));
        // 0x339fe8: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x339FE8u));
        // 0x339fec: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x339FECu));
    }
    // 0x339ff0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x339ff4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x339FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x339FF8u;
}