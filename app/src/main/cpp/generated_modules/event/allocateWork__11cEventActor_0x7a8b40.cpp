#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include "event_functions.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

namespace gh_event
{
// Function: allocateWork__11cEventActor
// Address: 0x7a8b40 - 0x7a8c28
void allocateWork__11cEventActor_0x7a8b40(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("allocateWork__11cEventActor_0x7a8b40");
#endif

    if (__builtin_expect(ctx->pc != 0x7a8b40u, 0)) {
        switch (ctx->pc) {
            case 0x7a8b80u: goto label_7a8b80;
            case 0x7a8ba0u: goto label_7a8ba0;
            case 0x7a8bc0u: goto label_7a8bc0;
            default: break;
        }
    }


    ctx->pc = 0x7a8b40u;

    {
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7a8b40: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x7a8b44: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8B44u);
        // 0x7a8b48: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8B48u);
        // 0x7a8b4c: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a8b50: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8B50u);
        // 0x7a8b54: 0x8e040004  lw          $a0, 0x4($s0)
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x7A8B54u)))));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x7a8b58: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x7a8b58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        // 0x7a8b5c: 0x24110048  addiu       $s1, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        if (branch_taken_0x7a8b58) {
            ctx->pc = 0x7A8B68u;
            goto label_7a8b68;
        }
    }
    // 0x7a8b60: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x7a8b60u;
    {
        const bool branch_taken_0x7a8b60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8B60u;
        // 0x7a8b64: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0), 0x7a8b64u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8b60) {
            ctx->pc = 0x7A8C0Cu;
            goto label_7a8c0c;
        }
    }
    ctx->pc = 0x7A8B68u;
label_7a8b68:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x7a8b68: 0x3c02003c  lui         $v0, 0x3C
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)60 << 16)))));
        // 0x7a8b6c: 0x910018  mult        $zero, $a0, $s1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r4)) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        // 0x7a8b70: 0x8c463cf0  lw          $a2, 0x3CF0($v0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 15600), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x7A8B70u));
        // 0x7a8b74: 0x2012  mflo        $a0
        static_cast<void>(bb_r4 = static_cast<uint64_t>(ctx->lo));
        // 0x7a8b78: 0xc0c3b82  jal         func_30EE08
        SET_GPR_U32(ctx, 31, 0x7A8B80u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x7a8b7c: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    if (!runtime->callDirectStatic(rdram, ctx, &::EnsureInitThenForward_2A9538_30EE08_0x30ee08, 0x30EE08u, 0x7A8B80u)) {
        return;
    }
label_7a8b80:
    // 0x7a8b80: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x7a8b80u;
    {
        const bool branch_taken_0x7a8b80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A8B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A8B80u;
        // 0x7a8b84: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2), 0x7a8b84u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a8b80) {
            ctx->pc = 0x7A8C04u;
            goto label_7a8c04;
        }
    }
    ctx->pc = 0x7A8B88u;
    {
        uint64_t bb_r6 = 0;
        // 0x7a8b88: 0x8e060004  lw          $a2, 0x4($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 4), ctx->pc = 0x7A8B88u)))));
        // 0x7a8b8c: 0x282d  daddu       $a1, $zero, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x7a8b90: 0xd10018  mult        $zero, $a2, $s1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r6)) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
        // 0x7a8b94: 0x3012  mflo        $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(ctx->lo));
        // 0x7a8b98: 0xc0e94bc  jal         func_3A52F0
        SET_GPR_U32(ctx, 31, 0x7A8BA0u);
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x7a8b9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &::memset_0x3a52f0, 0x3A52F0u, 0x7A8BA0u)) {
        return;
    }
label_7a8ba0:
    // 0x7a8ba0: 0x3c03007b  lui         $v1, 0x7B
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)123 << 16));
    // 0x7a8ba4: 0x8e020004  lw          $v0, 0x4($s0)
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 4), 0x7a8ba4u));
    // 0x7a8ba8: 0x8c685288  lw          $t0, 0x5288($v1)
    ctx->pc = 0x7a8ba8u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x7B5288u));
    // 0x7a8bac: 0x18400017  blez        $v0, . + 4 + (0x17 << 2)
    {
        const bool branch_taken_0x7a8bac = (GPR_S64(ctx, 2) <= 0);
        // 0x7a8bb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a8bac) {
            ctx->pc = 0x7A8C0Cu;
            goto label_7a8c0c;
        }
    }
    // 0x7a8bb4: 0x2409001c  addiu       $t1, $zero, 0x1C
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7a8bb8: 0x382d  daddu       $a3, $zero, $zero
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a8bbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7a8bbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a8bc0:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r7 = Ps2GetGprU64(ctx, 7);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x7a8bc0: 0xe92018  mult        $a0, $a3, $t1
        { int64_t result = (int64_t)static_cast<int32_t>(static_cast<uint32_t>(bb_r7)) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)result)))); }
        // 0x7a8bc4: 0x8e030014  lw          $v1, 0x14($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7A8BC4u)))));
        // 0x7a8bc8: 0x8e020010  lw          $v0, 0x10($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x7A8BC8u)))));
        // 0x7a8bcc: 0x24a50001  addiu       $a1, $a1, 0x1
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 1)))));
        // 0x7a8bd0: 0x661821  addu        $v1, $v1, $a2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), GPR_U32(ctx, 6))))));
        // 0x7a8bd4: 0xe83821  addu        $a3, $a3, $t0
        static_cast<void>(bb_r7 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r7), GPR_U32(ctx, 8))))));
        // 0x7a8bd8: 0xac60003c  sw          $zero, 0x3C($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 60), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x7A8BD8u);
        // 0x7a8bdc: 0x441021  addu        $v0, $v0, $a0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), static_cast<uint32_t>(bb_r4))))));
        // 0x7a8be0: 0xac600028  sw          $zero, 0x28($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 40), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x7A8BE0u);
        // 0x7a8be4: 0xac620044  sw          $v0, 0x44($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 68), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x7A8BE4u);
        // 0x7a8be8: 0xac60002c  sw          $zero, 0x2C($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 44), GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x7A8BE8u);
        // 0x7a8bec: 0x8e020004  lw          $v0, 0x4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7)); ctx->pc = 0x7A8BECu)))));
        // 0x7a8bf0: 0xa2102a  slt         $v0, $a1, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((int64_t)static_cast<int64_t>(bb_r5) < (int64_t)static_cast<int64_t>(bb_r2)) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 7, static_cast<int64_t>(bb_r7));
    }
    // 0x7a8bf4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    {
        const bool branch_taken_0x7a8bf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x7a8bf8: 0x24c60048  addiu       $a2, $a2, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 72));
        if (branch_taken_0x7a8bf4) {
            ctx->pc = 0x7A8BC0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_7a8bc0;
        }
    }
    ctx->pc = 0x7A8BFCu;
    // 0x7a8bfc: 0x10000004  b           . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x7a8bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7a8c00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        if (branch_taken_0x7a8bfc) {
            ctx->pc = 0x7A8C10u;
            goto label_7a8c10;
        }
    }
    ctx->pc = 0x7A8C04u;
label_7a8c04:
    // 0x7a8c04: 0x10000002  b           . + 4 + (0x2 << 2)
    {
        const bool branch_taken_0x7a8c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x7a8c08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x7a8c04) {
            ctx->pc = 0x7A8C10u;
            goto label_7a8c10;
        }
    }
label_7a8c0c:
    // 0x7a8c0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a8c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a8c10:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x7a8c10: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x7A8C10u));
        // 0x7a8c14: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x7A8C14u));
        // 0x7a8c18: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x7A8C18u));
    }
    // 0x7a8c1c: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x7a8c20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A8C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x7a8c24: 0x0  nop
    // NOP
    ctx->pc = 0x7a8c28u;
}
} // namespace gh_event
