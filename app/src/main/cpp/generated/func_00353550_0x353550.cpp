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

// Function: func_00353550
// Address: 0x353550 - 0x353630
void func_00353550_0x353550(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00353550_0x353550");
#endif

    if (__builtin_expect(ctx->pc != 0x353550u, 0)) {
        switch (ctx->pc) {
            case 0x35357cu: goto label_35357c;
            case 0x3535b0u: goto label_3535b0;
            case 0x3535f8u: goto label_3535f8;
            default: break;
        }
    }

    ctx->pc = 0x353550u;

    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r19 = Ps2GetGprU64(ctx, 19);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x353550: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x353554: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r19, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x353554u);
        // 0x353558: 0xa0982d  daddu       $s3, $a1, $zero
        static_cast<void>(bb_r19 = static_cast<uint64_t>((uint64_t)bb_r5 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35355c: 0x24050007  addiu       $a1, $zero, 0x7
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 7)))));
        // 0x353560: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x353560u);
        // 0x353564: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x353564u);
        // 0x353568: 0xc0882d  daddu       $s1, $a2, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35356c: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35356Cu);
        // 0x353570: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r31, Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x353570u);
        // 0x353574: 0xc0d6872  jal         func_35A1C8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x35357Cu))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 19, static_cast<int64_t>(bb_r19));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x353578: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetArrayElemA0C_35A1C8_0x35a1c8, 0x35a1c8u, 0x35357cu)) {
        return;
    }
    ctx->pc = 0x35357Cu;
label_35357c:
    // 0x35357c: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    {
        const bool branch_taken_0x35357c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x353580: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x35357c) {
            ctx->pc = 0x353614u;
            goto label_353614;
        }
    }
    // 0x353584: 0x24020003  addiu       $v0, $zero, 0x3
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x353588: 0x26120950  addiu       $s2, $s0, 0x950
    ctx->pc = 0x353588u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 2384));
    // 0x35358c: 0x16620010  bne         $s3, $v0, . + 4 + (0x10 << 2)
    {
        const bool branch_taken_0x35358c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        // 0x353590: 0x2604090c  addiu       $a0, $s0, 0x90C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2316));
        if (branch_taken_0x35358c) {
            ctx->pc = 0x3535D0u;
            goto label_3535d0;
        }
    }
    ctx->pc = 0x353594u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = 0;
        // 0x353594: 0x8c860008  lw          $a2, 0x8($a0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), ctx->pc = 0x353594u)))));
        // 0x353598: 0x8c82000c  lw          $v0, 0xC($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x353598u)))));
        // 0x35359c: 0x8e250004  lw          $a1, 0x4($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x35359Cu));
        // 0x3535a0: 0xc20018  mult        $zero, $a2, $v0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        // 0x3535a4: 0x3012  mflo        $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(ctx->lo));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3535a8: 0xc0da51e  jal         func_369478
    SET_GPR_U32(ctx, 31, 0x3535B0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3535A8u;
    // 0x3535ac: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3535acu));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00369478_0x369478, 0x369478u, 0x3535b0u)) {
        return;
    }
label_3535b0:
    // 0x3535b0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3535b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3535b4: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x3535b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x3535b8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3535b4) {
            ctx->pc = 0x353614u;
            goto label_353614;
        }
    }
    ctx->pc = 0x3535BCu;
    {
        uint64_t bb_r2 = 0;
        // 0x3535bc: 0x8e420010  lw          $v0, 0x10($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 16), ctx->pc = 0x3535BCu)))));
        // 0x3535c0: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3535c4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x3535c4u;
    {
        const bool branch_taken_0x3535c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3535C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3535C4u;
        // 0x3535c8: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2), 0x3535c8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3535c4) {
            ctx->pc = 0x353610u;
            goto label_353610;
        }
    }
    // 0x3535cc: 0x0  nop
    // NOP
label_3535d0:
    // 0x3535d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3535d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3535d4: 0x1662000e  bne         $s3, $v0, . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x3535d4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        // 0x3535d8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3535d4) {
            ctx->pc = 0x353610u;
            goto label_353610;
        }
    }
    ctx->pc = 0x3535DCu;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = 0;
        // 0x3535dc: 0x8c860008  lw          $a2, 0x8($a0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), ctx->pc = 0x3535DCu)))));
        // 0x3535e0: 0x8c82000c  lw          $v0, 0xC($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3535E0u)))));
        // 0x3535e4: 0x8e250004  lw          $a1, 0x4($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3535E4u));
        // 0x3535e8: 0xc20018  mult        $zero, $a2, $v0
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)) * (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r2)); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        // 0x3535ec: 0x3012  mflo        $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(ctx->lo));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3535f0: 0xc0da648  jal         func_369920
    SET_GPR_U32(ctx, 31, 0x3535F8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3535F0u;
    // 0x3535f4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 0), 0x3535f4u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00369920_0x369920, 0x369920u, 0x3535f8u)) {
        return;
    }
label_3535f8:
    // 0x3535f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3535f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3535fc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3535fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x353600: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3535fc) {
            ctx->pc = 0x353614u;
            goto label_353614;
        }
    }
    ctx->pc = 0x353604u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x353604: 0x8e420014  lw          $v0, 0x14($s2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 20), ctx->pc = 0x353604u)))));
        // 0x353608: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x35360c: 0xae420014  sw          $v0, 0x14($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 20), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x35360Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_353610:
    // 0x353610: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x353610u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_353614:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x353614: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x353614u));
        // 0x353618: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x353618u));
        // 0x35361c: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x35361Cu));
        // 0x353620: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x353620u));
        // 0x353624: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x353624u));
    }
    // 0x353628: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x35362c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x353628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x353630u;
}