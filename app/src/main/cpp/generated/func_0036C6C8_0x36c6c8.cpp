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

// Function: func_0036C6C8
// Address: 0x36c6c8 - 0x36c790
void func_0036C6C8_0x36c6c8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0036C6C8_0x36c6c8");
#endif

    if (__builtin_expect(ctx->pc != 0x36c6c8u, 0)) {
        switch (ctx->pc) {
            case 0x36c6ecu: goto label_36c6ec;
            case 0x36c700u: goto label_36c700;
            case 0x36c71cu: goto label_36c71c;
            case 0x36c738u: goto label_36c738;
            case 0x36c744u: goto label_36c744;
            case 0x36c75cu: goto label_36c75c;
            case 0x36c764u: goto label_36c764;
            default: break;
        }
    }

    ctx->pc = 0x36c6c8u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x36c6c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x36c6cc: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36C6CCu);
        // 0x36c6d0: 0x80882d  daddu       $s1, $a0, $zero
        static_cast<void>(bb_r17 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x36c6d4: 0xffb30018  sd          $s3, 0x18($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), GPR_U64(ctx, 19), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36C6D4u);
        // 0x36c6d8: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36C6D8u);
        // 0x36c6dc: 0xffb20010  sd          $s2, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 18), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36C6DCu);
        // 0x36c6e0: 0xffbf0020  sd          $ra, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r31, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x36C6E0u);
        // 0x36c6e4: 0xc0db32a  jal         func_36CCA8
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x36C6ECu))));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x36c6e8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Obj0000_Get_D_003F1FF0_36CCA8_0x36cca8, 0x36cca8u, 0x36c6ecu)) {
        return;
    }
    ctx->pc = 0x36C6ECu;
label_36c6ec:
    // 0x36c6ec: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    {
        const bool branch_taken_0x36c6ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x36c6f0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x36c6ec) {
            ctx->pc = 0x36C770u;
            goto label_36c770;
        }
    }
    ctx->pc = 0x36C6F4u;
    {
        uint64_t bb_r16 = 0;
        // 0x36c6f4: 0x263003bc  addiu       $s0, $s1, 0x3BC
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 17), 956)))));
        // 0x36c6f8: 0x8e060000  lw          $a2, 0x0($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x36C6F8u));
        // 0x36c6fc: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
label_36c700:
    {
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        // 0x36c700: 0x240282d  daddu       $a1, $s2, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)bb_r18 + (uint64_t)GPR_U64(ctx, 0));
        // 0x36c704: 0x8e070004  lw          $a3, 0x4($s0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), ctx->pc = 0x36C704u));
        // 0x36c708: 0x26520001  addiu       $s2, $s2, 0x1
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r18), 1)))));
        // 0x36c70c: 0x8e080008  lw          $t0, 0x8($s0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); ctx->pc = 0x36C70Cu));
        // 0x36c710: 0x2610000c  addiu       $s0, $s0, 0xC
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 12)))));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
    // 0x36c714: 0xc0db370  jal         func_36CDC0
    SET_GPR_U32(ctx, 31, 0x36C71Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C714u;
    // 0x36c718: 0x8e2403b4  lw          $a0, 0x3B4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 948), 0x36c718u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036CDC0_0x36cdc0, 0x36cdc0u, 0x36c71cu)) {
        return;
    }
label_36c71c:
    // 0x36c71c: 0x2a420004  slti        $v0, $s2, 0x4
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x36c720: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x36c720u;
    {
        const bool branch_taken_0x36c720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x36c720) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36C720u;
            // 0x36c724: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x36c724u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x36C700u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_36c700;
        }
    }
    ctx->pc = 0x36C728u;
    {
        const uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        // 0x36c728: 0x8e2403b4  lw          $a0, 0x3B4($s1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 948), ctx->pc = 0x36C728u));
        // 0x36c72c: 0x8e2503ec  lw          $a1, 0x3EC($s1)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r17), 1004), ctx->pc = 0x36C72Cu));
    }
    // 0x36c730: 0xc0db37a  jal         func_36CDE8
    SET_GPR_U32(ctx, 31, 0x36C738u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36C730u;
    // 0x36c734: 0x8e2603f0  lw          $a2, 0x3F0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 1008), 0x36c734u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036CDE8_0x36cde8, 0x36cde8u, 0x36c738u)) {
        return;
    }
label_36c738:
    // 0x36c738: 0x8e2403b4  lw          $a0, 0x3B4($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 948), 0x36c738u));
    // 0x36c73c: 0xc0db38e  jal         func_36CE38
    SET_GPR_U32(ctx, 31, 0x36C744u);
    // 0x36c740: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036CE38_0x36ce38, 0x36ce38u, 0x36c744u)) {
        return;
    }
    ctx->pc = 0x36C744u;
label_36c744:
    // 0x36c744: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    {
        const bool branch_taken_0x36c744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x36c748: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        if (branch_taken_0x36c744) {
            ctx->pc = 0x36C774u;
            goto label_36c774;
        }
    }
    // 0x36c74c: 0x8e2403b4  lw          $a0, 0x3B4($s1)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 17), 948), 0x36c74cu));
    // 0x36c750: 0x282d  daddu       $a1, $zero, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36c754: 0xc0db384  jal         func_36CE10
    SET_GPR_U32(ctx, 31, 0x36C75Cu);
    // 0x36c758: 0x262603f4  addiu       $a2, $s1, 0x3F4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 1012));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036CE10_0x36ce10, 0x36ce10u, 0x36c75cu)) {
        return;
    }
label_36c75c:
    // 0x36c75c: 0xc0db1e4  jal         func_36C790
    SET_GPR_U32(ctx, 31, 0x36C764u);
    // 0x36c760: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0036C790_0x36c790, 0x36c790u, 0x36c764u)) {
        return;
    }
    ctx->pc = 0x36C764u;
label_36c764:
    // 0x36c764: 0x10000003  b           . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x36c764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x36c768: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x36c764) {
            ctx->pc = 0x36C774u;
            goto label_36c774;
        }
    }
    // 0x36c76c: 0x0  nop
    // NOP
label_36c770:
    // 0x36c770: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x36c770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_36c774:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x36c774: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x36C774u));
        // 0x36c778: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x36C778u));
        // 0x36c77c: 0xdfb20010  ld          $s2, 0x10($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x36C77Cu));
        // 0x36c780: 0xdfb30018  ld          $s3, 0x18($sp)
        SET_GPR_U64(ctx, 19, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 24), ctx->pc = 0x36C780u));
        // 0x36c784: 0xdfbf0020  ld          $ra, 0x20($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x36C784u));
    }
    // 0x36c788: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x36c78c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36C788u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36C790u;
}