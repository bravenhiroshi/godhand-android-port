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

// Function: func_00359590
// Address: 0x359590 - 0x359628
void func_00359590_0x359590(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00359590_0x359590");
#endif

    if (__builtin_expect(ctx->pc != 0x359590u, 0)) {
        switch (ctx->pc) {
            case 0x3595c0u: goto label_3595c0;
            default: break;
        }
    }

    ctx->pc = 0x359590u;

    {
        uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x359590: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x359594: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x359594u);
        // 0x359598: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x35959c: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x35959Cu);
        // 0x3595a0: 0xc0882d  daddu       $s1, $a2, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)bb_r6 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3595a4: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3595A4u);
        // 0x3595a8: 0xe0302d  daddu       $a2, $a3, $zero
        static_cast<void>(bb_r6 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x3595ac: 0x8e020008  lw          $v0, 0x8($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x3595ACu));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x3595b0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    {
        const bool branch_taken_0x3595b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x3595b4: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x3595b0) {
            ctx->pc = 0x359614u;
            goto label_359614;
        }
    }
    // 0x3595b8: 0xc0d658a  jal         func_359628
    SET_GPR_U32(ctx, 31, 0x3595C0u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00359628_0x359628, 0x359628u, 0x3595c0u)) {
        return;
    }
    ctx->pc = 0x3595C0u;
label_3595c0:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        // 0x3595c0: 0x40302d  daddu       $a2, $v0, $zero
        SET_GPR_U64(ctx, 6, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x3595c4: 0x2402ffff  addiu       $v0, $zero, -0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967295)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x3595c8: 0x50c20013  beql        $a2, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3595c8u;
    {
        const bool branch_taken_0x3595c8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x3595c8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3595C8u;
            // 0x3595cc: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
            SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3595ccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x359618u;
            goto label_359618;
        }
    }
    ctx->pc = 0x3595D0u;
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        const uint64_t bb_r6 = Ps2GetGprU64(ctx, 6);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x3595d0: 0x8e020010  lw          $v0, 0x10($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), ctx->pc = 0x3595D0u));
        // 0x3595d4: 0x8e030004  lw          $v1, 0x4($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x3595D4u)))));
        // 0x3595d8: 0x8e050008  lw          $a1, 0x8($s0)
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3595D8u)))));
        // 0x3595dc: 0x461021  addu        $v0, $v0, $a2
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), static_cast<uint32_t>(bb_r6)));
        // 0x3595e0: 0x432023  subu        $a0, $v0, $v1
        SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), static_cast<uint32_t>(bb_r3)));
        // 0x3595e4: 0x43182a  slt         $v1, $v0, $v1
        static_cast<void>(bb_r3 = static_cast<uint64_t>(((int64_t)GPR_S64(ctx, 2) < (int64_t)static_cast<int64_t>(bb_r3)) ? 1 : 0));
        // 0x3595e8: 0x83100a  movz        $v0, $a0, $v1
        if (bb_r3 == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
        // 0x3595ec: 0x8e030000  lw          $v1, 0x0($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3595ECu)))));
        // 0x3595f0: 0xa62823  subu        $a1, $a1, $a2
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SUB32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r6))))));
        // 0x3595f4: 0xae020010  sw          $v0, 0x10($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), GPR_U32(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3595F4u);
        // 0x3595f8: 0xae050008  sw          $a1, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), static_cast<uint32_t>(bb_r5), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x3595F8u);
        // 0x3595fc: 0x22100  sll         $a0, $v0, 4
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
        // 0x359600: 0x832021  addu        $a0, $a0, $v1
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), static_cast<uint32_t>(bb_r3)));
        // 0x359604: 0xdc820000  ld          $v0, 0x0($a0)
        SET_GPR_U64(ctx, 2, READ64_PC_EX(ADD32(GPR_U32(ctx, 4), 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x359604u));
        // 0x359608: 0xfe220000  sd          $v0, 0x0($s1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 0), GPR_U64(ctx, 2), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x359608u);
        // 0x35960c: 0xdc830008  ld          $v1, 0x8($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(READ64_PC_EX(ADD32(GPR_U32(ctx, 4), 8), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x35960Cu)));
        // 0x359610: 0xfe230008  sd          $v1, 0x8($s1)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 8), bb_r3, Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); ctx->pc = 0x359610u);
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
label_359614:
    // 0x359614: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x359614u;
    SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x359614u));
label_359618:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x359618: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x359618u));
        // 0x35961c: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x35961Cu));
    }
    // 0x359620: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x359624: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359628u;
}