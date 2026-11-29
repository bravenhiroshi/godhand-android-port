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

// Function: func_00325100
// Address: 0x325100 - 0x325240
void func_00325100_0x325100(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00325100_0x325100");
#endif

    if (__builtin_expect(ctx->pc != 0x325100u, 0)) {
        switch (ctx->pc) {
            case 0x325168u: goto label_325168;
            case 0x32517cu: goto label_32517c;
            case 0x325198u: goto label_325198;
            case 0x3251a8u: goto label_3251a8;
            case 0x3251bcu: goto label_3251bc;
            case 0x3251d0u: goto label_3251d0;
            case 0x3251e8u: goto label_3251e8;
            case 0x3251f4u: goto label_3251f4;
            default: break;
        }
    }

    ctx->pc = 0x325100u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x325100: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x325104: 0x3c02003d  lui         $v0, 0x3D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x325108: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x325108u);
        // 0x32510c: 0x24468198  addiu       $a2, $v0, -0x7E68
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294934936));
        // 0x325110: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x325110u);
        // 0x325114: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x325114u);
        // 0x325118: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x325118u);
        // 0x32511c: 0xffb40020  sd          $s4, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 20), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32511Cu);
        // 0x325120: 0xffb50028  sd          $s5, 0x28($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), GPR_U64(ctx, 21), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x325120u);
        // 0x325124: 0xffb60030  sd          $s6, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 22), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x325124u);
        // 0x325128: 0xffb70038  sd          $s7, 0x38($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), GPR_U64(ctx, 23), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x325128u);
        // 0x32512c: 0xffbf0040  sd          $ra, 0x40($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x32512Cu);
        // 0x325130: 0xdcc30000  ld          $v1, 0x0($a2)
        SET_GPR_U64(ctx, 3, FAST_READ64(0x3C8198u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x325134: 0x14600032  bnez        $v1, . + 4 + (0x32 << 2)
    {
        const bool branch_taken_0x325134 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x325138: 0x3c02003d  lui         $v0, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
        if (branch_taken_0x325134) {
            ctx->pc = 0x325200u;
            goto label_325200;
        }
    }
    ctx->pc = 0x32513Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x32513c: 0x3c02003d  lui         $v0, 0x3D
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x325140: 0x3c03003d  lui         $v1, 0x3D
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x325144: 0x3c04003d  lui         $a0, 0x3D
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x325148: 0x3c05003d  lui         $a1, 0x3D
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61 << 16)))));
        // 0x32514c: 0x24548120  addiu       $s4, $v0, -0x7EE0
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294934816));
        // 0x325150: 0x247380f4  addiu       $s3, $v1, -0x7F0C
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294934772));
        // 0x325154: 0x249280e4  addiu       $s2, $a0, -0x7F1C
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294934756));
        // 0x325158: 0x24b781c8  addiu       $s7, $a1, -0x7E38
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4294934984));
        // 0x32515c: 0xc0b02d  daddu       $s6, $a2, $zero
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        // 0x325160: 0x24110001  addiu       $s1, $zero, 0x1
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x325164: 0x3c15003d  lui         $s5, 0x3D
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)61 << 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_325168:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r20 = Ps2GetGprU64(ctx, 20);
        // 0x325168: 0xde820000  ld          $v0, 0x0($s4)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), ctx->pc = 0x325168u)));
        // 0x32516c: 0x64420001  daddiu      $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>((int64_t)static_cast<int64_t>(bb_r2) + (int64_t)(int32_t)1));
        // 0x325170: 0xfe820000  sd          $v0, 0x0($s4)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r20), 0), bb_r2, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x325170u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x325174: 0xc0cef6a  jal         func_33BDA8
    SET_GPR_U32(ctx, 31, 0x32517Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325174u;
    // 0x325178: 0xae710000  sw          $s1, 0x0($s3) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17), 0x325178u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33BC48_33BDA8_0x33bda8, 0x33bda8u, 0x32517cu)) {
        return;
    }
    ctx->pc = 0x32517Cu;
label_32517c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x32517c: 0xae600000  sw          $zero, 0x0($s3)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0), ctx->pc = 0x32517Cu);
        // 0x325180: 0x40802d  daddu       $s0, $v0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x325184: 0x8e420000  lw          $v0, 0x0($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), ctx->pc = 0x325184u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x325188: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x325188 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x325188) {
            ctx->pc = 0x325198u;
            goto label_325198;
        }
    }
    // 0x325190: 0xc0c94b8  jal         func_3252E0
    SET_GPR_U32(ctx, 31, 0x325198u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x325190u;
    // 0x325194: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0), 0x325194u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &SleepThread_3252E0_0x3252e0, 0x3252e0u, 0x325198u)) {
        return;
    }
    ctx->pc = 0x325198u;
label_325198:
    // 0x325198: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x325198 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x325198) {
            ctx->pc = 0x3251F4u;
            goto label_3251f4;
        }
    }
    // 0x3251a0: 0xc0c9584  jal         func_325610
    SET_GPR_U32(ctx, 31, 0x3251A8u);
    if (!runtime->callDirectStatic(rdram, ctx, &GetD003C80A8_325610_0x325610, 0x325610u, 0x3251a8u)) {
        return;
    }
    ctx->pc = 0x3251A8u;
label_3251a8:
    // 0x3251a8: 0x14510009  bne         $v0, $s1, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x3251a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        // 0x3251ac: 0x26b08150  addiu       $s0, $s5, -0x7EB0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294934864));
        if (branch_taken_0x3251a8) {
            ctx->pc = 0x3251D0u;
            goto label_3251d0;
        }
    }
    // 0x3251b0: 0x8e040000  lw          $a0, 0x0($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x3251b0u));
    // 0x3251b4: 0xc0c94be  jal         func_3252F8
    SET_GPR_U32(ctx, 31, 0x3251BCu);
    if (!runtime->callDirectStatic(rdram, ctx, &adxm_ResumeThread_0x3252f8, 0x3252f8u, 0x3251bcu)) {
        return;
    }
label_3251bc:
    // 0x3251bc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3251bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x3251bcu));
    // 0x3251c0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3251c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3251c0) {
            ctx->pc = 0x3251D0u;
            goto label_3251d0;
        }
    }
    // 0x3251c8: 0xc0c94a4  jal         func_325290
    SET_GPR_U32(ctx, 31, 0x3251D0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3251C8u;
    // 0x3251cc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x3251ccu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00325290_0x325290, 0x325290u, 0x3251d0u)) {
        return;
    }
label_3251d0:
    // 0x3251d0: 0x8e420000  lw          $v0, 0x0($s2)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 18), 0), 0x3251d0u));
    // 0x3251d4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x3251d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3251d8: 0x10500004  beq         $v0, $s0, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3251d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x3251d8) {
            ctx->pc = 0x3251ECu;
            goto label_3251ec;
        }
    }
    // 0x3251e0: 0xc0c97f6  jal         func_325FD8
    SET_GPR_U32(ctx, 31, 0x3251E8u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00325FD8_0x325fd8, 0x325fd8u, 0x3251e8u)) {
        return;
    }
label_3251e8:
    // 0x3251e8: 0xaef00000  sw          $s0, 0x0($s7)
    WRITE32_PC(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 16), 0x3251e8u);
label_3251ec:
    // 0x3251ec: 0xc0c94b8  jal         func_3252E0
    SET_GPR_U32(ctx, 31, 0x3251F4u);
    if (!runtime->callDirectStatic(rdram, ctx, &SleepThread_3252E0_0x3252e0, 0x3252e0u, 0x3251f4u)) {
        return;
    }
label_3251f4:
    // 0x3251f4: 0xdec20000  ld          $v0, 0x0($s6)
    ctx->pc = 0x3251f4u;
    SET_GPR_U64(ctx, 2, READ64_PC(ADD32(GPR_U32(ctx, 22), 0), 0x3251f4u));
    // 0x3251f8: 0x1040ffdb  beqz        $v0, . + 4 + (-0x25 << 2)
    {
        const bool branch_taken_0x3251f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3251fc: 0x3c02003d  lui         $v0, 0x3D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)61 << 16));
        if (branch_taken_0x3251f8) {
            ctx->pc = 0x325168u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_325168;
        }
    }
    ctx->pc = 0x325200u;
label_325200:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x325200: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x325200u));
        // 0x325204: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x325204u));
        // 0x325208: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x32520c: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32520Cu));
        // 0x325210: 0x244281a0  addiu       $v0, $v0, -0x7E60
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294934944)))));
        // 0x325214: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x325214u));
        // 0x325218: 0xdfb40020  ld          $s4, 0x20($sp)
        SET_GPR_U64(ctx, 20, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x325218u));
        // 0x32521c: 0xdfb50028  ld          $s5, 0x28($sp)
        SET_GPR_U64(ctx, 21, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 40), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32521Cu));
        // 0x325220: 0xdfb60030  ld          $s6, 0x30($sp)
        SET_GPR_U64(ctx, 22, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x325220u));
        // 0x325224: 0xdfb70038  ld          $s7, 0x38($sp)
        SET_GPR_U64(ctx, 23, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 56), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x325224u));
        // 0x325228: 0xdfbf0040  ld          $ra, 0x40($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x325228u));
        // 0x32522c: 0xfc430000  sd          $v1, 0x0($v0)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), bb_r3, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x32522Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x325230: 0x80ebeb8  j           func_3AFAE0
    // 0x325234: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->pc = 0x3AFAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AFAE0u, 0x325230u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x325238u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x325238: 0x27bd0040  addiu       $sp, $sp, 0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 64)))));
        // 0x32523c: 0x0  nop
        // NOP
        ctx->pc = 0x325240u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}