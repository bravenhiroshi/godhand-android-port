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

// Function: func_00330180
// Address: 0x330180 - 0x3301b0
void func_00330180_0x330180(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00330180_0x330180");
#endif

    if (__builtin_expect(ctx->pc != 0x330180u, 0)) {
        switch (ctx->pc) {
            case 0x330194u: goto label_330194;
            case 0x33019cu: goto label_33019c;
            default: break;
        }
    }

    ctx->pc = 0x330180u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x330180: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x330184: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x330184u);
        // 0x330188: 0xffbf0008  sd          $ra, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x330188u);
        // 0x33018c: 0xc0cff1c  jal         func_33FC70
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x330194u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x330190: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj33F8_Tramp_0033B658_FC70_0x33fc70, 0x33fc70u, 0x330194u)) {
        return;
    }
label_330194:
    // 0x330194: 0xc0cc06c  jal         func_3301B0
    SET_GPR_U32(ctx, 31, 0x33019Cu);
    // 0x330198: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003301B0_0x3301b0, 0x3301b0u, 0x33019cu)) {
        return;
    }
    ctx->pc = 0x33019Cu;
label_33019c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33019c: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x33019Cu));
        // 0x3301a0: 0xdfbf0008  ld          $ra, 0x8($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x3301A0u));
    }
    // 0x3301a4: 0x80cff22  j           func_33FC88
    // 0x3301a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->pc = 0x33FC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33FC88u, 0x3301A4u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x3301ac: 0x0  nop
    // NOP
    ctx->pc = 0x3301b0u;
}