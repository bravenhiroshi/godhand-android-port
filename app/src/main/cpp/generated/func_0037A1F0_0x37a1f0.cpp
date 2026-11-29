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

// Function: func_0037A1F0
// Address: 0x37a1f0 - 0x37a298
void func_0037A1F0_0x37a1f0(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0037A1F0_0x37a1f0");
#endif

    if (__builtin_expect(ctx->pc != 0x37a1f0u, 0)) {
        switch (ctx->pc) {
            case 0x37a254u: goto label_37a254;
            case 0x37a268u: goto label_37a268;
            case 0x37a278u: goto label_37a278;
            default: break;
        }
    }

    ctx->pc = 0x37a1f0u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        uint64_t bb_r6 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37a1f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x37a1f4: 0x24020001  addiu       $v0, $zero, 0x1
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x37a1f8: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37A1F8u);
        // 0x37a1fc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37A1FCu);
        // 0x37a200: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0));
        // 0x37a204: 0x82060007  lb          $a2, 0x7($s0)
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 7), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37A204u)))));
        // 0x37a208: 0x61840  sll         $v1, $a2, 1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r6), 1)))));
        // 0x37a20c: 0x2032021  addu        $a0, $s0, $v1
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r3))))));
        // 0x37a210: 0x80182d  daddu       $v1, $a0, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r4 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x37a214: 0x8485001c  lh          $a1, 0x1C($a0)
        SET_GPR_S32(ctx, 5, (int16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 28), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37A214u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x37a218: 0x10c20010  beq         $a2, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x37a218u;
    {
        const bool branch_taken_0x37a218 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x37A21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A218u;
        // 0x37a21c: 0x84630016  lh          $v1, 0x16($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 3), 22), 0x37a21cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a218) {
            ctx->pc = 0x37A25Cu;
            goto label_37a25c;
        }
    }
    // 0x37a220: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x37a220u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x37a224: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x37a224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37a228: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x37a224) {
            ctx->pc = 0x37A23Cu;
            goto label_37a23c;
        }
    }
    ctx->pc = 0x37A22Cu;
    // 0x37a22c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x37a22c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        // 0x37a230: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x37a22c) {
            ctx->pc = 0x37A24Cu;
            goto label_37a24c;
        }
    }
    // 0x37a234: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x37a234u;
    {
        const bool branch_taken_0x37a234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37A238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A234u;
        // 0x37a238: 0x82020007  lb          $v0, 0x7($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 7), 0x37a238u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a234) {
            ctx->pc = 0x37A27Cu;
            goto label_37a27c;
        }
    }
    ctx->pc = 0x37A23Cu;
label_37a23c:
    // 0x37a23c: 0x10c2000c  beq         $a2, $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x37a23c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        // 0x37a240: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x37a23c) {
            ctx->pc = 0x37A270u;
            goto label_37a270;
        }
    }
    // 0x37a244: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x37a244u;
    {
        const bool branch_taken_0x37a244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A244u;
        // 0x37a248: 0x82020007  lb          $v0, 0x7($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 7), 0x37a248u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a244) {
            ctx->pc = 0x37A27Cu;
            goto label_37a27c;
        }
    }
label_37a24c:
    // 0x37a24c: 0xc0dd32e  jal         func_374CB8
    SET_GPR_U32(ctx, 31, 0x37A254u);
    // 0x37a250: 0x2606009c  addiu       $a2, $s0, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 156));
    if (!runtime->callDirectStatic(rdram, ctx, &SdeIssTblGet_0x374cb8, 0x374cb8u, 0x37a254u)) {
        return;
    }
label_37a254:
    // 0x37a254: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x37a254u;
    {
        const bool branch_taken_0x37a254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37A258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A254u;
        // 0x37a258: 0x82020007  lb          $v0, 0x7($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 7), 0x37a258u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a254) {
            ctx->pc = 0x37A27Cu;
            goto label_37a27c;
        }
    }
label_37a25c:
    // 0x37a25c: 0x60202d  daddu       $a0, $v1, $zero
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37a260: 0xc0e1b78  jal         func_386DE0
    SET_GPR_U32(ctx, 31, 0x37A268u);
    // 0x37a264: 0x260600cc  addiu       $a2, $s0, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 204));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00386DE0_0x386de0, 0x386de0u, 0x37a268u)) {
        return;
    }
label_37a268:
    // 0x37a268: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x37a268u;
    {
        const bool branch_taken_0x37a268 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37A26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37A268u;
        // 0x37a26c: 0x82020007  lb          $v0, 0x7($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 7), 0x37a26cu));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37a268) {
            ctx->pc = 0x37A27Cu;
            goto label_37a27c;
        }
    }
label_37a270:
    // 0x37a270: 0xc0dd6ac  jal         func_375AB0
    SET_GPR_U32(ctx, 31, 0x37A278u);
    // 0x37a274: 0x2606012c  addiu       $a2, $s0, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 300));
    if (!runtime->callDirectStatic(rdram, ctx, &func_00375AB0_0x375ab0, 0x375ab0u, 0x37a278u)) {
        return;
    }
label_37a278:
    // 0x37a278: 0x82020007  lb          $v0, 0x7($s0)
    ctx->pc = 0x37a278u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 7), 0x37a278u));
label_37a27c:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37a27c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x37A27Cu));
        // 0x37a280: 0x2021021  addu        $v0, $s0, $v0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 16), static_cast<uint32_t>(bb_r2))))));
        // 0x37a284: 0x90430022  lbu         $v1, 0x22($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 34), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37A284u))));
        // 0x37a288: 0xa2030025  sb          $v1, 0x25($s0)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 16), 37), (uint8_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x37A288u);
        // 0x37a28c: 0x7bb00010  lq          $s0, 0x10($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x37A28Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x37a290: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x37a294: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37A290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37A298u;
}