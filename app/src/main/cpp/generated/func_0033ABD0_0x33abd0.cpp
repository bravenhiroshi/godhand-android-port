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

// Function: func_0033ABD0
// Address: 0x33abd0 - 0x33aca0
void func_0033ABD0_0x33abd0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0033ABD0_0x33abd0");
#endif

    if (__builtin_expect(ctx->pc != 0x33abd0u, 0)) {
        switch (ctx->pc) {
            case 0x33ac14u: goto label_33ac14;
            case 0x33ac40u: goto label_33ac40;
            default: break;
        }
    }


    // 0x33abd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x33abd4: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x33abd4u;
    {
        const bool branch_taken_0x33abd4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x33ABD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33ABD4u;
        // 0x33abd8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31), 0x33abd8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33abd4) {
            ctx->pc = 0x33ABF0u;
            goto label_33abf0;
        }
    }
    ctx->pc = 0x33ABDCu;
    {
        uint64_t bb_r4 = 0;
        // 0x33abdc: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33abe0: 0x3c050045  lui         $a1, 0x45
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)69 << 16));
        // 0x33abe4: 0x24845d08  addiu       $a0, $a0, 0x5D08
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23816)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x33abe8: 0x10000008  b           . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x33abe8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x33abec: 0x24a55bd8  addiu       $a1, $a1, 0x5BD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23512));
        if (branch_taken_0x33abe8) {
            ctx->pc = 0x33AC0Cu;
            goto label_33ac0c;
        }
    }
label_33abf0:
    // 0x33abf0: 0x80820004  lb          $v0, 0x4($a0)
    ctx->pc = 0x33abf0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 4), 4), 0x33abf0u));
    // 0x33abf4: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x33abf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33abf4) {
            // 0x33abf8: 0x2ca20004  sltiu       $v0, $a1, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
            ctx->pc = 0x33AC20u;
            goto label_33ac20;
        }
    }
    ctx->pc = 0x33ABFCu;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x33abfc: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33ac00: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33ac04: 0x24845d18  addiu       $a0, $a0, 0x5D18
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23832)))));
        // 0x33ac08: 0x24a55c08  addiu       $a1, $a1, 0x5C08
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 23560)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_33ac0c:
    // 0x33ac0c: 0xc0ce812  jal         func_33A048
    SET_GPR_U32(ctx, 31, 0x33AC14u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033A048_0x33a048, 0x33a048u, 0x33ac14u)) {
        return;
    }
    ctx->pc = 0x33AC14u;
label_33ac14:
    // 0x33ac14: 0x1000001d  b           . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x33ac14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x33ac18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x33ac14) {
            ctx->pc = 0x33AC8Cu;
            goto label_33ac8c;
        }
    }
    // 0x33ac1c: 0x0  nop
    // NOP
label_33ac20:
    // 0x33ac20: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x33ac20u;
    {
        const bool branch_taken_0x33ac20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33AC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AC20u;
        // 0x33ac24: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0), 0x33ac24u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ac20) {
            ctx->pc = 0x33AC48u;
            goto label_33ac48;
        }
    }
    // 0x33ac28: 0x8c820028  lw          $v0, 0x28($a0)
    ctx->pc = 0x33ac28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 40), 0x33ac28u));
    // 0x33ac2c: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x33ac2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33ac2c) {
            // 0x33ac30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x33AC8Cu;
            goto label_33ac8c;
        }
    }
    // 0x33ac34: 0x8c84002c  lw          $a0, 0x2C($a0)
    ctx->pc = 0x33ac34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 44), 0x33ac34u));
    // 0x33ac38: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33AC40u);
        // 0x33ac3c: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x33AC38u, 0x33AC40u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33AC40u;
label_33ac40:
    // 0x33ac40: 0x10000012  b           . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x33ac40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x33ac44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x33ac40) {
            ctx->pc = 0x33AC8Cu;
            goto label_33ac8c;
        }
    }
    ctx->pc = 0x33AC48u;
label_33ac48:
    {
        uint64_t bb_r3 = 0;
        // 0x33ac48: 0x51880  sll         $v1, $a1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 5), 2)))));
        // 0x33ac4c: 0x641821  addu        $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 4))))));
        // 0x33ac50: 0x8c630018  lw          $v1, 0x18($v1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 24), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x33AC50u)))));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x33ac54: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x33ac54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x33ac58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x33ac54) {
            ctx->pc = 0x33AC8Cu;
            goto label_33ac8c;
        }
    }
    ctx->pc = 0x33AC5Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33ac5c: 0x6862000f  ldl         $v0, 0xF($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, ctx->pc = 0x33AC5Cu); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem << shift))); }
        // 0x33ac60: 0x6c620008  ldr         $v0, 0x8($v1)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x33AC60u); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r2 = static_cast<uint64_t>((bb_r2 & keepMask) | (mem >> shift))); }
        // 0x33ac64: 0xb3a20007  sdl         $v0, 0x7($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x33AC64u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x33AC64u); }
        // 0x33ac68: 0xb7a20000  sdr         $v0, 0x0($sp)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x33AC68u); uint64_t val = bb_r2; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x33AC68u); }
        // 0x33ac6c: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x33ac70: 0x8fa50004  lw          $a1, 0x4($sp)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x33AC70u)))));
        // 0x33ac74: 0xace50000  sw          $a1, 0x0($a3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 7), 0), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x33AC74u);
        // 0x33ac78: 0x80820005  lb          $v0, 0x5($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 4), 5), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x33AC78u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x33ac7c: 0x54430002  bnel        $v0, $v1, . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x33ac7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x33ac7c) {
            // 0x33ac80: 0xa61026  xor         $v0, $a1, $a2 (Delay Slot)
            SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 6));
            ctx->pc = 0x33AC88u;
            goto label_33ac88;
        }
    }
    // 0x33ac84: 0xa6102a  slt         $v0, $a1, $a2
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_33ac88:
    // 0x33ac88: 0x2c420001  sltiu       $v0, $v0, 0x1
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_33ac8c:
    // 0x33ac8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33ac8cu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x33ac8cu));
    // 0x33ac90: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x33ac94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AC90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33AC98u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33ac98: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x33ac9c: 0x0  nop
        // NOP
        ctx->pc = 0x33aca0u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}