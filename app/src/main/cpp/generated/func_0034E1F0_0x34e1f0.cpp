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

// Function: func_0034E1F0
// Address: 0x34e1f0 - 0x34e268
void func_0034E1F0_0x34e1f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0034E1F0_0x34e1f0");
#endif

    if (__builtin_expect(ctx->pc != 0x34e1f0u, 0)) {
        switch (ctx->pc) {
            case 0x34e208u: goto label_34e208;
            case 0x34e228u: goto label_34e228;
            case 0x34e230u: goto label_34e230;
            case 0x34e24cu: goto label_34e24c;
            default: break;
        }
    }

    ctx->pc = 0x34e1f0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x34e1f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x34e1f4: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34E1F4u);
        // 0x34e1f8: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34E1F8u);
        // 0x34e1fc: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x34E1FCu);
        // 0x34e200: 0xc0d3d06  jal         func_34F418
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x34E208u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x34e204: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034F418_0x34f418, 0x34f418u, 0x34e208u)) {
        return;
    }
label_34e208:
    // 0x34e208: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34e208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x34e20c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x34e20c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        // 0x34e210: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34e20c) {
            ctx->pc = 0x34E220u;
            goto label_34e220;
        }
    }
    ctx->pc = 0x34E214u;
    // 0x34e214: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x34e214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x34e218: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34e214) {
            ctx->pc = 0x34E250u;
            goto label_34e250;
        }
    }
    // 0x34e21c: 0x0  nop
    // NOP
label_34e220:
    // 0x34e220: 0xc0d389a  jal         func_34E268
    SET_GPR_U32(ctx, 31, 0x34E228u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034E268_0x34e268, 0x34e268u, 0x34e228u)) {
        return;
    }
label_34e228:
    // 0x34e228: 0xc0d38b2  jal         func_34E2C8
    SET_GPR_U32(ctx, 31, 0x34E230u);
    // 0x34e22c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034E2C8_0x34e2c8, 0x34e2c8u, 0x34e230u)) {
        return;
    }
    ctx->pc = 0x34E230u;
label_34e230:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x34e230: 0x8e030048  lw          $v1, 0x48($s0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 72), ctx->pc = 0x34E230u));
        // 0x34e234: 0x40882d  daddu       $s1, $v0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x34e238: 0x24020002  addiu       $v0, $zero, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 2)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x34e23c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x34e23c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        // 0x34e240: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x34e23c) {
            ctx->pc = 0x34E24Cu;
            goto label_34e24c;
        }
    }
    // 0x34e244: 0xc0d3db0  jal         func_34F6C0
    SET_GPR_U32(ctx, 31, 0x34E24Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &UpdateObj0000Fields_34F6C0_0x34f6c0, 0x34f6c0u, 0x34e24cu)) {
        return;
    }
label_34e24c:
    // 0x34e24c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x34e24cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34e250:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x34e250: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x34E250u));
        // 0x34e254: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x34E254u));
        // 0x34e258: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x34E258u));
    }
    // 0x34e25c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x34e260: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x34e264: 0x0  nop
    // NOP
    ctx->pc = 0x34e268u;
}