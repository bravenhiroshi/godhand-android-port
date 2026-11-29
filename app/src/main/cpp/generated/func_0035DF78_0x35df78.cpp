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

// Function: func_0035DF78
// Address: 0x35df78 - 0x35dfe0
void func_0035DF78_0x35df78(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0035DF78_0x35df78");
#endif

    if (__builtin_expect(ctx->pc != 0x35df78u, 0)) {
        switch (ctx->pc) {
            case 0x35dfa4u: goto label_35dfa4;
            default: break;
        }
    }

    ctx->pc = 0x35df78u;

    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x35df78: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x35df7c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35DF7Cu);
        // 0x35df80: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35df84: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35DF84u);
        // 0x35df88: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r18, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35DF88u);
        // 0x35df8c: 0xa0902d  daddu       $s2, $a1, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35df90: 0xffbf0018  sd          $ra, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), bb_r31, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35DF90u);
        // 0x35df94: 0xae400000  sw          $zero, 0x0($s2)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r18), 0), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35DF94u);
        // 0x35df98: 0x8e020004  lw          $v0, 0x4($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35DF98u));
        // 0x35df9c: 0xc0d75ee  jal         func_35D7B8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x35DFA4u))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x35dfa0: 0x245100b0  addiu       $s1, $v0, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 176));
    if (!runtime->callDirectStatic(rdram, ctx, &isEffectiveVer_0x35d7b8, 0x35d7b8u, 0x35dfa4u)) {
        return;
    }
label_35dfa4:
    // 0x35dfa4: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x35dfa4u;
    {
        const bool branch_taken_0x35dfa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35dfa4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35DFA4u;
            // 0x35dfa8: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x35dfa8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35DFCCu;
            goto label_35dfcc;
        }
    }
    ctx->pc = 0x35DFACu;
    {
        uint64_t bb_r3 = 0;
        // 0x35dfac: 0x8e03000c  lw          $v1, 0xC($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 12), ctx->pc = 0x35DFACu)))));
        // 0x35dfb0: 0x2863006e  slti        $v1, $v1, 0x6E
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r3) < (int64_t)(int32_t)110) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x35dfb4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x35dfb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x35dfb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x35dfb4) {
            ctx->pc = 0x35DFC8u;
            goto label_35dfc8;
        }
    }
    ctx->pc = 0x35DFBCu;
    {
        uint64_t bb_r3 = 0;
        // 0x35dfbc: 0x8e230004  lw          $v1, 0x4($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 17), 4), ctx->pc = 0x35DFBCu)))));
        // 0x35dfc0: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x35dfc4: 0xae430000  sw          $v1, 0x0($s2)
        WRITE32_PC_EX(ADD32(GPR_U32(ctx, 18), 0), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x35DFC4u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_35dfc8:
    // 0x35dfc8: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x35dfc8u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x35dfc8u));
label_35dfcc:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x35dfcc: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x35DFCCu));
        // 0x35dfd0: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x35DFD0u));
        // 0x35dfd4: 0xdfbf0018  ld          $ra, 0x18($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x35DFD4u));
    }
    // 0x35dfd8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x35dfdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DFD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35DFE0u;
}