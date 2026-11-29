#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "r505_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r505
{
// Function: __pack_d
// Address: 0x79b198 - 0x79b2c8
void ps2___pack_d_0x79b198(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___pack_d_0x79b198");
#endif

    ctx->pc = 0x79b198u;

    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x79b198: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x79B198u)))));
        // 0x79b19c: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b1a0: 0x8c880004  lw          $t0, 0x4($a0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B1A0u));
        // 0x79b1a4: 0x2c620002  sltiu       $v0, $v1, 0x2
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b1a8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x79b1a8u;
    {
        const bool branch_taken_0x79b1a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B1A8u;
        // 0x79b1ac: 0xdc850010  ld          $a1, 0x10($a0) (Delay Slot)
        SET_GPR_U64(ctx, 5, READ64_PC(ADD32(GPR_U32(ctx, 4), 16), 0x79b1acu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b1a8) {
            ctx->pc = 0x79B1C4u;
            goto label_79b1c4;
        }
    }
    ctx->pc = 0x79B1B0u;
    {
        uint64_t bb_r2 = 0;
        // 0x79b1b0: 0x34028000  ori         $v0, $zero, 0x8000
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768));
        // 0x79b1b4: 0x2113c  dsll32      $v0, $v0, 4
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << (32 + 4)));
        // 0x79b1b8: 0x240707ff  addiu       $a3, $zero, 0x7FF
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79b1bc: 0x1000002a  b           . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x79b1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79b1c0: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        if (branch_taken_0x79b1bc) {
            ctx->pc = 0x79B268u;
            goto label_79b268;
        }
    }
label_79b1c4:
    // 0x79b1c4: 0x38620004  xori        $v0, $v1, 0x4
    ctx->pc = 0x79b1c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x79b1c8: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x79b1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79b1c8) {
            // 0x79b1cc: 0x240707ff  addiu       $a3, $zero, 0x7FF (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
            ctx->pc = 0x79B224u;
            goto label_79b224;
        }
    }
    // 0x79b1d0: 0x38620002  xori        $v0, $v1, 0x2
    ctx->pc = 0x79b1d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x79b1d4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79b1d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79b1d4) {
            ctx->pc = 0x79B1E4u;
            goto label_79b1e4;
        }
    }
    ctx->pc = 0x79B1DCu;
    // 0x79b1dc: 0x10000022  b           . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x79b1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79b1e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b1dc) {
            ctx->pc = 0x79B268u;
            goto label_79b268;
        }
    }
    ctx->pc = 0x79B1E4u;
label_79b1e4:
    // 0x79b1e4: 0x10a00020  beqz        $a1, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x79b1e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x79b1e4) {
            ctx->pc = 0x79B268u;
            goto label_79b268;
        }
    }
    ctx->pc = 0x79B1ECu;
    {
        uint64_t bb_r3 = 0;
        // 0x79b1ec: 0x8c830008  lw          $v1, 0x8($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 8), ctx->pc = 0x79B1ECu)))));
        // 0x79b1f0: 0x2862fc02  slti        $v0, $v1, -0x3FE
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)4294966274) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b1f4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79b1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79b1f8: 0x2402fc02  addiu       $v0, $zero, -0x3FE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966274));
        if (branch_taken_0x79b1f4) {
            ctx->pc = 0x79B214u;
            goto label_79b214;
        }
    }
    ctx->pc = 0x79B1FCu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x79b1fc: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x79b200: 0x28430039  slti        $v1, $v0, 0x39
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)57) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b204: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x79b204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x79b208: 0x452816  dsrlv       $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (GPR_U32(ctx, 2) & 0x3F));
        if (branch_taken_0x79b204) {
            ctx->pc = 0x79B264u;
            goto label_79b264;
        }
    }
    ctx->pc = 0x79B20Cu;
    // 0x79b20c: 0x10000015  b           . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x79b20c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79b210: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b20c) {
            ctx->pc = 0x79B264u;
            goto label_79b264;
        }
    }
label_79b214:
    // 0x79b214: 0x28620400  slti        $v0, $v1, 0x400
    ctx->pc = 0x79b214u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1024) ? 1 : 0);
    // 0x79b218: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79b218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79b21c: 0x246703ff  addiu       $a3, $v1, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 1023));
        if (branch_taken_0x79b218) {
            ctx->pc = 0x79B22Cu;
            goto label_79b22c;
        }
    }
    // 0x79b220: 0x240707ff  addiu       $a3, $zero, 0x7FF
    ctx->pc = 0x79b220u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
label_79b224:
    // 0x79b224: 0x10000010  b           . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x79b224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79b228: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b224) {
            ctx->pc = 0x79B268u;
            goto label_79b268;
        }
    }
label_79b22c:
    // 0x79b22c: 0x24020080  addiu       $v0, $zero, 0x80
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x79b230: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x79b230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x79b234: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79b234 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x79b234) {
            // 0x79b238: 0x64a5007f  daddiu      $a1, $a1, 0x7F (Delay Slot)
            SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)127);
            ctx->pc = 0x79B248u;
            goto label_79b248;
        }
    }
    ctx->pc = 0x79B23Cu;
    {
        uint64_t bb_r3 = 0;
        // 0x79b23c: 0x30a30100  andi        $v1, $a1, 0x100
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 5) & (uint64_t)(uint16_t)256));
        // 0x79b240: 0x64a20080  daddiu      $v0, $a1, 0x80
        SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)128);
        // 0x79b244: 0x43280b  movn        $a1, $v0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_79b248:
    {
        uint64_t bb_r2 = 0;
        // 0x79b248: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x79b24c: 0x210fa  dsrl        $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 3));
        // 0x79b250: 0x45102b  sltu        $v0, $v0, $a1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r2 < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x79b254: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79b254 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x79b254) {
            // 0x79b258: 0x52a3a  dsrl        $a1, $a1, 8 (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 8);
            ctx->pc = 0x79B268u;
            goto label_79b268;
        }
    }
    ctx->pc = 0x79B25Cu;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x79b25c: 0x5287a  dsrl        $a1, $a1, 1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(bb_r5 >> 1));
        // 0x79b260: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_79b264:
    // 0x79b264: 0x52a3a  dsrl        $a1, $a1, 8
    ctx->pc = 0x79b264u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 8);
label_79b268:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x79b268: 0x3403fff0  ori         $v1, $zero, 0xFFF0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65520));
        // 0x79b26c: 0x31c3c  dsll32      $v1, $v1, 16
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 16)));
        // 0x79b270: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x79b274: 0x2133a  dsrl        $v0, $v0, 12
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 >> 12));
        // 0x79b278: 0xa21024  and         $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 5) & bb_r2));
        // 0x79b27c: 0xc33024  and         $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r3));
        // 0x79b280: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r2));
        // 0x79b284: 0x30e307ff  andi        $v1, $a3, 0x7FF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 7) & (uint64_t)(uint16_t)2047));
        // 0x79b288: 0x3c02800f  lui         $v0, 0x800F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32783 << 16)))));
        // 0x79b28c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x79b290: 0x21438  dsll        $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 16));
        // 0x79b294: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x79b298: 0x21438  dsll        $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 << 16));
        // 0x79b29c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x79b2a0: 0x31d3c  dsll32      $v1, $v1, 20
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 << (32 + 20)));
        // 0x79b2a4: 0xc23024  and         $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r2));
        // 0x79b2a8: 0x2404ffff  addiu       $a0, $zero, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        // 0x79b2ac: 0x4207a  dsrl        $a0, $a0, 1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(bb_r4 >> 1));
        // 0x79b2b0: 0xc33025  or          $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r3));
        // 0x79b2b4: 0x817fc  dsll32      $v0, $t0, 31
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 8) << (32 + 31)));
        // 0x79b2b8: 0xc43024  and         $a2, $a2, $a0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r4));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x79b2bc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x79b2c0: 0xc21025  or          $v0, $a2, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79B2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x79b2c4: 0x0  nop
    // NOP
    ctx->pc = 0x79b2c8u;
}
} // namespace gh_r505
