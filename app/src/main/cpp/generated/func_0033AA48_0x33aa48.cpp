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

// Function: func_0033AA48
// Address: 0x33aa48 - 0x33ab68
void func_0033AA48_0x33aa48(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0033AA48_0x33aa48");
#endif

    if (__builtin_expect(ctx->pc != 0x33aa48u, 0)) {
        switch (ctx->pc) {
            case 0x33ab24u: goto label_33ab24;
            default: break;
        }
    }

    ctx->pc = 0x33aa48u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33aa48: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x33aa4c: 0x80402d  daddu       $t0, $a0, $zero
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x33aa50: 0x15000009  bnez        $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x33aa50u;
    {
        const bool branch_taken_0x33aa50 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x33AA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AA50u;
        // 0x33aa54: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31), 0x33aa54u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33aa50) {
            ctx->pc = 0x33AA78u;
            goto label_33aa78;
        }
    }
    ctx->pc = 0x33AA58u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x33aa58: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33aa5c: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33aa60: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x33AA60u));
        // 0x33aa64: 0x24845ce8  addiu       $a0, $a0, 0x5CE8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23784)))));
        // 0x33aa68: 0x24a55bd8  addiu       $a1, $a1, 0x5BD8
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 23512)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x33aa6c: 0x80ce812  j           func_33A048
    // 0x33aa70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x33A048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A048u, 0x33AA6Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x33aa74: 0x0  nop
    // NOP
label_33aa78:
    // 0x33aa78: 0x81020004  lb          $v0, 0x4($t0)
    ctx->pc = 0x33aa78u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 8), 4), 0x33aa78u));
    // 0x33aa7c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x33aa7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x33aa80: 0x2ca20004  sltiu       $v0, $a1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        if (branch_taken_0x33aa7c) {
            ctx->pc = 0x33AAA0u;
            goto label_33aaa0;
        }
    }
    ctx->pc = 0x33AA84u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x33aa84: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33aa88: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x33aa8c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x33AA8Cu));
        // 0x33aa90: 0x24845cf8  addiu       $a0, $a0, 0x5CF8
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23800)))));
        // 0x33aa94: 0x24a55c08  addiu       $a1, $a1, 0x5C08
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 23560)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x33aa98: 0x80ce812  j           func_33A048
    // 0x33aa9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x33A048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A048u, 0x33AA98u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_33aaa0:
    // 0x33aaa0: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x33aaa0u;
    {
        const bool branch_taken_0x33aaa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33aaa0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33AAA0u;
            // 0x33aaa4: 0x8d020028  lw          $v0, 0x28($t0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 40), 0x33aaa4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33AB10u;
            goto label_33ab10;
        }
    }
    // 0x33aaa8: 0x8cca0004  lw          $t2, 0x4($a2)
    SET_GPR_S32(ctx, 10, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 4), 0x33aaa8u));
    // 0x33aaac: 0x1940002c  blez        $t2, . + 4 + (0x2C << 2)
    ctx->pc = 0x33aaacu;
    {
        const bool branch_taken_0x33aaac = (GPR_S64(ctx, 10) <= 0);
        ctx->pc = 0x33AAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AAACu;
        // 0x33aab0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x33aab0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33aaac) {
            ctx->pc = 0x33AB60u;
            goto label_33ab60;
        }
    }
    // 0x33aab4: 0x8cc90000  lw          $t1, 0x0($a2)
    ctx->pc = 0x33aab4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x33aab4u));
    // 0x33aab8: 0x11200029  beqz        $t1, . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x33aab8 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        // 0x33aabc: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        if (branch_taken_0x33aab8) {
            ctx->pc = 0x33AB60u;
            goto label_33ab60;
        }
    }
    ctx->pc = 0x33AAC0u;
    {
        const uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        uint64_t bb_r11 = 0;
        // 0x33aac0: 0x250b0008  addiu       $t3, $t0, 0x8
        static_cast<void>(bb_r11 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 8)))));
        // 0x33aac4: 0x81020005  lb          $v0, 0x5($t0)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r8), 5), Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11)); ctx->pc = 0x33AAC4u));
        // 0x33aac8: 0xab1821  addu        $v1, $a1, $t3
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r11)));
        // 0x33aacc: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        Ps2SetGprScalar64(ctx, 11, static_cast<int64_t>(bb_r11));
    }
    // 0x33aad0: 0x1444000b  bne         $v0, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x33aad0u;
    {
        const bool branch_taken_0x33aad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x33AAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AAD0u;
        // 0x33aad4: 0x8c670010  lw          $a3, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 16), 0x33aad4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33aad0) {
            ctx->pc = 0x33AB00u;
            goto label_33ab00;
        }
    }
    ctx->pc = 0x33AAD8u;
    // 0x33aad8: 0x10e00009  beqz        $a3, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x33aad8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        // 0x33aadc: 0x12a1021  addu        $v0, $t1, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
        if (branch_taken_0x33aad8) {
            ctx->pc = 0x33AB00u;
            goto label_33ab00;
        }
    }
    // 0x33aae0: 0x8ce30008  lw          $v1, 0x8($a3)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 8), 0x33aae0u));
    // 0x33aae4: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x33aae4u;
    {
        const bool branch_taken_0x33aae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x33aae4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33AAE4u;
            // 0x33aae8: 0x8d070014  lw          $a3, 0x14($t0) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 20), 0x33aae8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33AB04u;
            goto label_33ab04;
        }
    }
    ctx->pc = 0x33AAECu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x33aaec: 0x8ce2000c  lw          $v0, 0xC($a3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 12), ctx->pc = 0x33AAECu)))));
        // 0x33aaf0: 0xace90008  sw          $t1, 0x8($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 8), GPR_U32(ctx, 9), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x33AAF0u);
        // 0x33aaf4: 0x4a1021  addu        $v0, $v0, $t2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 10))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x33aaf8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x33aaf8u;
    {
        const bool branch_taken_0x33aaf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AAF8u;
        // 0x33aafc: 0xace2000c  sw          $v0, 0xC($a3) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 2), 0x33aafcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33aaf8) {
            ctx->pc = 0x33AB60u;
            goto label_33ab60;
        }
    }
label_33ab00:
    // 0x33ab00: 0x8d070014  lw          $a3, 0x14($t0)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 20), 0x33ab00u));
label_33ab04:
    // 0x33ab04: 0x54e0000a  bnel        $a3, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x33ab04u;
    {
        const bool branch_taken_0x33ab04 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x33ab04) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33AB04u;
            // 0x33ab08: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 7), 0), 0x33ab08u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33AB30u;
            goto label_33ab30;
        }
    }
    // 0x33ab0c: 0x8d020028  lw          $v0, 0x28($t0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 40), 0x33ab0cu));
label_33ab10:
    // 0x33ab10: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x33ab10u;
    {
        const bool branch_taken_0x33ab10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB10u;
        // 0x33ab14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x33ab14u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ab10) {
            ctx->pc = 0x33AB60u;
            goto label_33ab60;
        }
    }
    // 0x33ab18: 0x8d04002c  lw          $a0, 0x2C($t0)
    ctx->pc = 0x33ab18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 44), 0x33ab18u));
    // 0x33ab1c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x33AB24u);
        // 0x33ab20: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x33AB1Cu, 0x33AB24u, "JALR")) {
            return;
        }
    }
label_33ab24:
    // 0x33ab24: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x33ab24u;
    {
        const bool branch_taken_0x33ab24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33AB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33AB24u;
        // 0x33ab28: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x33ab28u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33ab24) {
            ctx->pc = 0x33AB60u;
            goto label_33ab60;
        }
    }
    // 0x33ab2c: 0x0  nop
    ctx->pc = 0x33ab2cu;
    // NOP
label_33ab30:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x33ab30: 0x24a30010  addiu       $v1, $a1, 0x10
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 5), 16)))));
        // 0x33ab34: 0x1631821  addu        $v1, $t3, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 11), static_cast<uint32_t>(bb_r3))))));
        // 0x33ab38: 0x68c40007  ldl         $a0, 0x7($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x33AB38u); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem << shift))); }
        // 0x33ab3c: 0x6cc40000  ldr         $a0, 0x0($a2)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x33AB3Cu); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); static_cast<void>(bb_r4 = static_cast<uint64_t>((bb_r4 & keepMask) | (mem >> shift))); }
        // 0x33ab40: 0xb0e4000f  sdl         $a0, 0xF($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x33AB40u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x33AB40u); }
        // 0x33ab44: 0xb4e40008  sdr         $a0, 0x8($a3)
        { uint32_t addr = ADD32(static_cast<uint32_t>(bb_r7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64_PC_EX(aligned_addr, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x33AB44u); uint64_t val = bb_r4; uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64_PC_EX(aligned_addr, new_data, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x33AB44u); }
        // 0x33ab48: 0xad020014  sw          $v0, 0x14($t0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 8), 20), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x33AB48u);
        // 0x33ab4c: 0xace00000  sw          $zero, 0x0($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x33AB4Cu);
        // 0x33ab50: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x33AB50u)))));
        // 0x33ab54: 0xace20000  sw          $v0, 0x0($a3)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r7), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x33AB54u);
        // 0x33ab58: 0xac670000  sw          $a3, 0x0($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), static_cast<uint32_t>(bb_r7), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x33AB58u);
        // 0x33ab5c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x33AB5Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_33ab60:
    // 0x33ab60: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x33ab64: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33AB60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33AB68u;
}