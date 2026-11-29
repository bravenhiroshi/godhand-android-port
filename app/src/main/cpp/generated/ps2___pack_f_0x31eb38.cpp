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

// Function: __pack_f
// Address: 0x31eb38 - 0x31ec48
void ps2___pack_f_0x31eb38(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___pack_f_0x31eb38");
#endif

    ctx->pc = 0x31eb38u;

    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x31eb38: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x31EB38u)))));
        // 0x31eb3c: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31eb40: 0x8c880004  lw          $t0, 0x4($a0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31EB40u));
        // 0x31eb44: 0x2c620002  sltiu       $v0, $v1, 0x2
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31eb48: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x31eb48u;
    {
        const bool branch_taken_0x31eb48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EB48u;
        // 0x31eb4c: 0x8c85000c  lw          $a1, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 12), 0x31eb4cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31eb48) {
            ctx->pc = 0x31EB60u;
            goto label_31eb60;
        }
    }
    // 0x31eb50: 0x3c020010  lui         $v0, 0x10
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x31eb54: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x31eb54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x31eb58: 0x10000026  b           . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x31eb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31eb5c: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        if (branch_taken_0x31eb58) {
            ctx->pc = 0x31EBF4u;
            goto label_31ebf4;
        }
    }
label_31eb60:
    // 0x31eb60: 0x38620004  xori        $v0, $v1, 0x4
    ctx->pc = 0x31eb60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x31eb64: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x31eb64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31eb68: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        if (branch_taken_0x31eb64) {
            ctx->pc = 0x31EBB8u;
            goto label_31ebb8;
        }
    }
    ctx->pc = 0x31EB6Cu;
    // 0x31eb6c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x31eb6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31eb6c) {
            ctx->pc = 0x31EB7Cu;
            goto label_31eb7c;
        }
    }
    ctx->pc = 0x31EB74u;
    // 0x31eb74: 0x1000001f  b           . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x31eb74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31eb78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31eb74) {
            ctx->pc = 0x31EBF4u;
            goto label_31ebf4;
        }
    }
    ctx->pc = 0x31EB7Cu;
label_31eb7c:
    // 0x31eb7c: 0x10a0001e  beqz        $a1, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x31eb7c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x31eb80: 0x3c03ff80  lui         $v1, 0xFF80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65408 << 16));
        if (branch_taken_0x31eb7c) {
            ctx->pc = 0x31EBF8u;
            goto label_31ebf8;
        }
    }
    ctx->pc = 0x31EB84u;
    {
        uint64_t bb_r3 = 0;
        // 0x31eb84: 0x8c830008  lw          $v1, 0x8($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 8), ctx->pc = 0x31EB84u)))));
        // 0x31eb88: 0x2862ff82  slti        $v0, $v1, -0x7E
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)4294967170) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31eb8c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x31eb8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31eb90: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        if (branch_taken_0x31eb8c) {
            ctx->pc = 0x31EBACu;
            goto label_31ebac;
        }
    }
    ctx->pc = 0x31EB94u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x31eb94: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x31eb98: 0x2843001a  slti        $v1, $v0, 0x1A
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)26) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x31eb9c: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x31eb9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x31eba0: 0x452806  srlv        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 2) & 0x1F));
        if (branch_taken_0x31eb9c) {
            ctx->pc = 0x31EBF0u;
            goto label_31ebf0;
        }
    }
    ctx->pc = 0x31EBA4u;
    // 0x31eba4: 0x10000012  b           . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x31eba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31eba8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31eba4) {
            ctx->pc = 0x31EBF0u;
            goto label_31ebf0;
        }
    }
label_31ebac:
    // 0x31ebac: 0x28620080  slti        $v0, $v1, 0x80
    ctx->pc = 0x31ebacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x31ebb0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x31ebb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x31ebb4: 0x2467007f  addiu       $a3, $v1, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
        if (branch_taken_0x31ebb0) {
            ctx->pc = 0x31EBC4u;
            goto label_31ebc4;
        }
    }
label_31ebb8:
    // 0x31ebb8: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x31ebb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x31ebbc: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x31ebbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31ebc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x31ebbc) {
            ctx->pc = 0x31EBF4u;
            goto label_31ebf4;
        }
    }
label_31ebc4:
    // 0x31ebc4: 0x24020040  addiu       $v0, $zero, 0x40
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x31ebc8: 0x30a3007f  andi        $v1, $a1, 0x7F
    ctx->pc = 0x31ebc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x31ebcc: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x31ebcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x31ebcc) {
            // 0x31ebd0: 0x24a5003f  addiu       $a1, $a1, 0x3F (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 63));
            ctx->pc = 0x31EBE0u;
            goto label_31ebe0;
        }
    }
    ctx->pc = 0x31EBD4u;
    {
        uint64_t bb_r3 = 0;
        // 0x31ebd4: 0x30a30080  andi        $v1, $a1, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128));
        // 0x31ebd8: 0x24a20040  addiu       $v0, $a1, 0x40
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        // 0x31ebdc: 0x43280b  movn        $a1, $v0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_31ebe0:
    // 0x31ebe0: 0x4a30004  bgezl       $a1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x31ebe0 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x31ebe0) {
            // 0x31ebe4: 0x529c2  srl         $a1, $a1, 7 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 7));
            ctx->pc = 0x31EBF4u;
            goto label_31ebf4;
        }
    }
    ctx->pc = 0x31EBE8u;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x31ebe8: 0x52842  srl         $a1, $a1, 1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x31ebec: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_31ebf0:
    // 0x31ebf0: 0x529c2  srl         $a1, $a1, 7
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 7));
label_31ebf4:
    // 0x31ebf4: 0x3c03ff80  lui         $v1, 0xFF80
    ctx->pc = 0x31ebf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65408 << 16));
label_31ebf8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x31ebf8: 0x3c02007f  lui         $v0, 0x7F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)127 << 16)))));
        // 0x31ebfc: 0xc33024  and         $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r3));
        // 0x31ec00: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x31ec04: 0xa21024  and         $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 5) & bb_r2));
        // 0x31ec08: 0x3c03807f  lui         $v1, 0x807F
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32895 << 16)))));
        // 0x31ec0c: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r2));
        // 0x31ec10: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x31ec14: 0x30e400ff  andi        $a0, $a3, 0xFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255));
        // 0x31ec18: 0xc33024  and         $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r3));
        // 0x31ec1c: 0x425c0  sll         $a0, $a0, 23
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 23)))));
        // 0x31ec20: 0x3c027fff  lui         $v0, 0x7FFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x31ec24: 0xc43025  or          $a2, $a2, $a0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r4));
        // 0x31ec28: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x31ec2c: 0x81fc0  sll         $v1, $t0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 8), 31)))));
        // 0x31ec30: 0xc23024  and         $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r2));
        // 0x31ec34: 0xc33025  or          $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r3));
        // 0x31ec38: 0x44860000  mtc1        $a2, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x31ec3c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EC3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x31ec44: 0x0  nop
    // NOP
    ctx->pc = 0x31ec48u;
}