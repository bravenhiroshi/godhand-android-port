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

// Function: func_0034B588
// Address: 0x34b588 - 0x34b618
void func_0034B588_0x34b588(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0034B588_0x34b588");
#endif

    if (__builtin_expect(ctx->pc != 0x34b588u, 0)) {
        switch (ctx->pc) {
            case 0x34b5a0u: goto label_34b5a0;
            case 0x34b5dcu: goto label_34b5dc;
            case 0x34b5e8u: goto label_34b5e8;
            default: break;
        }
    }

    ctx->pc = 0x34b588u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x34b588: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x34b58c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34B58Cu);
        // 0x34b590: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34B590u);
        // 0x34b594: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34B594u);
        // 0x34b598: 0xc0d2d86  jal         func_34B618
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x34B5A0u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x34b59c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034B618_0x34b618, 0x34b618u, 0x34b5a0u)) {
        return;
    }
label_34b5a0:
    // 0x34b5a0: 0x40302d  daddu       $a2, $v0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b5a4: 0x50c00017  beql        $a2, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x34b5a4u;
    {
        const bool branch_taken_0x34b5a4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x34b5a4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34B5A4u;
            // 0x34b5a8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x34b5a8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34B604u;
            goto label_34b604;
        }
    }
    ctx->pc = 0x34B5ACu;
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x34b5ac: 0x8e102004  lw          $s0, 0x2004($s0)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8196), ctx->pc = 0x34B5ACu)))));
        // 0x34b5b0: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x34b5b4: 0x8e030034  lw          $v1, 0x34($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 52), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x34B5B4u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x34b5b8: 0x14600011  bnez        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x34b5b8u;
    {
        const bool branch_taken_0x34b5b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x34B5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B5B8u;
        // 0x34b5bc: 0x8e110000  lw          $s1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x34b5bcu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34b5b8) {
            ctx->pc = 0x34B600u;
            goto label_34b600;
        }
    }
    // 0x34b5c0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x34b5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 0), 0x34b5c0u));
    // 0x34b5c4: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x34b5c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x34b5c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34b5c4) {
            ctx->pc = 0x34B600u;
            goto label_34b600;
        }
    }
    ctx->pc = 0x34B5CCu;
    {
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x34b5cc: 0x8cc70014  lw          $a3, 0x14($a2)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 20), ctx->pc = 0x34B5CCu));
        // 0x34b5d0: 0x8cc5000c  lw          $a1, 0xC($a2)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 12), ctx->pc = 0x34B5D0u));
    }
    // 0x34b5d4: 0xc0ee758  jal         func_3B9D60
    SET_GPR_U32(ctx, 31, 0x34B5DCu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B5D4u;
    // 0x34b5d8: 0x8cc60010  lw          $a2, 0x10($a2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 6), 16), 0x34b5d8u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003B9D60_0x3b9d60, 0x3b9d60u, 0x34b5dcu)) {
        return;
    }
label_34b5dc:
    // 0x34b5dc: 0x220202d  daddu       $a0, $s1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34b5e0: 0xc0cad86  jal         func_32B618
    SET_GPR_U32(ctx, 31, 0x34B5E8u);
    // 0x34b5e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0032B618_0x32b618, 0x32b618u, 0x34b5e8u)) {
        return;
    }
    ctx->pc = 0x34B5E8u;
label_34b5e8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x34b5e8: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x34b5ec: 0x3c030035  lui         $v1, 0x35
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)53 << 16)))));
        // 0x34b5f0: 0xae020034  sw          $v0, 0x34($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 52), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x34B5F0u);
        // 0x34b5f4: 0x2463a5e0  addiu       $v1, $v1, -0x5A20
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294944224)))));
        // 0x34b5f8: 0x102d  daddu       $v0, $zero, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34b5fc: 0xae03003c  sw          $v1, 0x3C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 60), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x34B5FCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_34b600:
    // 0x34b600: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x34b600u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x34b600u));
label_34b604:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34b604: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x34B604u));
        // 0x34b608: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x34B608u));
    }
    // 0x34b60c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x34b610: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B60Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x34b614: 0x0  nop
    // NOP
    ctx->pc = 0x34b618u;
}