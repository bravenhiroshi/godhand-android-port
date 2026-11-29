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

// Function: func_0034DB60
// Address: 0x34db60 - 0x34dbc8
void func_0034DB60_0x34db60(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0034DB60_0x34db60");
#endif

    if (__builtin_expect(ctx->pc != 0x34db60u, 0)) {
        switch (ctx->pc) {
            case 0x34db94u: goto label_34db94;
            case 0x34db9cu: goto label_34db9c;
            case 0x34dbacu: goto label_34dbac;
            case 0x34dbb4u: goto label_34dbb4;
            default: break;
        }
    }

    ctx->pc = 0x34db60u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34db60: 0x3c030076  lui         $v1, 0x76
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)118 << 16)))));
        // 0x34db64: 0x3c020046  lui         $v0, 0x46
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)70 << 16)))));
        // 0x34db68: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x34db6c: 0x24632054  addiu       $v1, $v1, 0x2054
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 8276)))));
        // 0x34db70: 0x244295c0  addiu       $v0, $v0, -0x6A40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294940096)))));
        // 0x34db74: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34DB74u);
        // 0x34db78: 0xffbf0008  sd          $ra, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34DB78u);
        // 0x34db7c: 0x3c05003f  lui         $a1, 0x3F
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)63 << 16));
        // 0x34db80: 0xac620000  sw          $v0, 0x0($v1)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r2)); ps2TraceGuestWrite(rdram, 0x762054u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x762054u, _value); } while (0);
        // 0x34db84: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x34db88: 0x240437b0  addiu       $a0, $zero, 0x37B0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 14256)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x34db8c: 0xc0d37bc  jal         func_34DEF0
    SET_GPR_U32(ctx, 31, 0x34DB94u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DB8Cu;
    // 0x34db90: 0xaca4e2e4  sw          $a0, -0x1D1C($a1) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 5), 4294959844), GPR_U32(ctx, 4), 0x34db90u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Thunk_func_003394A0_0x34def0, 0x34def0u, 0x34db94u)) {
        return;
    }
label_34db94:
    // 0x34db94: 0xc0d36f2  jal         func_34DBC8
    SET_GPR_U32(ctx, 31, 0x34DB9Cu);
    // 0x34db98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034DBC8_0x34dbc8, 0x34dbc8u, 0x34db9cu)) {
        return;
    }
label_34db9c:
    // 0x34db9c: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x34db9cu;
    {
        const bool branch_taken_0x34db9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34db9c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34DB9Cu;
            // 0x34dba0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x34dba0u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34DBBCu;
            goto label_34dbbc;
        }
    }
    // 0x34dba4: 0xc0d37c8  jal         func_34DF20
    SET_GPR_U32(ctx, 31, 0x34DBACu);
    if (!runtime->callDirectStatic(rdram, ctx, &Call_3571D0_Then_4D048_0x34df20, 0x34df20u, 0x34dbacu)) {
        return;
    }
label_34dbac:
    // 0x34dbac: 0xc0d37d6  jal         func_34DF58
    SET_GPR_U32(ctx, 31, 0x34DBB4u);
    if (!runtime->callDirectStatic(rdram, ctx, &NoOp_DF58_0x34df58, 0x34df58u, 0x34dbb4u)) {
        return;
    }
label_34dbb4:
    // 0x34dbb4: 0x102d  daddu       $v0, $zero, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x34dbb8: 0xdfb00000  ld          $s0, 0x0($sp)
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x34dbb8u));
label_34dbbc:
    // 0x34dbbc: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x34dbbcu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 8), 0x34dbbcu));
    // 0x34dbc0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x34dbc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DBC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34DBC8u;
}