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

// Function: func_001A5100
// Address: 0x1a5100 - 0x1a5190
void func_001A5100_0x1a5100(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A5100_0x1a5100");
#endif

    if (__builtin_expect(ctx->pc != 0x1a5100u, 0)) {
        switch (ctx->pc) {
            case 0x1a5120u: goto label_1a5120;
            case 0x1a5140u: goto label_1a5140;
            case 0x1a5160u: goto label_1a5160;
            default: break;
        }
    }

    ctx->pc = 0x1a5100u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x1a5100: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x1a5104: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A5104u);
        // 0x1a5108: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A5108u);
        // 0x1a510c: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A510Cu);
        // 0x1a5110: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A5110u);
        // 0x1a5114: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1A5114u);
        // 0x1a5118: 0xc06dba4  jal         func_1B6E90
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x1A5120u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x1a511c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &InitFields_1B6E90_0x1b6e90, 0x1b6e90u, 0x1a5120u)) {
        return;
    }
    ctx->pc = 0x1A5120u;
label_1a5120:
    {
        uint64_t bb_r3 = 0;
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x1a5120: 0x3c030042  lui         $v1, 0x42
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)66 << 16)))));
        // 0x1a5124: 0x246372f8  addiu       $v1, $v1, 0x72F8
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 29432)))));
        // 0x1a5128: 0xae230214  sw          $v1, 0x214($s1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 532), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A5128u);
        // 0x1a512c: 0xfa200600  sqc2        $vf0, 0x600($s1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1536), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A512Cu);
        // 0x1a5130: 0xfa200610  sqc2        $vf0, 0x610($s1)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1552), _mm_castps_si128(ctx->vu0_vf[0]), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1A5130u);
        // 0x1a5134: 0x2413ffff  addiu       $s3, $zero, -0x1
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x1a5138: 0x26300630  addiu       $s0, $s1, 0x630
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1584));
        // 0x1a513c: 0x24120006  addiu       $s2, $zero, 0x6
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1a5140:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1a5140: 0xfa000000  sqc2        $vf0, 0x0($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x1A5140u);
        // 0x1a5144: 0xfa000010  sqc2        $vf0, 0x10($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x1A5144u);
        // 0x1a5148: 0xfa000020  sqc2        $vf0, 0x20($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 32), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x1A5148u);
        // 0x1a514c: 0xfa000030  sqc2        $vf0, 0x30($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 48), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x1A514Cu);
        // 0x1a5150: 0xfa000040  sqc2        $vf0, 0x40($s0)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 64), _mm_castps_si128(ctx->vu0_vf[0]), ctx->pc = 0x1A5150u);
        // 0x1a5154: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x1a5158: 0xc05bd90  jal         func_16F640
        SET_GPR_U32(ctx, 31, 0x1A5160u);
    }
    // 0x1a515c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Set_Byte_54_0x16f640, 0x16f640u, 0x1a5160u)) {
        return;
    }
label_1a5160:
    // 0x1a5160: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x1a5160u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1a5164: 0x1653fff6  bne         $s2, $s3, . + 4 + (-0xA << 2)
    {
        const bool branch_taken_0x1a5164 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        // 0x1a5168: 0x26100060  addiu       $s0, $s0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
        if (branch_taken_0x1a5164) {
            ctx->pc = 0x1A5140u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1a5140;
        }
    }
    ctx->pc = 0x1A516Cu;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1a516c: 0x220102d  daddu       $v0, $s1, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1a5170: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x1A5170u));
        // 0x1a5174: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x1A5174u));
        // 0x1a5178: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x1A5178u));
        // 0x1a517c: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x1A517Cu));
        // 0x1a5180: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x1A5180u));
    }
    // 0x1a5184: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x1a5188: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A5184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x1a518c: 0x0  nop
    // NOP
    ctx->pc = 0x1a5190u;
}