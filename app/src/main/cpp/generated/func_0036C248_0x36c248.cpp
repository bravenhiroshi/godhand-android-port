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

// Function: func_0036C248
// Address: 0x36c248 - 0x36c2a0
void func_0036C248_0x36c248(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0036C248_0x36c248");
#endif

    if (__builtin_expect(ctx->pc != 0x36c248u, 0)) {
        switch (ctx->pc) {
            case 0x36c25cu: goto label_36c25c;
            case 0x36c274u: goto label_36c274;
            case 0x36c27cu: goto label_36c27c;
            case 0x36c288u: goto label_36c288;
            default: break;
        }
    }

    ctx->pc = 0x36c248u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x36c248: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x36c24c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36C24Cu);
        // 0x36c250: 0xffbf0008  sd          $ra, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36C250u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x36c254: 0xc0db0a8  jal         func_36C2A0
    SET_GPR_U32(ctx, 31, 0x36C25Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036C2A0_0x36c2a0, 0x36c2a0u, 0x36c25cu)) {
        return;
    }
label_36c25c:
    // 0x36c25c: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c260: 0x2405040c  addiu       $a1, $zero, 0x40C
    ctx->pc = 0x36c260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1036));
    // 0x36c264: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x36c264 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x36c268: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x36c264) {
            ctx->pc = 0x36C290u;
            goto label_36c290;
        }
    }
    // 0x36c26c: 0xc0db10e  jal         func_36C438
    SET_GPR_U32(ctx, 31, 0x36C274u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036C438_0x36c438, 0x36c438u, 0x36c274u)) {
        return;
    }
label_36c274:
    // 0x36c274: 0xc0db0bc  jal         func_36C2F0
    SET_GPR_U32(ctx, 31, 0x36C27Cu);
    // 0x36c278: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036C2F0_0x36c2f0, 0x36c2f0u, 0x36c27cu)) {
        return;
    }
label_36c27c:
    // 0x36c27c: 0x40802d  daddu       $s0, $v0, $zero
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c280: 0xc0db19c  jal         func_36C670
    SET_GPR_U32(ctx, 31, 0x36C288u);
    // 0x36c284: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036C670_0x36c670, 0x36c670u, 0x36c288u)) {
        return;
    }
    ctx->pc = 0x36C288u;
label_36c288:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x36c288: 0xae0203b4  sw          $v0, 0x3B4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 948), static_cast<uint32_t>(bb_r2), ctx->pc = 0x36C288u);
        // 0x36c28c: 0x200102d  daddu       $v0, $s0, $zero
        static_cast<void>(bb_r2 = static_cast<uint64_t>((uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0)));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_36c290:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x36c290: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x36C290u));
        // 0x36c294: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x36C294u));
    }
    // 0x36c298: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x36c29c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36C2A0u;
}