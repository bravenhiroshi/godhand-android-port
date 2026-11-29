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

// Function: func_0035BA58
// Address: 0x35ba58 - 0x35bb08
void func_0035BA58_0x35ba58(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0035BA58_0x35ba58");
#endif

    if (__builtin_expect(ctx->pc != 0x35ba58u, 0)) {
        switch (ctx->pc) {
            case 0x35ba68u: goto label_35ba68;
            case 0x35ba7cu: goto label_35ba7c;
            case 0x35ba88u: goto label_35ba88;
            case 0x35bac4u: goto label_35bac4;
            default: break;
        }
    }

    ctx->pc = 0x35ba58u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x35ba58: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x35ba5c: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35BA5Cu);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x35ba60: 0xc0d8310  jal         func_360C40
    SET_GPR_U32(ctx, 31, 0x35BA68u);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_D_003EEA70_LT_2_360C40_0x360c40, 0x360c40u, 0x35ba68u)) {
        return;
    }
label_35ba68:
    // 0x35ba68: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x35ba68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x35ba6c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x35ba6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x35ba70: 0x2463e0c0  addiu       $v1, $v1, -0x1F40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959296));
        if (branch_taken_0x35ba6c) {
            ctx->pc = 0x35BA90u;
            goto label_35ba90;
        }
    }
    // 0x35ba74: 0xc0d8316  jal         func_360C58
    SET_GPR_U32(ctx, 31, 0x35BA7Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_D_003EEA70_360C58_0x360c58, 0x360c58u, 0x35ba7cu)) {
        return;
    }
label_35ba7c:
    // 0x35ba7c: 0x3c030076  lui         $v1, 0x76
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)118 << 16));
    // 0x35ba80: 0xc0d82c6  jal         func_360B18
    SET_GPR_U32(ctx, 31, 0x35BA88u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35BA80u;
    // 0x35ba84: 0xfc626c80  sd          $v0, 0x6C80($v1) (Delay Slot)
    WRITE64_PC(ADD32(GPR_U32(ctx, 3), 27776), GPR_U64(ctx, 2), 0x35ba84u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00360B18_0x360b18, 0x360b18u, 0x35ba88u)) {
        return;
    }
label_35ba88:
    // 0x35ba88: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x35ba88u;
    {
        const bool branch_taken_0x35ba88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BA88u;
        // 0x35ba8c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x35ba8cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ba88) {
            ctx->pc = 0x35BB00u;
            goto label_35bb00;
        }
    }
label_35ba90:
    // 0x35ba90: 0x3c02003f  lui         $v0, 0x3F
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
    // 0x35ba94: 0x8c44e0b8  lw          $a0, -0x1F48($v0)
    ctx->pc = 0x35ba94u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3EE0B8u));
    // 0x35ba98: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    {
        const bool branch_taken_0x35ba98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35ba98) {
            ctx->pc = 0x35BAD8u;
            goto label_35bad8;
        }
    }
    // 0x35baa0: 0x8c820048  lw          $v0, 0x48($a0)
    ctx->pc = 0x35baa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 72), 0x35baa0u));
    // 0x35baa4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x35baa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35baa4) {
            ctx->pc = 0x35BAD8u;
            goto label_35bad8;
        }
    }
    // 0x35baac: 0x8c821004  lw          $v0, 0x1004($a0)
    ctx->pc = 0x35baacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4100), 0x35baacu));
    // 0x35bab0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x35bab0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x35bab4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x35bab0) {
            ctx->pc = 0x35BAD8u;
            goto label_35bad8;
        }
    }
    // 0x35bab8: 0x8c841018  lw          $a0, 0x1018($a0)
    ctx->pc = 0x35bab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 4120), 0x35bab8u));
    // 0x35babc: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35BAC4u);
        // 0x35bac0: 0x27a60004  addiu       $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x35BABCu, 0x35BAC4u, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35BAC4u;
label_35bac4:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x35bac4: 0x3c040076  lui         $a0, 0x76
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)118 << 16));
        // 0x35bac8: 0x8fa30004  lw          $v1, 0x4($sp)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 4), ctx->pc = 0x35BAC8u));
        // 0x35bacc: 0x8fa20000  lw          $v0, 0x0($sp)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x35BACCu));
    }
    // 0x35bad0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x35bad0u;
    {
        const bool branch_taken_0x35bad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35BAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35BAD0u;
        // 0x35bad4: 0xfc836c80  sd          $v1, 0x6C80($a0) (Delay Slot)
        WRITE64_PC(ADD32(GPR_U32(ctx, 4), 27776), GPR_U64(ctx, 3), 0x35bad4u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x35bad0) {
            ctx->pc = 0x35BAFCu;
            goto label_35bafc;
        }
    }
    ctx->pc = 0x35BAD8u;
label_35bad8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = 0;
        // 0x35bad8: 0x8c6401b0  lw          $a0, 0x1B0($v1)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 432), ctx->pc = 0x35BAD8u)))));
        // 0x35badc: 0x8c6501b8  lw          $a1, 0x1B8($v1)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 440), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x35BADCu)))));
        // 0x35bae0: 0x3c030076  lui         $v1, 0x76
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)118 << 16)))));
        // 0x35bae4: 0x41140  sll         $v0, $a0, 5
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r4), 5)))));
        // 0x35bae8: 0x441023  subu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x35baec: 0xfc656c80  sd          $a1, 0x6C80($v1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 27776), bb_r5, Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x35BAECu);
        // 0x35baf0: 0x21080  sll         $v0, $v0, 2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 2)))));
        // 0x35baf4: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x35baf8: 0x210c0  sll         $v0, $v0, 3
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r2), 3)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_35bafc:
    // 0x35bafc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x35bafcu;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 16), 0x35bafcu));
label_35bb00:
    // 0x35bb00: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x35bb04: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35BB00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35BB08u;
}