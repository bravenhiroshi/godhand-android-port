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

// Function: func_0035F900
// Address: 0x35f900 - 0x35f958
void func_0035F900_0x35f900(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0035F900_0x35f900");
#endif

    if (__builtin_expect(ctx->pc != 0x35f900u, 0)) {
        switch (ctx->pc) {
            case 0x35f924u: goto label_35f924;
            case 0x35f92cu: goto label_35f92c;
            case 0x35f934u: goto label_35f934;
            case 0x35f93cu: goto label_35f93c;
            default: break;
        }
    }

    ctx->pc = 0x35f900u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x35f900: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x35f904: 0x3c02003f  lui         $v0, 0x3F
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)63 << 16)))));
        // 0x35f908: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35F908u);
        // 0x35f90c: 0x2450e330  addiu       $s0, $v0, -0x1CD0
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294959920)))));
        // 0x35f910: 0x8e030000  lw          $v1, 0x0($s0)
        SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3EE330u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x35f914: 0x1860000c  blez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x35f914u;
    {
        const bool branch_taken_0x35f914 = (GPR_S64(ctx, 3) <= 0);
        ctx->pc = 0x35F918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F914u;
        // 0x35f918: 0xffbf0008  sd          $ra, 0x8($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31), 0x35f918u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f914) {
            ctx->pc = 0x35F948u;
            goto label_35f948;
        }
    }
    // 0x35f91c: 0xc0d7fba  jal         func_35FEE8
    SET_GPR_U32(ctx, 31, 0x35F924u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035FEE8_0x35fee8, 0x35fee8u, 0x35f924u)) {
        return;
    }
label_35f924:
    // 0x35f924: 0xc0db2aa  jal         func_36CAA8
    SET_GPR_U32(ctx, 31, 0x35F92Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036CAA8_0x36caa8, 0x36caa8u, 0x35f92cu)) {
        return;
    }
label_35f92c:
    // 0x35f92c: 0xc0d7f9e  jal         func_35FE78
    SET_GPR_U32(ctx, 31, 0x35F934u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0035FE78_0x35fe78, 0x35fe78u, 0x35f934u)) {
        return;
    }
label_35f934:
    // 0x35f934: 0xc0d8332  jal         func_360CC8
    SET_GPR_U32(ctx, 31, 0x35F93Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00360CC8_0x360cc8, 0x360cc8u, 0x35f93cu)) {
        return;
    }
    ctx->pc = 0x35F93Cu;
label_35f93c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x35f93c: 0x8e020000  lw          $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x35F93Cu)))));
        // 0x35f940: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        // 0x35f944: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35F944u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_35f948:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x35f948: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x35F948u));
        // 0x35f94c: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x35F94Cu));
    }
    // 0x35f950: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x35f954: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F958u;
}