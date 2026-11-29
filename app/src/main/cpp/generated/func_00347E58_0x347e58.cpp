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

// Function: func_00347E58
// Address: 0x347e58 - 0x347f20
void func_00347E58_0x347e58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00347E58_0x347e58");
#endif

    if (__builtin_expect(ctx->pc != 0x347e58u, 0)) {
        switch (ctx->pc) {
            case 0x347e74u: goto label_347e74;
            case 0x347ed4u: goto label_347ed4;
            case 0x347ee8u: goto label_347ee8;
            case 0x347ef4u: goto label_347ef4;
            case 0x347f00u: goto label_347f00;
            default: break;
        }
    }

    ctx->pc = 0x347e58u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x347e58: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x347e5c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x347E5Cu);
        // 0x347e60: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x347e64: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x347E64u);
        // 0x347e68: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r31, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x347E68u);
        // 0x347e6c: 0xc0d1a0a  jal         func_346828
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x347E74u))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x347e70: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetField0OrZero_346828_0x346828, 0x346828u, 0x347e74u)) {
        return;
    }
    ctx->pc = 0x347E74u;
label_347e74:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x347e74: 0x40182d  daddu       $v1, $v0, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x347e78: 0x24020001  addiu       $v0, $zero, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 1)))));
        // 0x347e7c: 0x3c040046  lui         $a0, 0x46
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x347e80: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x347e80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        // 0x347e84: 0x248491a0  addiu       $a0, $a0, -0x6E60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939040));
        if (branch_taken_0x347e80) {
            ctx->pc = 0x347EA0u;
            goto label_347ea0;
        }
    }
    ctx->pc = 0x347E88u;
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x347e88: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x347E88u));
        // 0x347e8c: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x347E8Cu));
        // 0x347e90: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x347E90u));
    }
    // 0x347e94: 0x80d22f8  j           func_348BE0
    // 0x347e98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x348BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x348BE0u, 0x347E94u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    // 0x347e9c: 0x0  nop
    // NOP
label_347ea0:
    // 0x347ea0: 0x82020070  lb          $v0, 0x70($s0)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 112), 0x347ea0u));
    // 0x347ea4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x347ea4u;
    {
        const bool branch_taken_0x347ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x347EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347EA4u;
        // 0x347ea8: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 60), 0x347ea8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x347ea4) {
            ctx->pc = 0x347EB8u;
            goto label_347eb8;
        }
    }
    // 0x347eac: 0x52200001  beql        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x347eacu;
    {
        const bool branch_taken_0x347eac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x347eac) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x347EACu;
            // 0x347eb0: 0xa2020071  sb          $v0, 0x71($s0) (Delay Slot)
            WRITE8_PC(ADD32(GPR_U32(ctx, 16), 113), (uint8_t)GPR_U32(ctx, 2), 0x347eb0u);
            ctx->in_delay_slot = false;
            ctx->pc = 0x347EB4u;
            goto label_347eb4;
        }
    }
label_347eb4:
    // 0x347eb4: 0x82020070  lb          $v0, 0x70($s0)
    ctx->pc = 0x347eb4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 112), 0x347eb4u));
label_347eb8:
    // 0x347eb8: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x347eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x347eb8) {
            // 0x347ebc: 0x26040284  addiu       $a0, $s0, 0x284 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 644));
            ctx->pc = 0x347EECu;
            goto label_347eec;
        }
    }
    // 0x347ec0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x347ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x347ec4: 0x56220009  bnel        $s1, $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x347ec4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x347ec4) {
            // 0x347ec8: 0x26040284  addiu       $a0, $s0, 0x284 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 644));
            ctx->pc = 0x347EECu;
            goto label_347eec;
        }
    }
    // 0x347ecc: 0xc0d333a  jal         func_34CCE8
    SET_GPR_U32(ctx, 31, 0x347ED4u);
    if (!runtime->callDirectStatic(rdram, ctx, &SFD_SetConcatPlay_0x34cce8, 0x34cce8u, 0x347ed4u)) {
        return;
    }
label_347ed4:
    // 0x347ed4: 0x3c040046  lui         $a0, 0x46
    ctx->pc = 0x347ed4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)70 << 16));
    // 0x347ed8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x347ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x347edc: 0x248491d0  addiu       $a0, $a0, -0x6E30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939088));
        if (branch_taken_0x347ed8) {
            ctx->pc = 0x347EE8u;
            goto label_347ee8;
        }
    }
    // 0x347ee0: 0xc0d22f8  jal         func_348BE0
    SET_GPR_U32(ctx, 31, 0x347EE8u);
    if (!runtime->callDirectStatic(rdram, ctx, &MWSFSVM_Error_0x348be0, 0x348be0u, 0x347ee8u)) {
        return;
    }
label_347ee8:
    // 0x347ee8: 0x26040284  addiu       $a0, $s0, 0x284
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 644));
label_347eec:
    // 0x347eec: 0xc0d2184  jal         func_348610
    SET_GPR_U32(ctx, 31, 0x347EF4u);
    // 0x347ef0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00348610_0x348610, 0x348610u, 0x347ef4u)) {
        return;
    }
label_347ef4:
    // 0x347ef4: 0x260402a4  addiu       $a0, $s0, 0x2A4
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 676));
    // 0x347ef8: 0xc0d2184  jal         func_348610
    SET_GPR_U32(ctx, 31, 0x347F00u);
    // 0x347efc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00348610_0x348610, 0x348610u, 0x347f00u)) {
        return;
    }
    ctx->pc = 0x347F00u;
label_347f00:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x347f00: 0xa2110070  sb          $s1, 0x70($s0)
        WRITE8_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 112), (uint8_t)static_cast<uint32_t>(bb_r17), ctx->pc = 0x347F00u);
        // 0x347f04: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x347F04u));
        // 0x347f08: 0xdfb00000  ld          $s0, 0x0($sp)
        static_cast<void>(bb_r16 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x347F08u)));
        // 0x347f0c: 0xdfb10008  ld          $s1, 0x8($sp)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x347F0Cu)));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
    }
    // 0x347f10: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x347f14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x347F18u;
    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x347f18: 0x27bd0030  addiu       $sp, $sp, 0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 48)))));
        // 0x347f1c: 0x0  nop
        // NOP
        ctx->pc = 0x347f20u;
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
}