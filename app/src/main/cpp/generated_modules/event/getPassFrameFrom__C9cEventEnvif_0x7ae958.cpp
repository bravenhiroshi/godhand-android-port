#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: getPassFrameFrom__C9cEventEnvif
// Address: 0x7ae958 - 0x7ae9a8
void getPassFrameFrom__C9cEventEnvif_0x7ae958(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("getPassFrameFrom__C9cEventEnvif_0x7ae958");
#endif

    if (__builtin_expect(ctx->pc != 0x7ae958u, 0)) {
        switch (ctx->pc) {
            case 0x7ae980u: goto label_7ae980;
            default: break;
        }
    }


    ctx->pc = 0x7ae958u;

    {
        uint64_t bb_r6 = 0;
        // 0x7ae958: 0x8c860010  lw          $a2, 0x10($a0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 16), ctx->pc = 0x7AE958u)))));
        // 0x7ae95c: 0x44800800  mtc1        $zero, $f1
        { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
        // 0x7ae960: 0xa6102a  slt         $v0, $a1, $a2
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)static_cast<int64_t>(bb_r6)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x7ae964: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x7ae964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7ae968: 0x51100  sll         $v0, $a1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
        if (branch_taken_0x7ae964) {
            ctx->pc = 0x7AE998u;
            goto label_7ae998;
        }
    }
    ctx->pc = 0x7AE96Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x7ae96c: 0x8c830004  lw          $v1, 0x4($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 4), ctx->pc = 0x7AE96Cu)))));
        // 0x7ae970: 0x24420008  addiu       $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 8)))));
        // 0x7ae974: 0xc52823  subu        $a1, $a2, $a1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(GPR_U32(ctx, 6), static_cast<uint32_t>(bb_r5))))));
        // 0x7ae978: 0x431021  addu        $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r3))))));
        // 0x7ae97c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_7ae980:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x7ae980: 0xc4400000  lwc1        $f0, 0x0($v0)
        { uint32_t bits = READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x7AE980u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        // 0x7ae984: 0x24a5ffff  addiu       $a1, $a1, -0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294967295)))));
        // 0x7ae988: 0x24420010  addiu       $v0, $v0, 0x10
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x7ae98c: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x7ae990: 0x14a0fffb  bnez        $a1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x7ae990 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        // 0x7ae994: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        if (branch_taken_0x7ae990) {
            ctx->pc = 0x7AE980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7ae980;
        }
    }
    ctx->pc = 0x7AE998u;
label_7ae998:
    {
        float bb_f0 = 0.0f;
        float bb_f1 = ctx->f[1];
        // 0x7ae998: 0xc4800014  lwc1        $f0, 0x14($a0)
        { uint32_t bits = READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 20), ctx->pc = 0x7AE998u); float f; std::memcpy(&f, &bits, sizeof(f)); bb_f0 = f; }
        // 0x7ae99c: 0x46000840  add.s       $f1, $f1, $f0
        bb_f1 = FPU_ADD_S(bb_f1, bb_f0);
        ctx->f[0] = bb_f0;
        ctx->f[1] = bb_f1;
    }
    // 0x7ae9a0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7ae9a4: 0x460c0801  sub.s       $f0, $f1, $f12 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AE9A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AE9A8u;
}
} // namespace gh_event
