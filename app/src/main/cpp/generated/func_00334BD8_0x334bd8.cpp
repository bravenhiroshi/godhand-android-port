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

// Function: func_00334BD8
// Address: 0x334bd8 - 0x334ca0
void func_00334BD8_0x334bd8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00334BD8_0x334bd8");
#endif

    if (__builtin_expect(ctx->pc != 0x334bd8u, 0)) {
        switch (ctx->pc) {
            case 0x334c50u: goto label_334c50;
            case 0x334c60u: goto label_334c60;
            case 0x334c70u: goto label_334c70;
            case 0x334c80u: goto label_334c80;
            default: break;
        }
    }

    ctx->pc = 0x334bd8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x334bd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967280)))));
        // 0x334bdc: 0x182d  daddu       $v1, $zero, $zero
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x334be0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x334BE0u);
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x334be4: 0x1080002a  beqz        $a0, . + 4 + (0x2A << 2)
    {
        const bool branch_taken_0x334be4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x334be8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x334be4) {
            ctx->pc = 0x334C90u;
            goto label_334c90;
        }
    }
    // 0x334bec: 0x240200cb  addiu       $v0, $zero, 0xCB
    ctx->pc = 0x334becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
    // 0x334bf0: 0x10a20021  beq         $a1, $v0, . + 4 + (0x21 << 2)
    {
        const bool branch_taken_0x334bf0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        // 0x334bf4: 0x28a200cc  slti        $v0, $a1, 0xCC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)204) ? 1 : 0);
        if (branch_taken_0x334bf0) {
            ctx->pc = 0x334C78u;
            goto label_334c78;
        }
    }
    ctx->pc = 0x334BF8u;
    // 0x334bf8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x334bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x334bfc: 0x240200cd  addiu       $v0, $zero, 0xCD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
        if (branch_taken_0x334bf8) {
            ctx->pc = 0x334C28u;
            goto label_334c28;
        }
    }
    // 0x334c00: 0x240200c9  addiu       $v0, $zero, 0xC9
    ctx->pc = 0x334c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
    // 0x334c04: 0x10a20014  beq         $a1, $v0, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x334c04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        // 0x334c08: 0x28a200ca  slti        $v0, $a1, 0xCA (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)202) ? 1 : 0);
        if (branch_taken_0x334c04) {
            ctx->pc = 0x334C58u;
            goto label_334c58;
        }
    }
    ctx->pc = 0x334C0Cu;
    // 0x334c0c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    {
        const bool branch_taken_0x334c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x334c10: 0x240200c8  addiu       $v0, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        if (branch_taken_0x334c0c) {
            ctx->pc = 0x334C68u;
            goto label_334c68;
        }
    }
    ctx->pc = 0x334C14u;
    // 0x334c14: 0x10a2000c  beq         $a1, $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x334c14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        // 0x334c18: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x334c14) {
            ctx->pc = 0x334C48u;
            goto label_334c48;
        }
    }
    // 0x334c1c: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x334c1cu;
    {
        const bool branch_taken_0x334c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334C1Cu;
        // 0x334c20: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x334c20u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334c1c) {
            ctx->pc = 0x334C94u;
            goto label_334c94;
        }
    }
    // 0x334c24: 0x0  nop
    ctx->pc = 0x334c24u;
    // NOP
label_334c28:
    // 0x334c28: 0x10a20013  beq         $a1, $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x334c28 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        // 0x334c2c: 0x28a200cd  slti        $v0, $a1, 0xCD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)205) ? 1 : 0);
        if (branch_taken_0x334c28) {
            ctx->pc = 0x334C78u;
            goto label_334c78;
        }
    }
    ctx->pc = 0x334C30u;
    // 0x334c30: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x334c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x334c34: 0x2402012b  addiu       $v0, $zero, 0x12B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 299));
        if (branch_taken_0x334c30) {
            ctx->pc = 0x334C68u;
            goto label_334c68;
        }
    }
    ctx->pc = 0x334C38u;
    // 0x334c38: 0x10a20013  beq         $a1, $v0, . + 4 + (0x13 << 2)
    {
        const bool branch_taken_0x334c38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        // 0x334c3c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x334c38) {
            ctx->pc = 0x334C88u;
            goto label_334c88;
        }
    }
    // 0x334c40: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x334c40u;
    {
        const bool branch_taken_0x334c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334C40u;
        // 0x334c44: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x334c44u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334c40) {
            ctx->pc = 0x334C94u;
            goto label_334c94;
        }
    }
label_334c48:
    // 0x334c48: 0xc0cd2ce  jal         func_334B38
    SET_GPR_U32(ctx, 31, 0x334C50u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00334B38_0x334b38, 0x334b38u, 0x334c50u)) {
        return;
    }
    ctx->pc = 0x334C50u;
label_334c50:
    // 0x334c50: 0x1000000e  b           . + 4 + (0xE << 2)
    {
        const bool branch_taken_0x334c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x334c54: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x334c50) {
            ctx->pc = 0x334C8Cu;
            goto label_334c8c;
        }
    }
label_334c58:
    // 0x334c58: 0xc0cd2d6  jal         func_334B58
    SET_GPR_U32(ctx, 31, 0x334C60u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00334B58_0x334b58, 0x334b58u, 0x334c60u)) {
        return;
    }
    ctx->pc = 0x334C60u;
label_334c60:
    // 0x334c60: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x334c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x334c64: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x334c60) {
            ctx->pc = 0x334C8Cu;
            goto label_334c8c;
        }
    }
label_334c68:
    // 0x334c68: 0xc0cd2e2  jal         func_334B88
    SET_GPR_U32(ctx, 31, 0x334C70u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00334B88_0x334b88, 0x334b88u, 0x334c70u)) {
        return;
    }
    ctx->pc = 0x334C70u;
label_334c70:
    // 0x334c70: 0x10000006  b           . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x334c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x334c74: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x334c70) {
            ctx->pc = 0x334C8Cu;
            goto label_334c8c;
        }
    }
label_334c78:
    // 0x334c78: 0xc0cd2ea  jal         func_334BA8
    SET_GPR_U32(ctx, 31, 0x334C80u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00334BA8_0x334ba8, 0x334ba8u, 0x334c80u)) {
        return;
    }
    ctx->pc = 0x334C80u;
label_334c80:
    // 0x334c80: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x334c80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x334c84: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x334c80) {
            ctx->pc = 0x334C8Cu;
            goto label_334c8c;
        }
    }
label_334c88:
    // 0x334c88: 0x24030001  addiu       $v1, $zero, 0x1
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_334c8c:
    // 0x334c8c: 0x60102d  daddu       $v0, $v1, $zero
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_334c90:
    // 0x334c90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x334c90u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x334c90u));
label_334c94:
    // 0x334c94: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x334c98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x334c9c: 0x0  nop
    // NOP
    ctx->pc = 0x334ca0u;
}