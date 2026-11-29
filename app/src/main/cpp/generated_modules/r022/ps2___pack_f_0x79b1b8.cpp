#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "r022_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r022
{
// Function: __pack_f
// Address: 0x79b1b8 - 0x79b2c8
void ps2___pack_f_0x79b1b8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___pack_f_0x79b1b8");
#endif

    ctx->pc = 0x79b1b8u;

    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x79b1b8: 0x8c830000  lw          $v1, 0x0($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), ctx->pc = 0x79B1B8u)))));
        // 0x79b1bc: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x79b1c0: 0x8c880004  lw          $t0, 0x4($a0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x79B1C0u));
        // 0x79b1c4: 0x2c620002  sltiu       $v0, $v1, 0x2
        SET_GPR_U64(ctx, 2, ((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b1c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x79b1c8u;
    {
        const bool branch_taken_0x79b1c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79B1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79B1C8u;
        // 0x79b1cc: 0x8c85000c  lw          $a1, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 12), 0x79b1ccu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79b1c8) {
            ctx->pc = 0x79B1E0u;
            goto label_79b1e0;
        }
    }
    // 0x79b1d0: 0x3c020010  lui         $v0, 0x10
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x79b1d4: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x79b1d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x79b1d8: 0x10000026  b           . + 4 + (0x26 << 2)
    {
        const bool branch_taken_0x79b1d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79b1dc: 0xa22825  or          $a1, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
        if (branch_taken_0x79b1d8) {
            ctx->pc = 0x79B274u;
            goto label_79b274;
        }
    }
label_79b1e0:
    // 0x79b1e0: 0x38620004  xori        $v0, $v1, 0x4
    ctx->pc = 0x79b1e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x79b1e4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x79b1e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79b1e8: 0x38620002  xori        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
        if (branch_taken_0x79b1e4) {
            ctx->pc = 0x79B238u;
            goto label_79b238;
        }
    }
    ctx->pc = 0x79B1ECu;
    // 0x79b1ec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x79b1ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79b1ec) {
            ctx->pc = 0x79B1FCu;
            goto label_79b1fc;
        }
    }
    ctx->pc = 0x79B1F4u;
    // 0x79b1f4: 0x1000001f  b           . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x79b1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79b1f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b1f4) {
            ctx->pc = 0x79B274u;
            goto label_79b274;
        }
    }
    ctx->pc = 0x79B1FCu;
label_79b1fc:
    // 0x79b1fc: 0x10a0001e  beqz        $a1, . + 4 + (0x1E << 2)
    {
        const bool branch_taken_0x79b1fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        // 0x79b200: 0x3c03ff80  lui         $v1, 0xFF80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65408 << 16));
        if (branch_taken_0x79b1fc) {
            ctx->pc = 0x79B278u;
            goto label_79b278;
        }
    }
    ctx->pc = 0x79B204u;
    {
        uint64_t bb_r3 = 0;
        // 0x79b204: 0x8c830008  lw          $v1, 0x8($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 8), ctx->pc = 0x79B204u)))));
        // 0x79b208: 0x2862ff82  slti        $v0, $v1, -0x7E
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)4294967170) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b20c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x79b20c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x79b210: 0x2402ff82  addiu       $v0, $zero, -0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967170));
        if (branch_taken_0x79b20c) {
            ctx->pc = 0x79B22Cu;
            goto label_79b22c;
        }
    }
    ctx->pc = 0x79B214u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x79b214: 0x431023  subu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x79b218: 0x2843001a  slti        $v1, $v0, 0x1A
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)26) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x79b21c: 0x14600014  bnez        $v1, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x79b21c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x79b220: 0x452806  srlv        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), GPR_U32(ctx, 2) & 0x1F));
        if (branch_taken_0x79b21c) {
            ctx->pc = 0x79B270u;
            goto label_79b270;
        }
    }
    ctx->pc = 0x79B224u;
    // 0x79b224: 0x10000012  b           . + 4 + (0x12 << 2)
    {
        const bool branch_taken_0x79b224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79b228: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b224) {
            ctx->pc = 0x79B270u;
            goto label_79b270;
        }
    }
label_79b22c:
    // 0x79b22c: 0x28620080  slti        $v0, $v1, 0x80
    ctx->pc = 0x79b22cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)128) ? 1 : 0);
    // 0x79b230: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79b230 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x79b234: 0x2467007f  addiu       $a3, $v1, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
        if (branch_taken_0x79b230) {
            ctx->pc = 0x79B244u;
            goto label_79b244;
        }
    }
label_79b238:
    // 0x79b238: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x79b238u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x79b23c: 0x1000000d  b           . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x79b23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x79b240: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x79b23c) {
            ctx->pc = 0x79B274u;
            goto label_79b274;
        }
    }
label_79b244:
    // 0x79b244: 0x24020040  addiu       $v0, $zero, 0x40
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x79b248: 0x30a3007f  andi        $v1, $a1, 0x7F
    ctx->pc = 0x79b248u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    // 0x79b24c: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79b24c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x79b24c) {
            // 0x79b250: 0x24a5003f  addiu       $a1, $a1, 0x3F (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 63));
            ctx->pc = 0x79B260u;
            goto label_79b260;
        }
    }
    ctx->pc = 0x79B254u;
    {
        uint64_t bb_r3 = 0;
        // 0x79b254: 0x30a30080  andi        $v1, $a1, 0x80
        static_cast<void>(bb_r3 = static_cast<uint64_t>(GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128));
        // 0x79b258: 0x24a20040  addiu       $v0, $a1, 0x40
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        // 0x79b25c: 0x43280b  movn        $a1, $v0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_79b260:
    // 0x79b260: 0x4a30004  bgezl       $a1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x79b260 = (GPR_S64(ctx, 5) >= 0);
        if (branch_taken_0x79b260) {
            // 0x79b264: 0x529c2  srl         $a1, $a1, 7 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 7));
            ctx->pc = 0x79B274u;
            goto label_79b274;
        }
    }
    ctx->pc = 0x79B268u;
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        // 0x79b268: 0x52842  srl         $a1, $a1, 1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x79b26c: 0x24e70001  addiu       $a3, $a3, 0x1
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), 1)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
label_79b270:
    // 0x79b270: 0x529c2  srl         $a1, $a1, 7
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 7));
label_79b274:
    // 0x79b274: 0x3c03ff80  lui         $v1, 0xFF80
    ctx->pc = 0x79b274u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65408 << 16));
label_79b278:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x79b278: 0x3c02007f  lui         $v0, 0x7F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)127 << 16)))));
        // 0x79b27c: 0xc33024  and         $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r3));
        // 0x79b280: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x79b284: 0xa21024  and         $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 5) & bb_r2));
        // 0x79b288: 0x3c03807f  lui         $v1, 0x807F
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32895 << 16)))));
        // 0x79b28c: 0xc23025  or          $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r2));
        // 0x79b290: 0x3463ffff  ori         $v1, $v1, 0xFFFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)65535));
        // 0x79b294: 0x30e400ff  andi        $a0, $a3, 0xFF
        static_cast<void>(bb_r4 = static_cast<uint64_t>(GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255));
        // 0x79b298: 0xc33024  and         $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r3));
        // 0x79b29c: 0x425c0  sll         $a0, $a0, 23
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 23)))));
        // 0x79b2a0: 0x3c027fff  lui         $v0, 0x7FFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)32767 << 16)))));
        // 0x79b2a4: 0xc43025  or          $a2, $a2, $a0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r4));
        // 0x79b2a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x79b2ac: 0x81fc0  sll         $v1, $t0, 31
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(GPR_U32(ctx, 8), 31)))));
        // 0x79b2b0: 0xc23024  and         $a2, $a2, $v0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 & bb_r2));
        // 0x79b2b4: 0xc33025  or          $a2, $a2, $v1
        static_cast<void>(bb_r6 = static_cast<uint64_t>(bb_r6 | bb_r3));
        // 0x79b2b8: 0x44860000  mtc1        $a2, $f0
        { uint32_t bits = static_cast<uint32_t>(bb_r6); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x79b2bc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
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
} // namespace gh_r022
