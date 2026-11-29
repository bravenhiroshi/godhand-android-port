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

// Function: func_003555A8
// Address: 0x3555a8 - 0x355630
void func_003555A8_0x3555a8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_003555A8_0x3555a8");
#endif

    if (__builtin_expect(ctx->pc != 0x3555a8u, 0)) {
        switch (ctx->pc) {
            case 0x3555c0u: goto label_3555c0;
            case 0x3555e0u: goto label_3555e0;
            case 0x35561cu: goto label_35561c;
            default: break;
        }
    }

    ctx->pc = 0x3555a8u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x3555a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x3555ac: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3555ACu);
        // 0x3555b0: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3555b4: 0xffbf0018  sd          $ra, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r31, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3555B4u);
        // 0x3555b8: 0xc0d37da  jal         func_34DF68
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x3555C0u))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x3555bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Thunk_func_0033B658_0x34df68, 0x34df68u, 0x3555c0u)) {
        return;
    }
    ctx->pc = 0x3555C0u;
label_3555c0:
    {
        uint64_t bb_r2 = 0;
        // 0x3555c0: 0x8e021fc0  lw          $v0, 0x1FC0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8128), ctx->pc = 0x3555C0u)))));
        // 0x3555c4: 0x182d  daddu       $v1, $zero, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3555c8: 0x8c440178  lw          $a0, 0x178($v0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 376), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x3555C8u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3555cc: 0x1880000f  blez        $a0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x3555cc = (GPR_S64(ctx, 4) <= 0);
        // 0x3555d0: 0x24500180  addiu       $s0, $v0, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 384));
        if (branch_taken_0x3555cc) {
            ctx->pc = 0x35560Cu;
            goto label_35560c;
        }
    }
    // 0x3555d4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3555d4u;
    {
        const bool branch_taken_0x3555d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3555D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3555D4u;
        // 0x3555d8: 0xde020000  ld          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 0), 0x3555d8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3555d4) {
            ctx->pc = 0x3555F0u;
            goto label_3555f0;
        }
    }
    // 0x3555dc: 0x0  nop
    // NOP
label_3555e0:
    // 0x3555e0: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x3555e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x3555e4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x3555e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3555e8: 0x261000f0  addiu       $s0, $s0, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
        if (branch_taken_0x3555e4) {
            ctx->pc = 0x35560Cu;
            goto label_35560c;
        }
    }
    // 0x3555ec: 0xde020000  ld          $v0, 0x0($s0)
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 16), 0), 0x3555ecu));
label_3555f0:
    // 0x3555f0: 0x0  nop
    // NOP
    // 0x3555f4: 0x0  nop
    // NOP
    // 0x3555f8: 0x0  nop
    ctx->pc = 0x3555f8u;
    // NOP
    // 0x3555fc: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    {
        const bool branch_taken_0x3555fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3555fc) {
            // 0x355600: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->pc = 0x3555E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3555e0;
        }
    }
    ctx->pc = 0x355604u;
    {
        uint64_t bb_r2 = 0;
        // 0x355604: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x355608: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x355608u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_35560c:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x35560c: 0x641026  xor         $v0, $v1, $a0
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ bb_r4);
        // 0x355610: 0x3a0202d  daddu       $a0, $sp, $zero
        static_cast<void>(bb_r4 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x355614: 0xc0d37e0  jal         func_34DF80
        SET_GPR_U32(ctx, 31, 0x35561Cu);
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x355618: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Thunk_func_0033B670_0x34df80, 0x34df80u, 0x35561cu)) {
        return;
    }
    ctx->pc = 0x35561Cu;
label_35561c:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x35561c: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x35561Cu));
        // 0x355620: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x355624: 0xdfb00010  ld          $s0, 0x10($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x355624u)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x355628: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x35562c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355630u;
}