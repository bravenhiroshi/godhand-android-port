#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: func_007A8300
// Address: 0x7a8300 - 0x7a83d8
void func_007A8300_0x7a8300(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_007A8300_0x7a8300");
#endif

    if (__builtin_expect(ctx->pc != 0x7a8300u, 0)) {
        switch (ctx->pc) {
            case 0x7a8334u: goto label_7a8334;
            case 0x7a834cu: goto label_7a834c;
            case 0x7a8364u: goto label_7a8364;
            case 0x7a837cu: goto label_7a837c;
            case 0x7a83b0u: goto label_7a83b0;
            default: break;
        }
    }


    ctx->pc = 0x7a8300u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7a8300: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x7a8304: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8304u);
        // 0x7a8308: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8308u);
        // 0x7a830c: 0xa0802d  daddu       $s0, $a1, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a8310: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8310u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7a8314: 0x1200002a  beqz        $s0, . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x7a8314 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        // 0x7a8318: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a8314) {
            ctx->pc = 0x7A83C0u;
            goto label_7a83c0;
        }
    }
    ctx->pc = 0x7A831Cu;
    // 0x7a831c: 0x12200028  beqz        $s1, . + 4 + (0x28 << 2)
    {
        const bool branch_taken_0x7a831c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        // 0x7a8320: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a831c) {
            ctx->pc = 0x7A83C0u;
            goto label_7a83c0;
        }
    }
    // 0x7a8324: 0x2405000f  addiu       $a1, $zero, 0xF
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7a8328: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a832c: 0xc1ea060  jal         func_7A8180
    SET_GPR_U32(ctx, 31, 0x7A8334u);
    // 0x7a8330: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_007A8180_0x7a8180, 0x7A8180u, 0x7A8334u)) {
        return;
    }
    ctx->pc = 0x7A8334u;
label_7a8334:
    // 0x7a8334: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x7a8334 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a8338: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a8334) {
            ctx->pc = 0x7A83C0u;
            goto label_7a83c0;
        }
    }
    // 0x7a833c: 0x24050010  addiu       $a1, $zero, 0x10
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x7a8340: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8344: 0xc1ea060  jal         func_7A8180
    SET_GPR_U32(ctx, 31, 0x7A834Cu);
    // 0x7a8348: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    if (!runtime->callDirectStatic(rdram, ctx, &func_007A8180_0x7a8180, 0x7A8180u, 0x7A834Cu)) {
        return;
    }
    ctx->pc = 0x7A834Cu;
label_7a834c:
    // 0x7a834c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    {
        const bool branch_taken_0x7a834c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a8350: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a834c) {
            ctx->pc = 0x7A83C0u;
            goto label_7a83c0;
        }
    }
    // 0x7a8354: 0x24050009  addiu       $a1, $zero, 0x9
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x7a8358: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a835c: 0xc1ea060  jal         func_7A8180
    SET_GPR_U32(ctx, 31, 0x7A8364u);
    // 0x7a8360: 0x24070011  addiu       $a3, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    if (!runtime->callDirectStatic(rdram, ctx, &func_007A8180_0x7a8180, 0x7A8180u, 0x7A8364u)) {
        return;
    }
    ctx->pc = 0x7A8364u;
label_7a8364:
    // 0x7a8364: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x7a8364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a8368: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a8364) {
            ctx->pc = 0x7A83C0u;
            goto label_7a83c0;
        }
    }
    // 0x7a836c: 0x2405000a  addiu       $a1, $zero, 0xA
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7a8370: 0x200302d  daddu       $a2, $s0, $zero
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8374: 0xc1ea060  jal         func_7A8180
    SET_GPR_U32(ctx, 31, 0x7A837Cu);
    // 0x7a8378: 0x24070012  addiu       $a3, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    if (!runtime->callDirectStatic(rdram, ctx, &func_007A8180_0x7a8180, 0x7A8180u, 0x7A837Cu)) {
        return;
    }
    ctx->pc = 0x7A837Cu;
label_7a837c:
    // 0x7a837c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x7a837c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x7a8380: 0x3c020074  lui         $v0, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        if (branch_taken_0x7a837c) {
            ctx->pc = 0x7A83C0u;
            goto label_7a83c0;
        }
    }
    ctx->pc = 0x7A8384u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        __m128 bb_vf4 = _mm_setzero_ps();
        // 0x7a8384: 0x24427b00  addiu       $v0, $v0, 0x7B00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 31488)))));
        // 0x7a8388: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A8388u));
        // 0x7a838c: 0xfba40000  sqc2        $vf4, 0x0($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x7A838Cu);
        // 0x7a8390: 0x27a80010  addiu       $t0, $sp, 0x10
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16));
        // 0x7a8394: 0xd8440000  lqc2        $vf4, 0x0($v0)
        bb_vf4 = _mm_castsi128_ps(READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x7A8394u));
        // 0x7a8398: 0xfba40010  sqc2        $vf4, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), _mm_castps_si128(bb_vf4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->vu0_vf[4] = bb_vf4; ctx->pc = 0x7A8398u);
        // 0x7a839c: 0x220282d  daddu       $a1, $s1, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a83a0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a83a4: 0x2406ffff  addiu       $a2, $zero, -0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x7a83a8: 0xc0ae162  jal         func_2B8588
        SET_GPR_U32(ctx, 31, 0x7A83B0u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        ctx->vu0_vf[4] = bb_vf4;
    }
    // 0x7a83ac: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::cObjSimple_SetParentInfo_0x2b8588, 0x2B8588u, 0x7A83B0u)) {
        return;
    }
label_7a83b0:
    // 0x7a83b0: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a83b4: 0x24020001  addiu       $v0, $zero, 0x1
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a83b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7a83b8u;
    {
        const bool branch_taken_0x7a83b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A83BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A83B8u;
        // 0x7a83bc: 0xae0330a4  sw          $v1, 0x30A4($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 12452), GPR_U32(ctx, 3), 0x7a83bcu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a83b8) {
            ctx->pc = 0x7A83C4u;
            goto label_7a83c4;
        }
    }
label_7a83c0:
    // 0x7a83c0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7a83c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a83c4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7a83c4: 0x7bb00040  lq          $s0, 0x40($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), ctx->pc = 0x7A83C4u));
        // 0x7a83c8: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x7A83C8u));
        // 0x7a83cc: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7A83CCu));
    }
    // 0x7a83d0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7a83d4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A83D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A83D8u;
}
} // namespace gh_event
