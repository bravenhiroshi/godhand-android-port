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

// Function: func_001F28F0
// Address: 0x1f28f0 - 0x1f2990
void func_001F28F0_0x1f28f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001F28F0_0x1f28f0");
#endif

    if (__builtin_expect(ctx->pc != 0x1f28f0u, 0)) {
        switch (ctx->pc) {
            case 0x1f2910u: goto label_1f2910;
            case 0x1f291cu: goto label_1f291c;
            case 0x1f2924u: goto label_1f2924;
            case 0x1f2928u: goto label_1f2928;
            case 0x1f2934u: goto label_1f2934;
            case 0x1f2950u: goto label_1f2950;
            case 0x1f2958u: goto label_1f2958;
            case 0x1f2964u: goto label_1f2964;
            case 0x1f2978u: goto label_1f2978;
            default: break;
        }
    }

    ctx->pc = 0x1f28f0u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1f28f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x1f28f4: 0x7fb10020  sq          $s1, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F28F4u);
        // 0x1f28f8: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1f28fc: 0x7fb00030  sq          $s0, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F28FCu);
        // 0x1f2900: 0x7fb20010  sq          $s2, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F2900u);
        // 0x1f2904: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1F2904u);
        // 0x1f2908: 0xc07cb58  jal         func_1F2D60
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1F2910u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1f290c: 0x24120011  addiu       $s2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F2D60_0x1f2d60, 0x1f2d60u, 0x1f2910u)) {
        return;
    }
label_1f2910:
    // 0x1f2910: 0x26300060  addiu       $s0, $s1, 0x60
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    // 0x1f2914: 0xc07cc46  jal         func_1F3118
    SET_GPR_U32(ctx, 31, 0x1F291Cu);
    // 0x1f2918: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F3118_0x1f3118, 0x1f3118u, 0x1f291cu)) {
        return;
    }
label_1f291c:
    // 0x1f291c: 0xc07cca8  jal         func_1F32A0
    SET_GPR_U32(ctx, 31, 0x1F2924u);
    // 0x1f2920: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001F32A0_0x1f32a0, 0x1f32a0u, 0x1f2924u)) {
        return;
    }
label_1f2924:
    // 0x1f2924: 0x0  nop
    // NOP
label_1f2928:
    // 0x1f2928: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f292c: 0xc0b5778  jal         func_2D5DE0
    SET_GPR_U32(ctx, 31, 0x1F2934u);
    // 0x1f2930: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_Main_0x2d5de0, 0x2d5de0u, 0x1f2934u)) {
        return;
    }
label_1f2934:
    // 0x1f2934: 0x0  nop
    ctx->pc = 0x1f2934u;
    // NOP
    // 0x1f2938: 0x641fffb  bgez        $s2, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x1f2938 = (GPR_S64(ctx, 18) >= 0);
        // 0x1f293c: 0x2610007c  addiu       $s0, $s0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
        if (branch_taken_0x1f2938) {
            ctx->pc = 0x1F2928u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2928;
        }
    }
    ctx->pc = 0x1F2940u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1f2940: 0x26240010  addiu       $a0, $s1, 0x10
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 16));
        // 0x1f2944: 0x26300980  addiu       $s0, $s1, 0x980
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 2432));
        // 0x1f2948: 0xc0aaa90  jal         func_2AAA40
        SET_GPR_U32(ctx, 31, 0x1F2950u);
    }
    // 0x1f294c: 0x26320930  addiu       $s2, $s1, 0x930 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 2352));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_move_0x2aaa40, 0x2aaa40u, 0x1f2950u)) {
        return;
    }
label_1f2950:
    // 0x1f2950: 0x24110002  addiu       $s1, $zero, 0x2
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f2954: 0x0  nop
    // NOP
label_1f2958:
    // 0x1f2958: 0x200202d  daddu       $a0, $s0, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f295c: 0xc0b5778  jal         func_2D5DE0
    SET_GPR_U32(ctx, 31, 0x1F2964u);
    // 0x1f2960: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    if (!runtime->callDirectStatic(rdram, ctx, &CustomIDWork_Main_0x2d5de0, 0x2d5de0u, 0x1f2964u)) {
        return;
    }
label_1f2964:
    // 0x1f2964: 0x0  nop
    ctx->pc = 0x1f2964u;
    // NOP
    // 0x1f2968: 0x621fffb  bgez        $s1, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x1f2968 = (GPR_S64(ctx, 17) >= 0);
        // 0x1f296c: 0x2610007c  addiu       $s0, $s0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
        if (branch_taken_0x1f2968) {
            ctx->pc = 0x1F2958u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1f2958;
        }
    }
    // 0x1f2970: 0xc0aaa90  jal         func_2AAA40
    SET_GPR_U32(ctx, 31, 0x1F2978u);
    // 0x1f2974: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cIDBase_move_0x2aaa40, 0x2aaa40u, 0x1f2978u)) {
        return;
    }
    ctx->pc = 0x1F2978u;
label_1f2978:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1f2978: 0x7bb00030  lq          $s0, 0x30($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1F2978u));
        // 0x1f297c: 0x7bb10020  lq          $s1, 0x20($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1F297Cu));
        // 0x1f2980: 0x7bb20010  lq          $s2, 0x10($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1F2980u));
        // 0x1f2984: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1F2984u));
    }
    // 0x1f2988: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1f298c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2990u;
}