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

// Function: func_002E0B78
// Address: 0x2e0b78 - 0x2e0c80
void func_002E0B78_0x2e0b78(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002E0B78_0x2e0b78");
#endif

    if (__builtin_expect(ctx->pc != 0x2e0b78u, 0)) {
        switch (ctx->pc) {
            case 0x2e0bc0u: goto label_2e0bc0;
            case 0x2e0bd0u: goto label_2e0bd0;
            case 0x2e0be4u: goto label_2e0be4;
            case 0x2e0bfcu: goto label_2e0bfc;
            case 0x2e0c20u: goto label_2e0c20;
            case 0x2e0c40u: goto label_2e0c40;
            case 0x2e0c4cu: goto label_2e0c4c;
            default: break;
        }
    }

    ctx->pc = 0x2e0b78u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x2e0b78: 0x27bdff80  addiu       $sp, $sp, -0x80
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967168)))));
        // 0x2e0b7c: 0x7fb10060  sq          $s1, 0x60($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E0B7Cu);
        // 0x2e0b80: 0x7fb00070  sq          $s0, 0x70($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 112), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E0B80u);
        // 0x2e0b84: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e0b88: 0x7fb20050  sq          $s2, 0x50($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E0B88u);
        // 0x2e0b8c: 0x160802d  daddu       $s0, $t3, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e0b90: 0x7fb30040  sq          $s3, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E0B90u);
        // 0x2e0b94: 0xa0902d  daddu       $s2, $a1, $zero
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e0b98: 0x7fb40030  sq          $s4, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 20), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E0B98u);
        // 0x2e0b9c: 0xc0982d  daddu       $s3, $a2, $zero
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e0ba0: 0x7fb50020  sq          $s5, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 21), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E0BA0u);
        // 0x2e0ba4: 0xe0a02d  daddu       $s4, $a3, $zero
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e0ba8: 0x7fb60010  sq          $s6, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 22), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E0BA8u);
        // 0x2e0bac: 0x100a82d  daddu       $s5, $t0, $zero
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e0bb0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2E0BB0u);
        // 0x2e0bb4: 0x140b02d  daddu       $s6, $t2, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e0bb8: 0xc0b82b6  jal         func_2E0AD8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x2E0BC0u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x2e0bbc: 0x120202d  daddu       $a0, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0AD8_0x2e0ad8, 0x2e0ad8u, 0x2e0bc0u)) {
        return;
    }
label_2e0bc0:
    // 0x2e0bc0: 0x54400023  bnel        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x2e0bc0u;
    {
        const bool branch_taken_0x2e0bc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0bc0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0BC0u;
            // 0x2e0bc4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x2e0bc4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0C50u;
            goto label_2e0c50;
        }
    }
    // 0x2e0bc8: 0xc0b82b8  jal         func_2E0AE0
    SET_GPR_U32(ctx, 31, 0x2E0BD0u);
    // 0x2e0bcc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0AE0_0x2e0ae0, 0x2e0ae0u, 0x2e0bd0u)) {
        return;
    }
label_2e0bd0:
    // 0x2e0bd0: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x2e0bd0u;
    {
        const bool branch_taken_0x2e0bd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0bd0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0BD0u;
            // 0x2e0bd4: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x2e0bd4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0C50u;
            goto label_2e0c50;
        }
    }
    // 0x2e0bd8: 0x322400ff  andi        $a0, $s1, 0xFF
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x2e0bdc: 0xc0b84f6  jal         func_2E13D8
    SET_GPR_U32(ctx, 31, 0x2E0BE4u);
    // 0x2e0be0: 0x324500ff  andi        $a1, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    if (!runtime->callDirectStatic(rdram, ctx, &Moji_size_set_0x2e13d8, 0x2e13d8u, 0x2e0be4u)) {
        return;
    }
    ctx->pc = 0x2E0BE4u;
label_2e0be4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2e0be4: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x2e0be8: 0x3c020062  lui         $v0, 0x62
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)98 << 16)))));
        // 0x2e0bec: 0x2450b298  addiu       $s0, $v0, -0x4D68
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294947480)))));
        // 0x2e0bf0: 0x8fa60080  lw          $a2, 0x80($sp)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 29), 128), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x2E0BF0u));
        // 0x2e0bf4: 0xc0e9eba  jal         func_3A7AE8
        SET_GPR_U32(ctx, 31, 0x2E0BFCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x2e0bf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A7AE8_0x3a7ae8, 0x3a7ae8u, 0x2e0bfcu)) {
        return;
    }
    ctx->pc = 0x2E0BFCu;
label_2e0bfc:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = 0;
        // 0x2e0bfc: 0x40282d  daddu       $a1, $v0, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x2e0c00: 0x24a20001  addiu       $v0, $a1, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x2e0c04: 0x28420200  slti        $v0, $v0, 0x200
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r2) < (int64_t)(int32_t)512) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x2e0c08: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x2e0c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0c08) {
            ctx->pc = 0x2E0C18u;
            goto label_2e0c18;
        }
    }
    // 0x2e0c10: 0x3c011111  lui         $at, 0x1111
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)4369 << 16));
    // 0x2e0c14: 0xac201111  sw          $zero, 0x1111($at)
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x11111111u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x11111111u, _value); } while (0);
label_2e0c18:
    // 0x2e0c18: 0xc0b82c6  jal         func_2E0B18
    SET_GPR_U32(ctx, 31, 0x2E0C20u);
    // 0x2e0c1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0B18_0x2e0b18, 0x2e0b18u, 0x2e0c20u)) {
        return;
    }
label_2e0c20:
    // 0x2e0c20: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x2e0c20u;
    {
        const bool branch_taken_0x2e0c20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e0c20) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E0C20u;
            // 0x2e0c24: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x2e0c24u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E0C50u;
            goto label_2e0c50;
        }
    }
    // 0x2e0c28: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e0c2c: 0x260282d  daddu       $a1, $s3, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e0c30: 0x280302d  daddu       $a2, $s4, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e0c34: 0x2a0382d  daddu       $a3, $s5, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e0c38: 0xc0b83c6  jal         func_2E0F18
    SET_GPR_U32(ctx, 31, 0x2E0C40u);
    // 0x2e0c3c: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002E0F18_0x2e0f18, 0x2e0f18u, 0x2e0c40u)) {
        return;
    }
label_2e0c40:
    // 0x2e0c40: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e0c44: 0xc0b84f6  jal         func_2E13D8
    SET_GPR_U32(ctx, 31, 0x2E0C4Cu);
    // 0x2e0c48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Moji_size_set_0x2e13d8, 0x2e13d8u, 0x2e0c4cu)) {
        return;
    }
label_2e0c4c:
    // 0x2e0c4c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2e0c4cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 112), 0x2e0c4cu));
label_2e0c50:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2e0c50: 0x7bb10060  lq          $s1, 0x60($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 96), ctx->pc = 0x2E0C50u));
        // 0x2e0c54: 0x7bb20050  lq          $s2, 0x50($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 80), ctx->pc = 0x2E0C54u));
        // 0x2e0c58: 0x7bb30040  lq          $s3, 0x40($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x2E0C58u));
        // 0x2e0c5c: 0x7bb40030  lq          $s4, 0x30($sp)
        SET_GPR_VEC(ctx, 20, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x2E0C5Cu));
        // 0x2e0c60: 0x7bb50020  lq          $s5, 0x20($sp)
        SET_GPR_VEC(ctx, 21, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2E0C60u));
        // 0x2e0c64: 0x7bb60010  lq          $s6, 0x10($sp)
        SET_GPR_VEC(ctx, 22, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2E0C64u));
        // 0x2e0c68: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2E0C68u));
    }
    // 0x2e0c6c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2e0c70: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E0C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E0C74u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2e0c74: 0x0  nop
        // NOP
        // 0x2e0c78: 0x27bd0020  addiu       $sp, $sp, 0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 32)))));
        // 0x2e0c7c: 0x0  nop
        // NOP
        ctx->pc = 0x2e0c80u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}