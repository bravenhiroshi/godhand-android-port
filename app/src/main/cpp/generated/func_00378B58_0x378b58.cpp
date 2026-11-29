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

// Function: func_00378B58
// Address: 0x378b58 - 0x378bf8
void func_00378B58_0x378b58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00378B58_0x378b58");
#endif

    if (__builtin_expect(ctx->pc != 0x378b58u, 0)) {
        switch (ctx->pc) {
            case 0x378bc8u: goto label_378bc8;
            default: break;
        }
    }

    ctx->pc = 0x378b58u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x378b58: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x378b5c: 0x3c030f00  lui         $v1, 0xF00
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)3840 << 16)))));
        // 0x378b60: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x378B60u);
        // 0x378b64: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x378B64u);
        // 0x378b68: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x378b6c: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x378B6Cu);
        // 0x378b70: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x378B70u);
        // 0x378b74: 0x8e020034  lw          $v0, 0x34($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 52), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x378B74u)))));
        // 0x378b78: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x378b7c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x378b7cu;
    {
        const bool branch_taken_0x378b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x378b7c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x378B7Cu;
            // 0x378b80: 0x82110005  lb          $s1, 0x5($s0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 5), 0x378b80u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x378B8Cu;
            goto label_378b8c;
        }
    }
    ctx->pc = 0x378B84u;
    // 0x378b84: 0x10000015  b           . + 4 + (0x15 << 2)
    {
        const bool branch_taken_0x378b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x378b88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x378b84) {
            ctx->pc = 0x378BDCu;
            goto label_378bdc;
        }
    }
label_378b8c:
    // 0x378b8c: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x378b8cu;
    {
        const bool branch_taken_0x378b8c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x378B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378B8Cu;
        // 0x378b90: 0x82120007  lb          $s2, 0x7($s0) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 7), 0x378b90u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x378b8c) {
            ctx->pc = 0x378BA4u;
            goto label_378ba4;
        }
    }
    ctx->pc = 0x378B94u;
    {
        uint64_t bb_r2 = 0;
        // 0x378b94: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        // 0x378b98: 0xa2020007  sb          $v0, 0x7($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x378B98u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x378b9c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x378b9cu;
    {
        const bool branch_taken_0x378b9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x378BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378B9Cu;
        // 0x378ba0: 0xa2020005  sb          $v0, 0x5($s0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2), 0x378ba0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x378b9c) {
            ctx->pc = 0x378BACu;
            goto label_378bac;
        }
    }
    ctx->pc = 0x378BA4u;
label_378ba4:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x378ba4: 0xa2000005  sb          $zero, 0x5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x378BA4u);
        // 0x378ba8: 0xa2000007  sb          $zero, 0x7($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 7), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x378BA8u);
    }
label_378bac:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x378bac: 0x82020007  lb          $v0, 0x7($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 7), ctx->pc = 0x378BACu)))));
        // 0x378bb0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x378bb4: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x378bb8: 0x21040  sll         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x378bbc: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), static_cast<uint32_t>(bb_r2))))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x378bc0: 0xc0de83c  jal         func_37A0F0
    SET_GPR_U32(ctx, 31, 0x378BC8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378BC0u;
    // 0x378bc4: 0x84450016  lh          $a1, 0x16($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 2), 22), 0x378bc4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037A0F0_0x37a0f0, 0x37a0f0u, 0x378bc8u)) {
        return;
    }
    ctx->pc = 0x378BC8u;
label_378bc8:
    // 0x378bc8: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x378bc8 = (GPR_S64(ctx, 2) >= 0);
        // 0x378bcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x378bc8) {
            ctx->pc = 0x378BDCu;
            goto label_378bdc;
        }
    }
    ctx->pc = 0x378BD0u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x378bd0: 0xa2120007  sb          $s2, 0x7($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 7), (uint8_t)GPR_U32(ctx, 18), ctx->pc = 0x378BD0u);
        // 0x378bd4: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x378bd8: 0xa2110005  sb          $s1, 0x5($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5), (uint8_t)GPR_U32(ctx, 17), ctx->pc = 0x378BD8u);
    }
label_378bdc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x378bdc: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x378BDCu));
        // 0x378be0: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x378BE0u));
        // 0x378be4: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x378BE4u));
        // 0x378be8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x378BE8u));
    }
    // 0x378bec: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x378bf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x378bf4: 0x0  nop
    // NOP
    ctx->pc = 0x378bf8u;
}