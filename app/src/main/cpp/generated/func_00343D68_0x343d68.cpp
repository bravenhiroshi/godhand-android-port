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

// Function: func_00343D68
// Address: 0x343d68 - 0x343e00
void func_00343D68_0x343d68(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00343D68_0x343d68");
#endif

    if (__builtin_expect(ctx->pc != 0x343d68u, 0)) {
        switch (ctx->pc) {
            case 0x343d8cu: goto label_343d8c;
            case 0x343db8u: goto label_343db8;
            case 0x343dc8u: goto label_343dc8;
            case 0x343dd8u: goto label_343dd8;
            case 0x343de8u: goto label_343de8;
            default: break;
        }
    }

    ctx->pc = 0x343d68u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x343d68: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x343d6c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x343D6Cu);
        // 0x343d70: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x343d74: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x343D74u);
        // 0x343d78: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r31, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x343D78u);
        // 0x343d7c: 0x8e11003c  lw          $s1, 0x3C($s0)
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 60), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x343D7Cu)))));
        // 0x343d80: 0xae00003c  sw          $zero, 0x3C($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 60), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x343D80u);
        // 0x343d84: 0xc0d625a  jal         func_358968
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x343D8Cu))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x343d88: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00358968_0x358968, 0x358968u, 0x343d8cu)) {
        return;
    }
    ctx->pc = 0x343D8Cu;
label_343d8c:
    {
        uint64_t bb_r5 = 0;
        // 0x343d8c: 0x3c050034  lui         $a1, 0x34
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)52 << 16)))));
        // 0x343d90: 0x220202d  daddu       $a0, $s1, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        // 0x343d94: 0x24a55848  addiu       $a1, $a1, 0x5848
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 22600)))));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x343d98: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x343d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x343d9c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x343d98) {
            ctx->pc = 0x343DB0u;
            goto label_343db0;
        }
    }
    // 0x343da0: 0x3c040045  lui         $a0, 0x45
    ctx->pc = 0x343da0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
    // 0x343da4: 0x1000000a  b           . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x343da4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x343da8: 0x248473d8  addiu       $a0, $a0, 0x73D8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 29656));
        if (branch_taken_0x343da4) {
            ctx->pc = 0x343DD0u;
            goto label_343dd0;
        }
    }
    // 0x343dac: 0x0  nop
    // NOP
label_343db0:
    // 0x343db0: 0xc0d3788  jal         func_34DE20
    SET_GPR_U32(ctx, 31, 0x343DB8u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343DB0u;
    // 0x343db4: 0xae11003c  sw          $s1, 0x3C($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 17), 0x343db4u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0034DE20_0x34de20, 0x34de20u, 0x343db8u)) {
        return;
    }
    ctx->pc = 0x343DB8u;
label_343db8:
    // 0x343db8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x343db8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x343dbc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x343db8) {
            ctx->pc = 0x343DE0u;
            goto label_343de0;
        }
    }
    // 0x343dc0: 0xc0d15d4  jal         func_345750
    SET_GPR_U32(ctx, 31, 0x343DC8u);
    // 0x343dc4: 0x2404fed1  addiu       $a0, $zero, -0x12F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966993));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00345750_0x345750, 0x345750u, 0x343dc8u)) {
        return;
    }
    ctx->pc = 0x343DC8u;
label_343dc8:
    {
        uint64_t bb_r4 = 0;
        // 0x343dc8: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x343dcc: 0x24847410  addiu       $a0, $a0, 0x7410
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 29712)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
label_343dd0:
    // 0x343dd0: 0xc0d22f8  jal         func_348BE0
    SET_GPR_U32(ctx, 31, 0x343DD8u);
    if (!runtime->callDirectStatic(rdram, ctx, &MWSFSVM_Error_0x348be0, 0x348be0u, 0x343dd8u)) {
        return;
    }
    ctx->pc = 0x343DD8u;
label_343dd8:
    // 0x343dd8: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x343dd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x343ddc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x343dd8) {
            ctx->pc = 0x343DECu;
            goto label_343dec;
        }
    }
label_343de0:
    // 0x343de0: 0xc0d0eba  jal         func_343AE8
    SET_GPR_U32(ctx, 31, 0x343DE8u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00343AE8_0x343ae8, 0x343ae8u, 0x343de8u)) {
        return;
    }
label_343de8:
    // 0x343de8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x343de8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_343dec:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x343dec: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x343DECu));
        // 0x343df0: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x343DF0u));
        // 0x343df4: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x343DF4u));
    }
    // 0x343df8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x343dfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x343E00u;
}