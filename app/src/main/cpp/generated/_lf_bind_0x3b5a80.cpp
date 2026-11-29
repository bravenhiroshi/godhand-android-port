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

// Function: _lf_bind
// Address: 0x3b5a80 - 0x3b5b80
void _lf_bind_0x3b5a80(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("_lf_bind_0x3b5a80");
#endif

    if (__builtin_expect(ctx->pc != 0x3b5a80u, 0)) {
        switch (ctx->pc) {
            case 0x3b5aa8u: goto label_3b5aa8;
            case 0x3b5abcu: goto label_3b5abc;
            case 0x3b5b00u: goto label_3b5b00;
            case 0x3b5b40u: goto label_3b5b40;
            default: break;
        }
    }

    ctx->pc = 0x3b5a80u;

    {
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b5a80: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x3b5a84: 0xffb20030  sd          $s2, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B5A84u);
        // 0x3b5a88: 0x3c120040  lui         $s2, 0x40
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)64 << 16)))));
        // 0x3b5a8c: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B5A8Cu);
        // 0x3b5a90: 0x8e42aef8  lw          $v0, -0x5108($s2)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3FAEF8u));
        // 0x3b5a94: 0xffb10020  sd          $s1, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3B5A94u);
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3b5a98: 0x4410032  bgez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x3b5a98u;
    {
        const bool branch_taken_0x3b5a98 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x3B5A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B5A98u;
        // 0x3b5a9c: 0xffb00010  sd          $s0, 0x10($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16), 0x3b5a9cu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b5a98) {
            ctx->pc = 0x3B5B64u;
            goto label_3b5b64;
        }
    }
    ctx->pc = 0x3B5AA0u;
    {
        uint64_t bb_r17 = 0;
        // 0x3b5aa0: 0x3c110078  lui         $s1, 0x78
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x3b5aa4: 0x26301b80  addiu       $s0, $s1, 0x1B80
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 7040));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
label_3b5aa8:
    {
        uint64_t bb_r5 = 0;
        // 0x3b5aa8: 0x3c058000  lui         $a1, 0x8000
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32768 << 16)))));
        // 0x3b5aac: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b5ab0: 0x34a50006  ori         $a1, $a1, 0x6
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 | (uint64_t)(uint16_t)6));
        // 0x3b5ab4: 0xc0ecbd2  jal         func_3B2F48
        SET_GPR_U32(ctx, 31, 0x3B5ABCu);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x3b5ab8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x3B2F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B2F48u, 0x3B5AB4u, 0x3B5ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_3b5abc:
    // 0x3b5abc: 0x4430003  bgezl       $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3b5abcu;
    {
        const bool branch_taken_0x3b5abc = (GPR_S64(ctx, 2) >= 0);
        if (branch_taken_0x3b5abc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B5ABCu;
            // 0x3b5ac0: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 36), 0x3b5ac0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B5ACCu;
            goto label_3b5acc;
        }
    }
    ctx->pc = 0x3B5AC4u;
    // 0x3b5ac4: 0x10000028  b           . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x3b5ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b5ac8: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x3b5ac4) {
            ctx->pc = 0x3B5B68u;
            goto label_3b5b68;
        }
    }
    ctx->pc = 0x3B5ACCu;
label_3b5acc:
    // 0x3b5acc: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x3b5acc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3b5ad0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b5acc) {
            ctx->pc = 0x3B5B34u;
            goto label_3b5b34;
        }
    }
    ctx->pc = 0x3B5AD4u;
    {
        uint64_t bb_r17 = 0;
        // 0x3b5ad4: 0x3c110078  lui         $s1, 0x78
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)120 << 16)))));
        // 0x3b5ad8: 0xae40aef8  sw          $zero, -0x5108($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 4294946552), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3B5AD8u);
        // 0x3b5adc: 0xafa00000  sw          $zero, 0x0($sp)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); ctx->pc = 0x3B5ADCu);
        // 0x3b5ae0: 0x240500ff  addiu       $a1, $zero, 0xFF
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        // 0x3b5ae4: 0x302d  daddu       $a2, $zero, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b5ae8: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b5aec: 0x402d  daddu       $t0, $zero, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3b5af0: 0x26291980  addiu       $t1, $s1, 0x1980
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 6528));
        // 0x3b5af4: 0x240a0004  addiu       $t2, $zero, 0x4
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        // 0x3b5af8: 0xc0ecc4a  jal         func_3B3128
        SET_GPR_U32(ctx, 31, 0x3B5B00u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3b5afc: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->pc = 0x3B3128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B3128u, 0x3B5AF8u, 0x3B5B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B5B00u;
label_3b5b00:
    // 0x3b5b00: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3b5b00 = (GPR_S64(ctx, 2) >= 0);
        // 0x3b5b04: 0x3c030078  lui         $v1, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)120 << 16));
        if (branch_taken_0x3b5b00) {
            ctx->pc = 0x3B5B14u;
            goto label_3b5b14;
        }
    }
    // 0x3b5b08: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x3b5b08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x3b5b0c: 0x10000016  b           . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x3b5b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b5b10: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        if (branch_taken_0x3b5b0c) {
            ctx->pc = 0x3B5B68u;
            goto label_3b5b68;
        }
    }
    ctx->pc = 0x3B5B14u;
label_3b5b14:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = 0;
        uint64_t bb_r7 = 0;
        // 0x3b5b14: 0x26271980  addiu       $a3, $s1, 0x1980
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 6528)))));
        // 0x3b5b18: 0x24661ba8  addiu       $a2, $v1, 0x1BA8
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 3), 7080)))));
        // 0x3b5b1c: 0x88e40003  lwl         $a0, 0x3($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3B5B1Cu); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (static_cast<uint32_t>(bb_r4) & keepMask) | (mem << shift); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)merged)))); }
        // 0x3b5b20: 0x98e40000  lwr         $a0, 0x0($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3B5B20u); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (static_cast<uint32_t>(bb_r4) & keepMask) | (mem >> shift); uint64_t merged64 = (bb_r4 & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; static_cast<void>(bb_r4 = static_cast<uint64_t>(merged64)); }
        // 0x3b5b24: 0xa8c40003  swl         $a0, 0x3($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3B5B24u); uint32_t val = static_cast<uint32_t>(bb_r4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3B5B24u); }
        // 0x3b5b28: 0xb8c40000  swr         $a0, 0x0($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3B5B28u); uint32_t val = static_cast<uint32_t>(bb_r4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x3B5B28u); }
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x3b5b2c: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x3b5b2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b5b30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3b5b2c) {
            ctx->pc = 0x3B5B68u;
            goto label_3b5b68;
        }
    }
label_3b5b34:
    // 0x3b5b34: 0x3c020010  lui         $v0, 0x10
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3b5b38: 0x2403ffff  addiu       $v1, $zero, -0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3b5b3c: 0x0  nop
    ctx->pc = 0x3b5b3cu;
    // NOP
label_3b5b40:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3b5b40: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x3b5b44: 0x0  nop
        // NOP
        // 0x3b5b48: 0x0  nop
        // NOP
        // 0x3b5b4c: 0x0  nop
        // NOP
        // 0x3b5b50: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3b5b54: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x3b5b54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3b5b54) {
            ctx->pc = 0x3B5B40u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b5b40;
        }
    }
    ctx->pc = 0x3B5B5Cu;
    // 0x3b5b5c: 0x1000ffd2  b           . + 4 + (-0x2E << 2)
    {
        const bool branch_taken_0x3b5b5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3b5b60: 0x26301b80  addiu       $s0, $s1, 0x1B80 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 7040));
        if (branch_taken_0x3b5b5c) {
            ctx->pc = 0x3B5AA8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3b5aa8;
        }
    }
label_3b5b64:
    // 0x3b5b64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3b5b64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b5b68:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x3b5b68: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x3B5B68u));
        // 0x3b5b6c: 0xdfb20030  ld          $s2, 0x30($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x3B5B6Cu));
        // 0x3b5b70: 0xdfb10020  ld          $s1, 0x20($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x3B5B70u));
        // 0x3b5b74: 0xdfb00010  ld          $s0, 0x10($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x3B5B74u));
    }
    // 0x3b5b78: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x3b5b7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B5B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B5B80u;
}