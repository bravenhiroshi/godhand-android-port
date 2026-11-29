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

// Function: __rs__7istreamRl
// Address: 0x3880f8 - 0x388158
void ps2___rs__7istreamRl_0x3880f8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2___rs__7istreamRl_0x3880f8");
#endif

    if (__builtin_expect(ctx->pc != 0x3880f8u, 0)) {
        switch (ctx->pc) {
            case 0x38811cu: goto label_38811c;
            default: break;
        }
    }

    ctx->pc = 0x3880f8u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x3880f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x3880fc: 0xffb10020  sd          $s1, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3880FCu);
        // 0x388100: 0x37a60008  ori         $a2, $sp, 0x8
        SET_GPR_U64(ctx, 6, bb_r29 | (uint64_t)(uint16_t)8);
        // 0x388104: 0xffb00010  sd          $s0, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388104u);
        // 0x388108: 0xa0882d  daddu       $s1, $a1, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38810c: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x388110: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), bb_r31, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x388110u);
        // 0x388114: 0xc0e1f36  jal         func_387CD8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x38811Cu))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x388118: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &read_int__FR7istreamRUxRi_0x387cd8, 0x387cd8u, 0x38811cu)) {
        return;
    }
label_38811c:
    // 0x38811c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x38811cu;
    {
        const bool branch_taken_0x38811c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x388120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38811Cu;
        // 0x388120: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 29), 8), 0x388120u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38811c) {
            ctx->pc = 0x38813Cu;
            goto label_38813c;
        }
    }
    // 0x388124: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x388124u;
    {
        const bool branch_taken_0x388124 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x388128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388124u;
        // 0x388128: 0xdfa20000  ld          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x388128u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388124) {
            ctx->pc = 0x388134u;
            goto label_388134;
        }
    }
    ctx->pc = 0x38812Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x38812c: 0x2102f  dsubu       $v0, $zero, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(GPR_U64(ctx, 0) - bb_r2));
        // 0x388130: 0xffa20000  sd          $v0, 0x0($sp)
        WRITE64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x388130u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_388134:
    {
        uint64_t bb_r2 = 0;
        // 0x388134: 0xdfa20000  ld          $v0, 0x0($sp)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x388134u)));
        // 0x388138: 0xfe220000  sd          $v0, 0x0($s1)
        WRITE64_PC_EX(ADD32(GPR_U32(ctx, 17), 0), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x388138u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_38813c:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38813c: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x388140: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x388140u));
        // 0x388144: 0xdfb10020  ld          $s1, 0x20($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x388144u));
        // 0x388148: 0xdfb00010  ld          $s0, 0x10($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x388148u)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x38814c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x388150: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38814Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x388154: 0x0  nop
    // NOP
    ctx->pc = 0x388158u;
}