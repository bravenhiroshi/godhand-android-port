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

// Function: func_00331458
// Address: 0x331458 - 0x331570
void func_00331458_0x331458(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00331458_0x331458");
#endif

    if (__builtin_expect(ctx->pc != 0x331458u, 0)) {
        switch (ctx->pc) {
            case 0x331480u: goto label_331480;
            case 0x33149cu: goto label_33149c;
            case 0x3314b8u: goto label_3314b8;
            case 0x3314c0u: goto label_3314c0;
            case 0x3314d0u: goto label_3314d0;
            case 0x331500u: goto label_331500;
            case 0x33151cu: goto label_33151c;
            default: break;
        }
    }

    ctx->pc = 0x331458u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x331458: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x33145c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33145Cu);
        // 0x331460: 0x802d  daddu       $s0, $zero, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x331464: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x331464u);
        // 0x331468: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x33146c: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33146Cu);
        // 0x331470: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x331470u);
        // 0x331474: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x331474u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x331478: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x331478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x33147c: 0x3c13003e  lui         $s3, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)62 << 16));
        if (branch_taken_0x331478) {
            ctx->pc = 0x331488u;
            goto label_331488;
        }
    }
    ctx->pc = 0x331480u;
label_331480:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x331480: 0x21400  sll         $v0, $v0, 16
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 16)))));
        // 0x331484: 0x28403  sra         $s0, $v0, 16
        SET_GPR_S32(ctx, 16, SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_331488:
    // 0x331488: 0x2a0203e8  slti        $v0, $s0, 0x3E8
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)1000) ? 1 : 0);
    // 0x33148c: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x33148cu;
    {
        const bool branch_taken_0x33148c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33148c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33148Cu;
            // 0x331490: 0x82320002  lb          $s2, 0x2($s1) (Delay Slot)
            SET_GPR_S32(ctx, 18, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 2), 0x331490u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3314D4u;
            goto label_3314d4;
        }
    }
    // 0x331494: 0xc0ced96  jal         func_33B658
    SET_GPR_U32(ctx, 31, 0x33149Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B568_33B658_0x33b658, 0x33b658u, 0x33149cu)) {
        return;
    }
    ctx->pc = 0x33149Cu;
label_33149c:
    {
        uint64_t bb_r4 = 0;
        // 0x33149c: 0x2664844c  addiu       $a0, $s3, -0x7BB4
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 19), 4294935628)))));
        // 0x3314a0: 0x8c820000  lw          $v0, 0x0($a0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 0), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x3314A0u));
        // 0x3314a4: 0x24030001  addiu       $v1, $zero, 0x1
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x3314a8: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3314a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3314a8) {
            ctx->pc = 0x3314C8u;
            goto label_3314c8;
        }
    }
    // 0x3314b0: 0xc0ced9c  jal         func_33B670
    SET_GPR_U32(ctx, 31, 0x3314B8u);
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B5C8_33B670_0x33b670, 0x33b670u, 0x3314b8u)) {
        return;
    }
label_3314b8:
    // 0x3314b8: 0xc0cc4ae  jal         func_3312B8
    SET_GPR_U32(ctx, 31, 0x3314C0u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003312B8_0x3312b8, 0x3312b8u, 0x3314c0u)) {
        return;
    }
    ctx->pc = 0x3314C0u;
label_3314c0:
    // 0x3314c0: 0x1000ffef  b           . + 4 + (-0x11 << 2)
    {
        const bool branch_taken_0x3314c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x3314c4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        if (branch_taken_0x3314c0) {
            ctx->pc = 0x331480u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_331480;
        }
    }
label_3314c8:
    // 0x3314c8: 0xc0ced9c  jal         func_33B670
    SET_GPR_U32(ctx, 31, 0x3314D0u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3314C8u;
    // 0x3314cc: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3), 0x3314ccu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B5C8_33B670_0x33b670, 0x33b670u, 0x3314d0u)) {
        return;
    }
label_3314d0:
    // 0x3314d0: 0x82320002  lb          $s2, 0x2($s1)
    SET_GPR_S32(ctx, 18, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 2), 0x3314d0u));
label_3314d4:
    // 0x3314d4: 0x24020002  addiu       $v0, $zero, 0x2
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3314d8: 0x5642001b  bnel        $s2, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x3314d8u;
    {
        const bool branch_taken_0x3314d8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x3314d8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3314D8u;
            // 0x3314dc: 0xae60844c  sw          $zero, -0x7BB4($s3) (Delay Slot)
            WRITE32_PC(ADD32(GPR_U32(ctx, 19), 4294935628), GPR_U32(ctx, 0), 0x3314dcu);
            ctx->in_delay_slot = false;
            ctx->pc = 0x331548u;
            goto label_331548;
        }
    }
    ctx->pc = 0x3314E0u;
    {
        uint64_t bb_r2 = 0;
        // 0x3314e0: 0x3c02003e  lui         $v0, 0x3E
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x3314e4: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x3314e8: 0x24508410  addiu       $s0, $v0, -0x7BF0
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294935568));
        // 0x3314ec: 0x82030001  lb          $v1, 0x1($s0)
        SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x3D8411u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3314f0: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3314f0u;
    {
        const bool branch_taken_0x3314f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x3314F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3314F0u;
        // 0x3314f4: 0x92020001  lbu         $v0, 0x1($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1), 0x3314f4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3314f0) {
            ctx->pc = 0x331504u;
            goto label_331504;
        }
    }
    // 0x3314f8: 0xc0cc4ba  jal         func_3312E8
    SET_GPR_U32(ctx, 31, 0x331500u);
    // 0x3314fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003312E8_0x3312e8, 0x3312e8u, 0x331500u)) {
        return;
    }
label_331500:
    // 0x331500: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x331500u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 1), 0x331500u));
label_331504:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x331504: 0x21600  sll         $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 24)))));
        // 0x331508: 0x21603  sra         $v0, $v0, 24
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(SRA32(static_cast<int32_t>(static_cast<uint32_t>(bb_r2)), 24)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x33150c: 0x54520004  bnel        $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x33150cu;
    {
        const bool branch_taken_0x33150c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x33150c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33150Cu;
            // 0x331510: 0x82230002  lb          $v1, 0x2($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 2), 0x331510u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x331520u;
            goto label_331520;
        }
    }
    // 0x331514: 0xc0cc4c4  jal         func_331310
    SET_GPR_U32(ctx, 31, 0x33151Cu);
    // 0x331518: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00331310_0x331310, 0x331310u, 0x33151cu)) {
        return;
    }
label_33151c:
    // 0x33151c: 0x82230002  lb          $v1, 0x2($s1)
    SET_GPR_S32(ctx, 3, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 17), 2), 0x33151cu));
label_331520:
    // 0x331520: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x331520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x331524: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x331524 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x331528: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x331524) {
            ctx->pc = 0x331544u;
            goto label_331544;
        }
    }
    ctx->pc = 0x33152Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x33152c: 0x3c03003e  lui         $v1, 0x3E
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x331530: 0xa2220002  sb          $v0, 0x2($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x331530u);
        // 0x331534: 0x2463846c  addiu       $v1, $v1, -0x7B94
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294935660)))));
        // 0x331538: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3D846Cu)))));
        // 0x33153c: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x331540: 0xac620000  sw          $v0, 0x0($v1)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r2)); ps2TraceGuestWrite(rdram, 0x3D846Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D846Cu, _value); } while (0);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_331544:
    // 0x331544: 0xae60844c  sw          $zero, -0x7BB4($s3)
    ctx->pc = 0x331544u;
    WRITE32_PC(ADD32(GPR_U32(ctx, 19), 4294935628), GPR_U32(ctx, 0), 0x331544u);
label_331548:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x331548: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x331548u));
        // 0x33154c: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x33154Cu));
        // 0x331550: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x331550u));
        // 0x331554: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x331554u));
        // 0x331558: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x331558u));
    }
    // 0x33155c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x331560: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33155Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x331564u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x331564: 0x0  nop
        // NOP
        // 0x331568: 0x27bd0010  addiu       $sp, $sp, 0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 16)))));
        // 0x33156c: 0x0  nop
        // NOP
        ctx->pc = 0x331570u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}