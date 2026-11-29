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

// Function: func_0037C228
// Address: 0x37c228 - 0x37c2a8
void func_0037C228_0x37c228(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0037C228_0x37c228");
#endif

    if (__builtin_expect(ctx->pc != 0x37c228u, 0)) {
        switch (ctx->pc) {
            case 0x37c27cu: goto label_37c27c;
            case 0x37c294u: goto label_37c294;
            default: break;
        }
    }

    ctx->pc = 0x37c228u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37c228: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x37c22c: 0x24027f00  addiu       $v0, $zero, 0x7F00
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 32512)))));
        // 0x37c230: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37C230u);
        // 0x37c234: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37C234u);
        // 0x37c238: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37c23c: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37C23Cu);
        // 0x37c240: 0xa0882d  daddu       $s1, $a1, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37c244: 0xa6020030  sh          $v0, 0x30($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37C244u);
        // 0x37c248: 0xa6000032  sh          $zero, 0x32($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37C248u);
        // 0x37c24c: 0xa6000034  sh          $zero, 0x34($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 52), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37C24Cu);
        // 0x37c250: 0xa6000036  sh          $zero, 0x36($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37C250u);
        // 0x37c254: 0x96220030  lhu         $v0, 0x30($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 48), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37C254u))));
        // 0x37c258: 0xa6020038  sh          $v0, 0x38($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 56), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37C258u);
        // 0x37c25c: 0x96230032  lhu         $v1, 0x32($s1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 50), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37C25Cu))));
        // 0x37c260: 0xa603003a  sh          $v1, 0x3A($s0)
        WRITE16_PC_EX(ADD32(GPR_U32(ctx, 16), 58), (uint16_t)static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37C260u);
        // 0x37c264: 0x9222000d  lbu         $v0, 0xD($s1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 17), 13), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37C264u))));
        // 0x37c268: 0x30420008  andi        $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x37c26c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x37c26cu;
    {
        const bool branch_taken_0x37c26c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37c26c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37C26Cu;
            // 0x37c270: 0x96230018  lhu         $v1, 0x18($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 24), 0x37c270u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37C280u;
            goto label_37c280;
        }
    }
    // 0x37c274: 0xc0df1a8  jal         func_37C6A0
    SET_GPR_U32(ctx, 31, 0x37C27Cu);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037C6A0_0x37c6a0, 0x37c6a0u, 0x37c27cu)) {
        return;
    }
label_37c27c:
    // 0x37c27c: 0x96230018  lhu         $v1, 0x18($s1)
    ctx->pc = 0x37c27cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 17), 24), 0x37c27cu));
label_37c280:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x37c280: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x37c284: 0xa6030026  sh          $v1, 0x26($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 38), (uint16_t)GPR_U32(ctx, 3), ctx->pc = 0x37C284u);
        // 0x37c288: 0x9622001a  lhu         $v0, 0x1A($s1)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 17), 26), ctx->pc = 0x37C288u));
    }
    // 0x37c28c: 0xc0df4f2  jal         func_37D3C8
    SET_GPR_U32(ctx, 31, 0x37C294u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37C28Cu;
    // 0x37c290: 0xa6020028  sh          $v0, 0x28($s0) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 40), (uint16_t)GPR_U32(ctx, 2), 0x37c290u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037D3C8_0x37d3c8, 0x37d3c8u, 0x37c294u)) {
        return;
    }
    ctx->pc = 0x37C294u;
label_37c294:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37c294: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x37C294u));
        // 0x37c298: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x37C298u));
        // 0x37c29c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x37C29Cu));
    }
    // 0x37c2a0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x37c2a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37C2A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37C2A8u;
}