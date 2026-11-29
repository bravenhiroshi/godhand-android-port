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

// Function: func_0031A718
// Address: 0x31a718 - 0x31a808
void func_0031A718_0x31a718(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0031A718_0x31a718");
#endif

    if (__builtin_expect(ctx->pc != 0x31a718u, 0)) {
        switch (ctx->pc) {
            case 0x31a738u: goto label_31a738;
            case 0x31a740u: goto label_31a740;
            case 0x31a748u: goto label_31a748;
            case 0x31a760u: goto label_31a760;
            case 0x31a774u: goto label_31a774;
            case 0x31a784u: goto label_31a784;
            case 0x31a798u: goto label_31a798;
            case 0x31a7d8u: goto label_31a7d8;
            default: break;
        }
    }

    ctx->pc = 0x31a718u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31a718: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x31a71c: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31A71Cu);
        // 0x31a720: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31A720u);
        // 0x31a724: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x31a728: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x31A728u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x31a72c: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x31a72c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x31a730: 0x3c110045  lui         $s1, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x31a72c) {
            ctx->pc = 0x31A740u;
            goto label_31a740;
        }
    }
    // 0x31a734: 0x0  nop
    // NOP
label_31a738:
    // 0x31a738: 0xc0e9a88  jal         func_3A6A20
    SET_GPR_U32(ctx, 31, 0x31A740u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A6A20_0x3a6a20, 0x3a6a20u, 0x31a740u)) {
        return;
    }
label_31a740:
    // 0x31a740: 0xc0e5d8c  jal         func_397630
    SET_GPR_U32(ctx, 31, 0x31A748u);
    // 0x31a744: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadInit_0x397630, 0x397630u, 0x31a748u)) {
        return;
    }
    ctx->pc = 0x31A748u;
label_31a748:
    // 0x31a748: 0x1040fffb  beqz        $v0, . + 4 + (-0x5 << 2)
    {
        const bool branch_taken_0x31a748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x31a74c: 0x26240d80  addiu       $a0, $s1, 0xD80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 3456));
        if (branch_taken_0x31a748) {
            ctx->pc = 0x31A738u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31a738;
        }
    }
    // 0x31a750: 0x202d  daddu       $a0, $zero, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a754: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a758: 0xc0e5e78  jal         func_3979E0
    SET_GPR_U32(ctx, 31, 0x31A760u);
    // 0x31a75c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadPortOpen_0x3979e0, 0x3979e0u, 0x31a760u)) {
        return;
    }
    ctx->pc = 0x31A760u;
label_31a760:
    // 0x31a760: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x31a760 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a760) {
            // 0x31a764: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->pc = 0x31A778u;
            goto label_31a778;
        }
    }
    // 0x31a768: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x31a76c: 0xc0e9a88  jal         func_3A6A20
    SET_GPR_U32(ctx, 31, 0x31A774u);
    // 0x31a770: 0x24840d90  addiu       $a0, $a0, 0xD90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3472));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A6A20_0x3a6a20, 0x3a6a20u, 0x31a774u)) {
        return;
    }
label_31a774:
    // 0x31a774: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31a778:
    // 0x31a778: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a77c: 0xc0e5e78  jal         func_3979E0
    SET_GPR_U32(ctx, 31, 0x31A784u);
    // 0x31a780: 0x26060380  addiu       $a2, $s0, 0x380 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 896));
    if (!runtime->callDirectStatic(rdram, ctx, &scePadPortOpen_0x3979e0, 0x3979e0u, 0x31a784u)) {
        return;
    }
    ctx->pc = 0x31A784u;
label_31a784:
    // 0x31a784: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x31a784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x31a788: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        if (branch_taken_0x31a784) {
            ctx->pc = 0x31A79Cu;
            goto label_31a79c;
        }
    }
    // 0x31a78c: 0x3c040045  lui         $a0, 0x45
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x31a790: 0xc0e9a88  jal         func_3A6A20
    SET_GPR_U32(ctx, 31, 0x31A798u);
    // 0x31a794: 0x24840da8  addiu       $a0, $a0, 0xDA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3496));
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A6A20_0x3a6a20, 0x3a6a20u, 0x31a798u)) {
        return;
    }
label_31a798:
    // 0x31a798: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x31a798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_31a79c:
    {
        const uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x31a79c: 0x24030001  addiu       $v1, $zero, 0x1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x31a7a0: 0xa202015a  sb          $v0, 0x15A($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 346), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31A7A0u);
        // 0x31a7a4: 0x26050360  addiu       $a1, $s0, 0x360
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 864));
        // 0x31a7a8: 0xa20304b8  sb          $v1, 0x4B8($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 1208), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31A7A8u);
        // 0x31a7ac: 0x24040005  addiu       $a0, $zero, 0x5
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        // 0x31a7b0: 0xa6000148  sh          $zero, 0x148($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 328), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31A7B0u);
        // 0x31a7b4: 0x2406ffff  addiu       $a2, $zero, -0x1
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        // 0x31a7b8: 0xae000154  sw          $zero, 0x154($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 340), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31A7B8u);
        // 0x31a7bc: 0xa600014a  sh          $zero, 0x14A($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 330), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31A7BCu);
        // 0x31a7c0: 0xa2000158  sb          $zero, 0x158($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 344), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31A7C0u);
        // 0x31a7c4: 0xa2030159  sb          $v1, 0x159($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 345), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31A7C4u);
        // 0x31a7c8: 0xa202015d  sb          $v0, 0x15D($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 349), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31A7C8u);
        // 0x31a7cc: 0xa202015c  sb          $v0, 0x15C($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 348), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31A7CCu);
        // 0x31a7d0: 0xa202015b  sb          $v0, 0x15B($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 347), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x31A7D0u);
        // 0x31a7d4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_31a7d8:
    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x31a7d8: 0xa41021  addu        $v0, $a1, $a0
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), static_cast<uint32_t>(bb_r4)));
        // 0x31a7dc: 0x2484ffff  addiu       $a0, $a0, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967295)))));
        // 0x31a7e0: 0x0  nop
        // NOP
        // 0x31a7e4: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x31a7e8: 0x1486fffb  bne         $a0, $a2, . + 4 + (-0x5 << 2)
    ctx->pc = 0x31a7e8u;
    {
        const bool branch_taken_0x31a7e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 6));
        ctx->pc = 0x31A7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A7E8u;
        // 0x31a7ec: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8_PC(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0), 0x31a7ecu);
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a7e8) {
            ctx->pc = 0x31A7D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_31a7d8;
        }
    }
    ctx->pc = 0x31A7F0u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x31a7f0: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x31A7F0u));
        // 0x31a7f4: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x31A7F4u));
        // 0x31a7f8: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x31A7F8u));
    }
    // 0x31a7fc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x31a800: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A7FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x31a804: 0x0  nop
    // NOP
    ctx->pc = 0x31a808u;
}