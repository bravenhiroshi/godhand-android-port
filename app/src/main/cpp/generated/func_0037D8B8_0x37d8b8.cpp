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

// Function: func_0037D8B8
// Address: 0x37d8b8 - 0x37d9b0
void func_0037D8B8_0x37d8b8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0037D8B8_0x37d8b8");
#endif

    if (__builtin_expect(ctx->pc != 0x37d8b8u, 0)) {
        switch (ctx->pc) {
            case 0x37d8f4u: goto label_37d8f4;
            case 0x37d928u: goto label_37d928;
            case 0x37d930u: goto label_37d930;
            case 0x37d940u: goto label_37d940;
            case 0x37d95cu: goto label_37d95c;
            case 0x37d974u: goto label_37d974;
            case 0x37d990u: goto label_37d990;
            default: break;
        }
    }

    ctx->pc = 0x37d8b8u;

    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37d8b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x37d8bc: 0x52c00  sll         $a1, $a1, 16
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r5), 16)))));
        // 0x37d8c0: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37D8C0u);
        // 0x37d8c4: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37D8C4u);
        // 0x37d8c8: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x37d8cc: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37D8CCu);
        // 0x37d8d0: 0x8e02000c  lw          $v0, 0xC($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 12), Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x37D8D0u));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x37d8d4: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    {
        const bool branch_taken_0x37d8d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x37d8d8: 0x58c03  sra         $s1, $a1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 5), 16));
        if (branch_taken_0x37d8d4) {
            ctx->pc = 0x37D940u;
            goto label_37d940;
        }
    }
    ctx->pc = 0x37D8DCu;
    {
        uint64_t bb_r2 = 0;
        // 0x37d8dc: 0x92020005  lbu         $v0, 0x5($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint8_t)READ8_PC_EX(ADD32(GPR_U32(ctx, 16), 5), ctx->pc = 0x37D8DCu))));
        // 0x37d8e0: 0x30420008  andi        $v0, $v0, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)8));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x37d8e4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x37d8e4u;
    {
        const bool branch_taken_0x37d8e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37d8e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D8E4u;
            // 0x37d8e8: 0x96020000  lhu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 0), 0x37d8e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D8FCu;
            goto label_37d8fc;
        }
    }
    // 0x37d8ec: 0xc0df608  jal         func_37D820
    SET_GPR_U32(ctx, 31, 0x37D8F4u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037D820_0x37d820, 0x37d820u, 0x37d8f4u)) {
        return;
    }
label_37d8f4:
    // 0x37d8f4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x37d8f4u;
    {
        const bool branch_taken_0x37d8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D8F4u;
        // 0x37d8f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x37d8f8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d8f4) {
            ctx->pc = 0x37D9A0u;
            goto label_37d9a0;
        }
    }
label_37d8fc:
    // 0x37d8fc: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x37d8fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x37d900: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x37d900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37d900) {
            ctx->pc = 0x37D938u;
            goto label_37d938;
        }
    }
    // 0x37d908: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x37d908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 8), 0x37d908u));
    // 0x37d90c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    {
        const bool branch_taken_0x37d90c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37d90c) {
            ctx->pc = 0x37D940u;
            goto label_37d940;
        }
    }
    // 0x37d914: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x37d914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 12), 0x37d914u));
    // 0x37d918: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x37d918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x37d918) {
            ctx->pc = 0x37D940u;
            goto label_37d940;
        }
    }
    // 0x37d920: 0xc0df452  jal         func_37D148
    SET_GPR_U32(ctx, 31, 0x37D928u);
    // 0x37d924: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037D148_0x37d148, 0x37d148u, 0x37d928u)) {
        return;
    }
label_37d928:
    // 0x37d928: 0xc0df4ec  jal         func_37D3B0
    SET_GPR_U32(ctx, 31, 0x37D930u);
    // 0x37d92c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037D3B0_0x37d3b0, 0x37d3b0u, 0x37d930u)) {
        return;
    }
label_37d930:
    // 0x37d930: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x37d930u;
    {
        const bool branch_taken_0x37d930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D930u;
        // 0x37d934: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x37d934u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d930) {
            ctx->pc = 0x37D9A0u;
            goto label_37d9a0;
        }
    }
label_37d938:
    // 0x37d938: 0xc0df608  jal         func_37D820
    SET_GPR_U32(ctx, 31, 0x37D940u);
    // 0x37d93c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037D820_0x37d820, 0x37d820u, 0x37d940u)) {
        return;
    }
    ctx->pc = 0x37D940u;
label_37d940:
    // 0x37d940: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    {
        const bool branch_taken_0x37d940 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        // 0x37d944: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        if (branch_taken_0x37d940) {
            ctx->pc = 0x37D964u;
            goto label_37d964;
        }
    }
    ctx->pc = 0x37D948u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x37d948: 0x96020000  lhu         $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x37D948u))));
        // 0x37d94c: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x37d950: 0x34420020  ori         $v0, $v0, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)32));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x37d954: 0xc0df608  jal         func_37D820
    SET_GPR_U32(ctx, 31, 0x37D95Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D954u;
    // 0x37d958: 0xa6020000  sh          $v0, 0x0($s0) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2), 0x37d958u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037D820_0x37d820, 0x37d820u, 0x37d95cu)) {
        return;
    }
label_37d95c:
    // 0x37d95c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x37d95cu;
    {
        const bool branch_taken_0x37d95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D95Cu;
        // 0x37d960: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x37d960u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d95c) {
            ctx->pc = 0x37D9A0u;
            goto label_37d9a0;
        }
    }
label_37d964:
    // 0x37d964: 0x56220005  bnel        $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x37d964u;
    {
        const bool branch_taken_0x37d964 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x37d964) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37D964u;
            // 0x37d968: 0x86020030  lh          $v0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 48), 0x37d968u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37D97Cu;
            goto label_37d97c;
        }
    }
    // 0x37d96c: 0xc0df608  jal         func_37D820
    SET_GPR_U32(ctx, 31, 0x37D974u);
    // 0x37d970: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0037D820_0x37d820, 0x37d820u, 0x37d974u)) {
        return;
    }
label_37d974:
    // 0x37d974: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x37d974u;
    {
        const bool branch_taken_0x37d974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x37D978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D974u;
        // 0x37d978: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x37d978u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37d974) {
            ctx->pc = 0x37D9A0u;
            goto label_37d9a0;
        }
    }
    ctx->pc = 0x37D97Cu;
label_37d97c:
    // 0x37d97c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x37d97c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x37d980: 0x26040030  addiu       $a0, $s0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
        if (branch_taken_0x37d97c) {
            ctx->pc = 0x37D99Cu;
            goto label_37d99c;
        }
    }
    // 0x37d984: 0xa6110036  sh          $s1, 0x36($s0)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 54), (uint16_t)GPR_U32(ctx, 17), 0x37d984u);
    // 0x37d988: 0xc0de008  jal         func_378020
    SET_GPR_U32(ctx, 31, 0x37D990u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D988u;
    // 0x37d98c: 0xa6000032  sh          $zero, 0x32($s0) (Delay Slot)
    WRITE16_PC(ADD32(GPR_U32(ctx, 16), 50), (uint16_t)GPR_U32(ctx, 0), 0x37d98cu);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_00378020_0x378020, 0x378020u, 0x37d990u)) {
        return;
    }
    ctx->pc = 0x37D990u;
label_37d990:
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x37d990: 0x96020000  lhu         $v0, 0x0($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), ctx->pc = 0x37D990u))));
        // 0x37d994: 0x34420040  ori         $v0, $v0, 0x40
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)64));
        // 0x37d998: 0xa6020000  sh          $v0, 0x0($s0)
        WRITE16_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), (uint16_t)static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x37D998u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_37d99c:
    // 0x37d99c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37d99cu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 32), 0x37d99cu));
label_37d9a0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x37d9a0: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x37D9A0u));
        // 0x37d9a4: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x37D9A4u));
    }
    // 0x37d9a8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x37d9ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D9A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37D9B0u;
}