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

// Function: func_00366678
// Address: 0x366678 - 0x366730
void func_00366678_0x366678(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00366678_0x366678");
#endif

    if (__builtin_expect(ctx->pc != 0x366678u, 0)) {
        switch (ctx->pc) {
            case 0x3666b8u: goto label_3666b8;
            case 0x3666d0u: goto label_3666d0;
            case 0x3666d8u: goto label_3666d8;
            default: break;
        }
    }

    ctx->pc = 0x366678u;

    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x366678: 0x8c830008  lw          $v1, 0x8($a0)
        SET_GPR_S32(ctx, 3, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 8), ctx->pc = 0x366678u));
        // 0x36667c: 0x8c85000c  lw          $a1, 0xC($a0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 12), ctx->pc = 0x36667Cu));
        // 0x366680: 0x28620000  slti        $v0, $v1, 0x0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x366684: 0x2466000f  addiu       $a2, $v1, 0xF
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 15));
        // 0x366688: 0xc2180b  movn        $v1, $a2, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 6));
        // 0x36668c: 0x28a20000  slti        $v0, $a1, 0x0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)0) ? 1 : 0));
        // 0x366690: 0x24a7001f  addiu       $a3, $a1, 0x1F
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 31));
        // 0x366694: 0x31903  sra         $v1, $v1, 4
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 4));
        // 0x366698: 0xe2280b  movn        $a1, $a3, $v0
        if (bb_r2 != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 7));
        // 0x36669c: 0x8c820004  lw          $v0, 0x4($a0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x36669Cu)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3666a0: 0x18600020  blez        $v1, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x3666a0 = (GPR_S64(ctx, 3) <= 0);
        // 0x3666a4: 0x52943  sra         $a1, $a1, 5 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 5));
        if (branch_taken_0x3666a0) {
            ctx->pc = 0x366724u;
            goto label_366724;
        }
    }
    ctx->pc = 0x3666A8u;
    {
        const uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x3666a8: 0x40502d  daddu       $t2, $v0, $zero
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3666ac: 0x56280  sll         $t4, $a1, 10
        SET_GPR_S32(ctx, 12, (int32_t)SLL32(static_cast<uint32_t>(bb_r5), 10));
        // 0x3666b0: 0x55ac0  sll         $t3, $a1, 11
        SET_GPR_S32(ctx, 11, (int32_t)SLL32(static_cast<uint32_t>(bb_r5), 11));
        // 0x3666b4: 0x0  nop
        // NOP
    }
label_3666b8:
    {
        uint64_t bb_r7 = 0;
        // 0x3666b8: 0x25470003  addiu       $a3, $t2, 0x3
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 10), 3)))));
        // 0x3666bc: 0x482d  daddu       $t1, $zero, $zero
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x3666c0: 0xec1021  addu        $v0, $a3, $t4
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(static_cast<uint32_t>(bb_r7), GPR_U32(ctx, 12)));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x3666c4: 0x18a00014  blez        $a1, . + 4 + (0x14 << 2)
    {
        const bool branch_taken_0x3666c4 = (GPR_S64(ctx, 5) <= 0);
        // 0x3666c8: 0x2446ffff  addiu       $a2, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        if (branch_taken_0x3666c4) {
            ctx->pc = 0x366718u;
            goto label_366718;
        }
    }
    // 0x3666cc: 0x402d  daddu       $t0, $zero, $zero
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3666d0:
    // 0x3666d0: 0x2404000f  addiu       $a0, $zero, 0xF
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x3666d4: 0x0  nop
    ctx->pc = 0x3666d4u;
    // NOP
label_3666d8:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        // 0x3666d8: 0x90c20000  lbu         $v0, 0x0($a2)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r6), 0), ctx->pc = 0x3666D8u))));
        // 0x3666dc: 0x24c60004  addiu       $a2, $a2, 0x4
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r6), 4)))));
        // 0x3666e0: 0x2484ffff  addiu       $a0, $a0, -0x1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294967295)))));
        // 0x3666e4: 0x21042  srl         $v0, $v0, 1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SRL32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x3666e8: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x3666ec: 0xa0e20000  sb          $v0, 0x0($a3)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 7), 0), (uint8_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x3666ECu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x3666f0: 0x481fff9  bgez        $a0, . + 4 + (-0x7 << 2)
    {
        const bool branch_taken_0x3666f0 = (GPR_S64(ctx, 4) >= 0);
        // 0x3666f4: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        if (branch_taken_0x3666f0) {
            ctx->pc = 0x3666D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3666d8;
        }
    }
    ctx->pc = 0x3666F8u;
    {
        uint64_t bb_r8 = Ps2GetGprU64(ctx, 8);
        // 0x3666f8: 0x25080001  addiu       $t0, $t0, 0x1
        static_cast<void>(bb_r8 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r8), 1)))));
        // 0x3666fc: 0x29020010  slti        $v0, $t0, 0x10
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r8) < (int64_t)(int32_t)16) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 8, static_cast<int64_t>(bb_r8));
    }
    // 0x366700: 0x5440fff5  bnel        $v0, $zero, . + 4 + (-0xB << 2)
    {
        const bool branch_taken_0x366700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x366700) {
            // 0x366704: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
            ctx->pc = 0x3666D8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3666d8;
        }
    }
    ctx->pc = 0x366708u;
    {
        uint64_t bb_r9 = Ps2GetGprU64(ctx, 9);
        // 0x366708: 0x25290001  addiu       $t1, $t1, 0x1
        static_cast<void>(bb_r9 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r9), 1)))));
        // 0x36670c: 0x125102a  slt         $v0, $t1, $a1
        SET_GPR_U64(ctx, 2, ((int64_t)static_cast<int64_t>(bb_r9) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 9, static_cast<int64_t>(bb_r9));
    }
    // 0x366710: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    {
        const bool branch_taken_0x366710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x366710) {
            // 0x366714: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->pc = 0x3666D0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3666d0;
        }
    }
label_366718:
    // 0x366718: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x366718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x36671c: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    {
        const bool branch_taken_0x36671c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        // 0x366720: 0x14b5021  addu        $t2, $t2, $t3 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 11)));
        if (branch_taken_0x36671c) {
            ctx->pc = 0x3666B8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_3666b8;
        }
    }
    ctx->pc = 0x366724u;
label_366724:
    // 0x366724: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x36672c: 0x0  nop
    // NOP
    ctx->pc = 0x366730u;
}