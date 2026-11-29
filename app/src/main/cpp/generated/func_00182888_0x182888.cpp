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

// Function: func_00182888
// Address: 0x182888 - 0x182908
void func_00182888_0x182888(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00182888_0x182888");
#endif

    if (__builtin_expect(ctx->pc != 0x182888u, 0)) {
        switch (ctx->pc) {
            case 0x18289cu: goto label_18289c;
            case 0x1828b8u: goto label_1828b8;
            case 0x1828f0u: goto label_1828f0;
            default: break;
        }
    }

    ctx->pc = 0x182888u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x182888: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x18288c: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x18288Cu);
        // 0x182890: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x182890u);
        // 0x182894: 0xc06dba4  jal         func_1B6E90
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x18289Cu))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x182898: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InitFields_1B6E90_0x1b6e90, 0x1b6e90u, 0x18289cu)) {
        return;
    }
    ctx->pc = 0x18289Cu;
label_18289c:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x18289c: 0x3c020042  lui         $v0, 0x42
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x1828a0: 0x2404ffff  addiu       $a0, $zero, -0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1828a4: 0x24422a80  addiu       $v0, $v0, 0x2A80
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 10880)))));
        // 0x1828a8: 0x26030600  addiu       $v1, $s0, 0x600
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1536));
        // 0x1828ac: 0xae020214  sw          $v0, 0x214($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 532), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1828ACu);
        // 0x1828b0: 0x2402000d  addiu       $v0, $zero, 0xD
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 13)))));
        // 0x1828b4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1828b8:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1828b8: 0xf8600000  sqc2        $vf0, 0x0($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x1828B8u);
        // 0x1828bc: 0xf8600010  sqc2        $vf0, 0x10($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 16), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x1828BCu);
        // 0x1828c0: 0xf8600020  sqc2        $vf0, 0x20($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 32), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x1828C0u);
        // 0x1828c4: 0xf8600030  sqc2        $vf0, 0x30($v1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 48), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x1828C4u);
        // 0x1828c8: 0x2442ffff  addiu       $v0, $v0, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x1828cc: 0x1444fffa  bne         $v0, $a0, . + 4 + (-0x6 << 2)
    {
        const bool branch_taken_0x1828cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        // 0x1828d0: 0x24630050  addiu       $v1, $v1, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
        if (branch_taken_0x1828cc) {
            ctx->pc = 0x1828B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1828b8;
        }
    }
    ctx->pc = 0x1828D4u;
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1828d4: 0x26040b10  addiu       $a0, $s0, 0xB10
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 2832));
        // 0x1828d8: 0x26070600  addiu       $a3, $s0, 0x600
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1536));
        // 0x1828dc: 0x26080a60  addiu       $t0, $s0, 0xA60
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 2656));
        // 0x1828e0: 0x24050006  addiu       $a1, $zero, 0x6
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        // 0x1828e4: 0x24060001  addiu       $a2, $zero, 0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x1828e8: 0xc0ab48e  jal         func_2AD238
        SET_GPR_U32(ctx, 31, 0x1828F0u);
    }
    // 0x1828ec: 0x24090007  addiu       $t1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002AD238_0x2ad238, 0x2ad238u, 0x1828f0u)) {
        return;
    }
    ctx->pc = 0x1828F0u;
label_1828f0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1828f0: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1828f4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1828F4u));
        // 0x1828f8: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1828F8u));
    }
    // 0x1828fc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x182900: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1828FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x182904: 0x0  nop
    // NOP
    ctx->pc = 0x182908u;
}