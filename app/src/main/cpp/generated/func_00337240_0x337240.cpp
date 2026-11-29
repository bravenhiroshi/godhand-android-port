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

// Function: func_00337240
// Address: 0x337240 - 0x337320
void func_00337240_0x337240(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00337240_0x337240");
#endif

    if (__builtin_expect(ctx->pc != 0x337240u, 0)) {
        switch (ctx->pc) {
            case 0x337270u: goto label_337270;
            case 0x337280u: goto label_337280;
            case 0x33729cu: goto label_33729c;
            case 0x3372b0u: goto label_3372b0;
            case 0x3372c4u: goto label_3372c4;
            case 0x337300u: goto label_337300;
            default: break;
        }
    }

    ctx->pc = 0x337240u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x337240: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x337244: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x337244u);
        // 0x337248: 0x3c12003e  lui         $s2, 0x3E
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x33724c: 0x8e420708  lw          $v0, 0x708($s2)
        SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3E0708u));
        // 0x337250: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x337250u);
        // 0x337254: 0x882d  daddu       $s1, $zero, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x337258: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x337258u);
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x33725c: 0x1840001e  blez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x33725cu;
    {
        const bool branch_taken_0x33725c = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x337260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33725Cu;
        // 0x337260: 0xffbf0018  sd          $ra, 0x18($sp) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31), 0x337260u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33725c) {
            ctx->pc = 0x3372D8u;
            goto label_3372d8;
        }
    }
    ctx->pc = 0x337264u;
    {
        uint64_t bb_r2 = 0;
        // 0x337264: 0x3c02003e  lui         $v0, 0x3E
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x337268: 0x24500768  addiu       $s0, $v0, 0x768
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1896));
        // 0x33726c: 0x8e020004  lw          $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3E076Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_337270:
    // 0x337270: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x337270 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x337274: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x337270) {
            ctx->pc = 0x337280u;
            goto label_337280;
        }
    }
    // 0x337278: 0xc0cebca  jal         func_33AF28
    SET_GPR_U32(ctx, 31, 0x337280u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0033AF28_0x33af28, 0x33af28u, 0x337280u)) {
        return;
    }
label_337280:
    // 0x337280: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x337280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x337280u));
    // 0x337284: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x337284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x337288: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x337284) {
            ctx->pc = 0x33729Cu;
            goto label_33729c;
        }
    }
    ctx->pc = 0x33728Cu;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x33728c: 0x8c420000  lw          $v0, 0x0($v0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 0), ctx->pc = 0x33728Cu)))));
        // 0x337290: 0x8c43000c  lw          $v1, 0xC($v0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 12), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x337290u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x337294: 0x60f809  jalr        $v1
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33729Cu);
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x337294u, 0x33729Cu, "JALR")) {
            return;
        }
    }
label_33729c:
    // 0x33729c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x33729cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 12), 0x33729cu));
    // 0x3372a0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x3372a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3372a0) {
            // 0x3372a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x3372B4u;
            goto label_3372b4;
        }
    }
    // 0x3372a8: 0xc0ced48  jal         func_33B520
    SET_GPR_U32(ctx, 31, 0x3372B0u);
    if (!runtime->callDirectStatic(rdram, ctx, &SJX_Destroy_0x33b520, 0x33b520u, 0x3372b0u)) {
        return;
    }
label_3372b0:
    // 0x3372b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3372b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3372b4:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x3372b4: 0x26100018  addiu       $s0, $s0, 0x18
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 24)))));
        // 0x3372b8: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3372bc: 0xc0e94bc  jal         func_3A52F0
        SET_GPR_U32(ctx, 31, 0x3372C4u);
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3372c0: 0x24060018  addiu       $a2, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    if (!runtime->callDirectStatic(rdram, ctx, &memset_0x3a52f0, 0x3a52f0u, 0x3372c4u)) {
        return;
    }
    ctx->pc = 0x3372C4u;
label_3372c4:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3372c4: 0x8e430708  lw          $v1, 0x708($s2)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 18), 1800), ctx->pc = 0x3372C4u)))));
        // 0x3372c8: 0x26310001  addiu       $s1, $s1, 0x1
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r17), 1)))));
        // 0x3372cc: 0x223182a  slt         $v1, $s1, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r17) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x3372d0: 0x5460ffe7  bnel        $v1, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x3372d0u;
    {
        const bool branch_taken_0x3372d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3372d0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3372D0u;
            // 0x3372d4: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x3372d4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x337270u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_337270;
        }
    }
    ctx->pc = 0x3372D8u;
label_3372d8:
    {
        uint64_t bb_r2 = 0;
        // 0x3372d8: 0x3c02003e  lui         $v0, 0x3E
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x3372dc: 0x24040001  addiu       $a0, $zero, 0x1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x3372e0: 0x2451071c  addiu       $s1, $v0, 0x71C
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1820));
        // 0x3372e4: 0x82230000  lb          $v1, 0x0($s1)
        SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x3E071Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3372e8: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3372e8u;
    {
        const bool branch_taken_0x3372e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x3372ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3372E8u;
        // 0x3372ec: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3372ecu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3372e8) {
            ctx->pc = 0x33730Cu;
            goto label_33730c;
        }
    }
    ctx->pc = 0x3372F0u;
    {
        uint64_t bb_r16 = 0;
        // 0x3372f0: 0x3c10003e  lui         $s0, 0x3E
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x3372f4: 0x26100714  addiu       $s0, $s0, 0x714
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1812)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x3372f8: 0xc0ed694  jal         func_3B5A50
    SET_GPR_U32(ctx, 31, 0x337300u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3372F8u;
    // 0x3372fc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x3372fcu));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B5A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B5A50u, 0x3372F8u, 0x337300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x337300u;
label_337300:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x337300: 0xae000000  sw          $zero, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), GPR_U32(ctx, 0), ctx->pc = 0x337300u);
        // 0x337304: 0xa2200000  sb          $zero, 0x0($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0), ctx->pc = 0x337304u);
        // 0x337308: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), ctx->pc = 0x337308u)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_33730c:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x33730c: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x33730Cu));
        // 0x337310: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x337310u));
        // 0x337314: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x337314u));
    }
    // 0x337318: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x33731c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x337318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x337320u;
}