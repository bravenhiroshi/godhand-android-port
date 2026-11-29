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

// Function: func_00323A00
// Address: 0x323a00 - 0x323a70
void func_00323A00_0x323a00(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00323A00_0x323a00");
#endif

    if (__builtin_expect(ctx->pc != 0x323a00u, 0)) {
        switch (ctx->pc) {
            case 0x323a48u: goto label_323a48;
            case 0x323a60u: goto label_323a60;
            default: break;
        }
    }

    ctx->pc = 0x323a00u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x323a00: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x323a04: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323A04u);
        // 0x323a08: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x323a0c: 0xffbf0008  sd          $ra, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323A0Cu);
        // 0x323a10: 0x8e050008  lw          $a1, 0x8($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x323A10u));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x323a14: 0x50a00013  beql        $a1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x323a14u;
    {
        const bool branch_taken_0x323a14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x323a14) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x323A14u;
            // 0x323a18: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x323a18u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x323A64u;
            goto label_323a64;
        }
    }
    // 0x323a1c: 0x82020002  lb          $v0, 0x2($s0)
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 2), 0x323a1cu));
    // 0x323a20: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x323a20u;
    {
        const bool branch_taken_0x323a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x323a20) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x323A20u;
            // 0x323a24: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x323a24u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x323A64u;
            goto label_323a64;
        }
    }
    // 0x323a28: 0x3c02003f  lui         $v0, 0x3F
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
    // 0x323a2c: 0x24040001  addiu       $a0, $zero, 0x1
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x323a30: 0x8c43b708  lw          $v1, -0x48F8($v0)
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3EB708u));
    // 0x323a34: 0x54640006  bnel        $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x323a34u;
    {
        const bool branch_taken_0x323a34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x323a34) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x323A34u;
            // 0x323a38: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 0), 0x323a38u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x323A50u;
            goto label_323a50;
        }
    }
    // 0x323a3c: 0x8e050028  lw          $a1, 0x28($s0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 40), 0x323a3cu));
    // 0x323a40: 0xc0cfcf4  jal         func_33F3D0
    SET_GPR_U32(ctx, 31, 0x323A48u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x323A40u;
    // 0x323a44: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 36), 0x323a44u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &Forward3B0640_33F3D0_0x33f3d0, 0x33f3d0u, 0x323a48u)) {
        return;
    }
    ctx->pc = 0x323A48u;
label_323a48:
    {
        uint64_t bb_r5 = 0;
        // 0x323a48: 0x8e050008  lw          $a1, 0x8($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 8), ctx->pc = 0x323A48u)))));
        // 0x323a4c: 0x8ca30000  lw          $v1, 0x0($a1)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r5), 0), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x323A4Cu));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_323a50:
    // 0x323a50: 0xae000008  sw          $zero, 0x8($s0)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0), 0x323a50u);
    // 0x323a54: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x323a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 3), 12), 0x323a54u));
    // 0x323a58: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x323A60u);
        // 0x323a5c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x323A58u, 0x323A60u, "JALR")) {
            return;
        }
    }
label_323a60:
    // 0x323a60: 0xdfb00000  ld          $s0, 0x0($sp)
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x323a60u));
label_323a64:
    // 0x323a64: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x323a64u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 8), 0x323a64u));
    // 0x323a68: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x323a6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x323A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x323A70u;
}