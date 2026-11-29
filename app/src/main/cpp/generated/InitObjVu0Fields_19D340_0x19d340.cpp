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

// Function: InitObjVu0Fields_19D340
// Address: 0x19d340 - 0x19d3c8
void InitObjVu0Fields_19D340_0x19d340(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("InitObjVu0Fields_19D340_0x19d340");
#endif

    if (__builtin_expect(ctx->pc != 0x19d340u, 0)) {
        switch (ctx->pc) {
            case 0x19d368u: goto label_19d368;
            case 0x19d378u: goto label_19d378;
            case 0x19d398u: goto label_19d398;
            default: break;
        }
    }

    ctx->pc = 0x19d340u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x19d340: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x19d344: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x19D344u);
        // 0x19d348: 0x80882d  daddu       $s1, $a0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x19d34c: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x19D34Cu);
        // 0x19d350: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x19D350u);
        // 0x19d354: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x19D354u);
        // 0x19d358: 0x24120006  addiu       $s2, $zero, 0x6
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        // 0x19d35c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x19D35Cu);
        // 0x19d360: 0xc06efae  jal         func_1BBEB8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x19D368u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x19d364: 0x26300650  addiu       $s0, $s1, 0x650 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1616));
    if (!runtime->callDirectStatic(rdram, ctx, &func_001BBEB8_0x1bbeb8, 0x1bbeb8u, 0x19d368u)) {
        return;
    }
    ctx->pc = 0x19D368u;
label_19d368:
    {
        uint64_t bb_r2 = 0;
        // 0x19d368: 0x2413ffff  addiu       $s3, $zero, -0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x19d36c: 0x3c020042  lui         $v0, 0x42
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x19d370: 0x24425d48  addiu       $v0, $v0, 0x5D48
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 23880)))));
        // 0x19d374: 0xae220214  sw          $v0, 0x214($s1)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 17), 532), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x19D374u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_19d378:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x19d378: 0xfa000000  sqc2        $vf0, 0x0($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x19D378u);
        // 0x19d37c: 0xfa000010  sqc2        $vf0, 0x10($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x19D37Cu);
        // 0x19d380: 0xfa000020  sqc2        $vf0, 0x20($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x19D380u);
        // 0x19d384: 0xfa000030  sqc2        $vf0, 0x30($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 48), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x19D384u);
        // 0x19d388: 0xfa000040  sqc2        $vf0, 0x40($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 64), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x19D388u);
        // 0x19d38c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x19d390: 0xc05bd90  jal         func_16F640
        SET_GPR_U32(ctx, 31, 0x19D398u);
    }
    // 0x19d394: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Byte_54_0x16f640, 0x16f640u, 0x19d398u)) {
        return;
    }
label_19d398:
    // 0x19d398: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x19d398u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x19d39c: 0x1653fff6  bne         $s2, $s3, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x19d39c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        // 0x19d3a0: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        if (branch_taken_0x19d39c) {
            ctx->pc = 0x19D378u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_19d378;
        }
    }
    ctx->pc = 0x19D3A4u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x19d3a4: 0x220102d  daddu       $v0, $s1, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x19d3a8: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x19D3A8u));
        // 0x19d3ac: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x19D3ACu));
        // 0x19d3b0: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x19D3B0u));
        // 0x19d3b4: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x19D3B4u));
        // 0x19d3b8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x19D3B8u));
    }
    // 0x19d3bc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x19d3c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19D3BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x19d3c4: 0x0  nop
    // NOP
    ctx->pc = 0x19d3c8u;
}