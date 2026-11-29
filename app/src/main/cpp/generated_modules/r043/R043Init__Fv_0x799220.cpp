#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "r043_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_r043
{
// Function: R043Init__Fv
// Address: 0x799220 - 0x799268
void R043Init__Fv_0x799220(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("R043Init__Fv_0x799220");
#endif

    if (__builtin_expect(ctx->pc != 0x799220u, 0)) {
        switch (ctx->pc) {
            case 0x799238u: goto label_799238;
            case 0x799254u: goto label_799254;
            default: break;
        }
    }


    ctx->pc = 0x799220u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x799220: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x799224: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x799228: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x799228u);
        // 0x79922c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x79922Cu);
        // 0x799230: 0xc1e6460  jal         func_799180
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x799238u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x799234: 0x3c10007a  lui         $s0, 0x7A (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)122 << 16));
    if (!runtime->callDirectStatic(rdram, ctx, &ps2___builtin_new_0x799180, 0x799180u, 0x799238u)) {
        return;
    }
    ctx->pc = 0x799238u;
label_799238:
    {
        uint64_t bb_r5 = 0;
        // 0x799238: 0x3c03003c  lui         $v1, 0x3C
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)60 << 16));
        // 0x79923c: 0x3c05007a  lui         $a1, 0x7A
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)122 << 16)))));
        // 0x799240: 0x8c642f84  lw          $a0, 0x2F84($v1)
        SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3C2F84u));
        // 0x799244: 0x24a59270  addiu       $a1, $a1, -0x6D90
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294939248)))));
        // 0x799248: 0xae029680  sw          $v0, -0x6980($s0)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 16), 4294940288), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x799248u);
        // 0x79924c: 0xc0b0e24  jal         func_2C3890
        SET_GPR_U32(ctx, 31, 0x799254u);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x799250: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &::cScenario_taskExec_2C3890_0x2c3890, 0x2C3890u, 0x799254u)) {
        return;
    }
    ctx->pc = 0x799254u;
label_799254:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x799254: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x799254u));
        // 0x799258: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x799258u));
    }
    // 0x79925c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x799260: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79925Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x799264: 0x0  nop
    // NOP
    ctx->pc = 0x799268u;
}
} // namespace gh_r043
