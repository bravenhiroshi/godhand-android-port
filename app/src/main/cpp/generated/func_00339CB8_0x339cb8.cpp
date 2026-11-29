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

// Function: func_00339CB8
// Address: 0x339cb8 - 0x339e98
void func_00339CB8_0x339cb8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00339CB8_0x339cb8");
#endif

    if (__builtin_expect(ctx->pc != 0x339cb8u, 0)) {
        switch (ctx->pc) {
            case 0x339dd4u: goto label_339dd4;
            case 0x339e54u: goto label_339e54;
            case 0x339e80u: goto label_339e80;
            default: break;
        }
    }

    ctx->pc = 0x339cb8u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x339cb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x339cbc: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x339CBCu);
        // 0x339cc0: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x339cc4: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x339CC4u);
        // 0x339cc8: 0xc0882d  daddu       $s1, $a2, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x339ccc: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x339cccu;
    {
        const bool branch_taken_0x339ccc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x339CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339CCCu;
        // 0x339cd0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31), 0x339cd0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x339ccc) {
            ctx->pc = 0x339CF8u;
            goto label_339cf8;
        }
    }
    ctx->pc = 0x339CD4u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x339cd4: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339cd8: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339cdc: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339CDCu));
        // 0x339ce0: 0x24845b58  addiu       $a0, $a0, 0x5B58
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23384)))));
        // 0x339ce4: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339CE4u));
        // 0x339ce8: 0x24a55a80  addiu       $a1, $a1, 0x5A80
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 23168)))));
        // 0x339cec: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339CECu));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x339cf0: 0x80ce516  j           func_339458
    // 0x339cf4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x339458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x339458u, 0x339CF0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_339cf8:
    // 0x339cf8: 0x8e020004  lw          $v0, 0x4($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x339cf8u));
    // 0x339cfc: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x339cfcu;
    {
        const bool branch_taken_0x339cfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x339cfc) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339CFCu;
            // 0x339d00: 0x8e060020  lw          $a2, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 32), 0x339d00u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339D28u;
            goto label_339d28;
        }
    }
    ctx->pc = 0x339D04u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x339d04: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339d08: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339d0c: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339D0Cu));
        // 0x339d10: 0x24845b68  addiu       $a0, $a0, 0x5B68
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23400)))));
        // 0x339d14: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339D14u));
        // 0x339d18: 0x24a55ab0  addiu       $a1, $a1, 0x5AB0
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 23216)))));
        // 0x339d1c: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339D1Cu));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x339d20: 0x80ce516  j           func_339458
    // 0x339d24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x339458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x339458u, 0x339D20u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
label_339d28:
    // 0x339d28: 0x54c0000b  bnel        $a2, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x339d28u;
    {
        const bool branch_taken_0x339d28 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x339d28) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339D28u;
            // 0x339d2c: 0x8e270004  lw          $a3, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x339d2cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339D58u;
            goto label_339d58;
        }
    }
    ctx->pc = 0x339D30u;
    {
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x339d30: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339d34: 0x3c050045  lui         $a1, 0x45
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x339d38: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339D38u));
        // 0x339d3c: 0x24845b78  addiu       $a0, $a0, 0x5B78
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 23416)))));
        // 0x339d40: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339D40u));
        // 0x339d44: 0x24a55b20  addiu       $a1, $a1, 0x5B20
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 23328)))));
        // 0x339d48: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x339D48u));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x339d4c: 0x80ce516  j           func_339458
    // 0x339d50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x339458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x339458u, 0x339D4Cu, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x339d54: 0x0  nop
    // NOP
label_339d58:
    // 0x339d58: 0x58e0004a  blezl       $a3, . + 4 + (0x4A << 2)
    ctx->pc = 0x339d58u;
    {
        const bool branch_taken_0x339d58 = (GPR_S64(ctx, 7) <= 0);
        if (branch_taken_0x339d58) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339D58u;
            // 0x339d5c: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x339d5cu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339E84u;
            goto label_339e84;
        }
    }
    // 0x339d60: 0x8e280000  lw          $t0, 0x0($s1)
    SET_GPR_S32(ctx, 8, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x339d60u));
    // 0x339d64: 0x51000047  beql        $t0, $zero, . + 4 + (0x47 << 2)
    ctx->pc = 0x339d64u;
    {
        const bool branch_taken_0x339d64 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        if (branch_taken_0x339d64) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339D64u;
            // 0x339d68: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x339d68u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339E84u;
            goto label_339e84;
        }
    }
    ctx->pc = 0x339D6Cu;
    // 0x339d6c: 0x14a0001e  bnez        $a1, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x339d6c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        // 0x339d70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x339d6c) {
            ctx->pc = 0x339DE8u;
            goto label_339de8;
        }
    }
    // 0x339d74: 0x8e020014  lw          $v0, 0x14($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 20), 0x339d74u));
    // 0x339d78: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x339d78u;
    {
        const bool branch_taken_0x339d78 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x339d78) {
            ctx->pc = 0x339D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339D78u;
            // 0x339d7c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x339D80u;
            goto label_339d80;
        }
    }
    ctx->pc = 0x339D80u;
label_339d80:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x339d80: 0x8e03001c  lw          $v1, 0x1C($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 28), ctx->pc = 0x339D80u)))));
        // 0x339d84: 0x461021  addu        $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r6))))));
        // 0x339d88: 0x471023  subu        $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 7))))));
        // 0x339d8c: 0x1031823  subu        $v1, $t0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 8), static_cast<uint32_t>(bb_r3))))));
        // 0x339d90: 0x46001a  div         $zero, $v0, $a2
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r6));    int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r2));    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        // 0x339d94: 0x7066001a  div1        $zero, $v1, $a2
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r6)); int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r3)); if (divisor != 0) {     if (divisor == -1 && dividend == INT32_MIN) {         ctx->lo1 = (uint64_t)(int64_t)INT32_MIN; ctx->hi1 = 0;     } else {         ctx->lo1 = (uint64_t)(int64_t)(dividend / divisor);         ctx->hi1 = (uint64_t)(int64_t)(dividend % divisor);     } } else {     ctx->lo1 = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi1 = (uint64_t)(int64_t)dividend; } }
        // 0x339d98: 0x2010  mfhi        $a0
        SET_GPR_U64(ctx, 4, ctx->hi);
        // 0x339d9c: 0x70002810  mfhi1       $a1
        SET_GPR_U64(ctx, 5, ctx->hi1);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x339da0: 0x54850007  bnel        $a0, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x339da0u;
    {
        const bool branch_taken_0x339da0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x339da0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339DA0u;
            // 0x339da4: 0x8e020038  lw          $v0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 56), 0x339da4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339DC0u;
            goto label_339dc0;
        }
    }
    ctx->pc = 0x339DA8u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x339da8: 0xae040014  sw          $a0, 0x14($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), GPR_U32(ctx, 4), ctx->pc = 0x339DA8u);
        // 0x339dac: 0x8e020010  lw          $v0, 0x10($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), ctx->pc = 0x339DACu)))));
        // 0x339db0: 0x8e230004  lw          $v1, 0x4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x339DB0u)))));
        // 0x339db4: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x339db8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x339db8u;
    {
        const bool branch_taken_0x339db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339DB8u;
        // 0x339dbc: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2), 0x339dbcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x339db8) {
            ctx->pc = 0x339DD4u;
            goto label_339dd4;
        }
    }
label_339dc0:
    // 0x339dc0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x339dc0u;
    {
        const bool branch_taken_0x339dc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x339dc0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339DC0u;
            // 0x339dc4: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 40), 0x339dc4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339DDCu;
            goto label_339ddc;
        }
    }
    // 0x339dc8: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x339dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 60), 0x339dc8u));
    // 0x339dcc: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x339DD4u);
        // 0x339dd0: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x339DCCu, 0x339DD4u, "JALR")) {
            return;
        }
    }
label_339dd4:
    // 0x339dd4: 0x8e270004  lw          $a3, 0x4($s1)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x339dd4u));
    // 0x339dd8: 0x8e020028  lw          $v0, 0x28($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 40), 0x339dd8u));
label_339ddc:
    // 0x339ddc: 0x471023  subu        $v0, $v0, $a3
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x339de0: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x339de0u;
    {
        const bool branch_taken_0x339de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339DE0u;
        // 0x339de4: 0xae020028  sw          $v0, 0x28($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2), 0x339de4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x339de0) {
            ctx->pc = 0x339E80u;
            goto label_339e80;
        }
    }
label_339de8:
    // 0x339de8: 0x54a2001f  bnel        $a1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x339de8u;
    {
        const bool branch_taken_0x339de8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x339de8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339DE8u;
            // 0x339dec: 0x8e020038  lw          $v0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 56), 0x339decu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339E68u;
            goto label_339e68;
        }
    }
    // 0x339df0: 0x8e020018  lw          $v0, 0x18($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 24), 0x339df0u));
    // 0x339df4: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x339df4u;
    {
        const bool branch_taken_0x339df4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x339df4) {
            ctx->pc = 0x339DF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339DF4u;
            // 0x339df8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x339DFCu;
            goto label_339dfc;
        }
    }
    ctx->pc = 0x339DFCu;
label_339dfc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r4 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x339dfc: 0x8e04001c  lw          $a0, 0x1C($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 28), ctx->pc = 0x339DFCu)))));
        // 0x339e00: 0x461021  addu        $v0, $v0, $a2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r6))))));
        // 0x339e04: 0x471023  subu        $v0, $v0, $a3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), GPR_U32(ctx, 7))))));
        // 0x339e08: 0x1042023  subu        $a0, $t0, $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 8), static_cast<uint32_t>(bb_r4))))));
        // 0x339e0c: 0x46001a  div         $zero, $v0, $a2
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r6));    int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r2));    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        // 0x339e10: 0x7086001a  div1        $zero, $a0, $a2
        { int32_t divisor = static_cast<int32_t>(static_cast<uint32_t>(bb_r6)); int32_t dividend = static_cast<int32_t>(static_cast<uint32_t>(bb_r4)); if (divisor != 0) {     if (divisor == -1 && dividend == INT32_MIN) {         ctx->lo1 = (uint64_t)(int64_t)INT32_MIN; ctx->hi1 = 0;     } else {         ctx->lo1 = (uint64_t)(int64_t)(dividend / divisor);         ctx->hi1 = (uint64_t)(int64_t)(dividend % divisor);     } } else {     ctx->lo1 = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi1 = (uint64_t)(int64_t)dividend; } }
        // 0x339e14: 0x1010  mfhi        $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(ctx->hi));
        // 0x339e18: 0x70001810  mfhi1       $v1
        SET_GPR_U64(ctx, 3, ctx->hi1);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x339e1c: 0x54430008  bnel        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x339e1cu;
    {
        const bool branch_taken_0x339e1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x339e1c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339E1Cu;
            // 0x339e20: 0x8e020038  lw          $v0, 0x38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 56), 0x339e20u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339E40u;
            goto label_339e40;
        }
    }
    ctx->pc = 0x339E24u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x339e24: 0xae020018  sw          $v0, 0x18($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 24), static_cast<uint32_t>(bb_r2), ctx->pc = 0x339E24u);
        // 0x339e28: 0x8e02000c  lw          $v0, 0xC($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), ctx->pc = 0x339E28u)))));
        // 0x339e2c: 0x8e230004  lw          $v1, 0x4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x339E2Cu)))));
        // 0x339e30: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x339e34: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x339e34u;
    {
        const bool branch_taken_0x339e34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339E34u;
        // 0x339e38: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2), 0x339e38u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x339e34) {
            ctx->pc = 0x339E54u;
            goto label_339e54;
        }
    }
    // 0x339e3c: 0x0  nop
    // NOP
label_339e40:
    // 0x339e40: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x339e40u;
    {
        const bool branch_taken_0x339e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x339e40) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x339E40u;
            // 0x339e44: 0x8e020030  lw          $v0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x339e44u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x339E5Cu;
            goto label_339e5c;
        }
    }
    // 0x339e48: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x339e48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 60), 0x339e48u));
    // 0x339e4c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x339E54u);
        // 0x339e50: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x339E4Cu, 0x339E54u, "JALR")) {
            return;
        }
    }
label_339e54:
    // 0x339e54: 0x8e270004  lw          $a3, 0x4($s1)
    SET_GPR_S32(ctx, 7, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 4), 0x339e54u));
    // 0x339e58: 0x8e020030  lw          $v0, 0x30($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 48), 0x339e58u));
label_339e5c:
    // 0x339e5c: 0x471023  subu        $v0, $v0, $a3
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x339e60: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x339e60u;
    {
        const bool branch_taken_0x339e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x339E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339E60u;
        // 0x339e64: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2), 0x339e64u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x339e60) {
            ctx->pc = 0x339E80u;
            goto label_339e80;
        }
    }
label_339e68:
    // 0x339e68: 0xae200000  sw          $zero, 0x0($s1)
    WRITE32_PC(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0), 0x339e68u);
    // 0x339e6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x339e6cu;
    {
        const bool branch_taken_0x339e6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x339E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x339E6Cu;
        // 0x339e70: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0), 0x339e70u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x339e6c) {
            ctx->pc = 0x339E80u;
            goto label_339e80;
        }
    }
    // 0x339e74: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x339e74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 60), 0x339e74u));
    // 0x339e78: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x339E80u);
        // 0x339e7c: 0x2405fffd  addiu       $a1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x339E78u, 0x339E80u, "JALR")) {
            return;
        }
    }
label_339e80:
    // 0x339e80: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x339e80u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x339e80u));
label_339e84:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x339e84: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x339E84u));
        // 0x339e88: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x339E88u));
    }
    // 0x339e8c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x339e90: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x339E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x339e94: 0x0  nop
    // NOP
    ctx->pc = 0x339e98u;
}