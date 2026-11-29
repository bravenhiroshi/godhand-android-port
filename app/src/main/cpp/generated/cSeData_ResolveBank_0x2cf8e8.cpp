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

// Function: cSeData_ResolveBank
// Address: 0x2cf8e8 - 0x2cf9a8
void cSeData_ResolveBank_0x2cf8e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("cSeData_ResolveBank_0x2cf8e8");
#endif

    if (__builtin_expect(ctx->pc != 0x2cf8e8u, 0)) {
        switch (ctx->pc) {
            case 0x2cf924u: goto label_2cf924;
            case 0x2cf964u: goto label_2cf964;
            case 0x2cf980u: goto label_2cf980;
            case 0x2cf990u: goto label_2cf990;
            default: break;
        }
    }

    ctx->pc = 0x2cf8e8u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2cf8e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967248)))));
        // 0x2cf8ec: 0x7fb00020  sq          $s0, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CF8ECu);
        // 0x2cf8f0: 0x7fb10010  sq          $s1, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CF8F0u);
        // 0x2cf8f4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x2cf8f8: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CF8F8u);
        // 0x2cf8fc: 0x8e02001c  lw          $v0, 0x1C($s0)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 28), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x2CF8FCu));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x2cf900: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    {
        const bool branch_taken_0x2cf900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x2cf904: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2cf900) {
            ctx->pc = 0x2CF994u;
            goto label_2cf994;
        }
    }
    ctx->pc = 0x2CF908u;
    {
        uint64_t bb_r2 = 0;
        // 0x2cf908: 0x8e020010  lw          $v0, 0x10($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 16), ctx->pc = 0x2CF908u)))));
        // 0x2cf90c: 0x8c510028  lw          $s1, 0x28($v0)
        SET_GPR_S32(ctx, 17, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 40), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2CF90Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x2cf910: 0x1222001d  beq         $s1, $v0, . + 4 + (0x1D << 2)
    {
        const bool branch_taken_0x2cf910 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        // 0x2cf914: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2cf910) {
            ctx->pc = 0x2CF988u;
            goto label_2cf988;
        }
    }
    // 0x2cf918: 0x8c45002c  lw          $a1, 0x2C($v0)
    SET_GPR_S32(ctx, 5, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 2), 44), 0x2cf918u));
    // 0x2cf91c: 0xc0b3f8a  jal         func_2CFE28
    SET_GPR_U32(ctx, 31, 0x2CF924u);
    // 0x2cf920: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cSeData_HeapAlloc_0x2cfe28, 0x2cfe28u, 0x2cf924u)) {
        return;
    }
label_2cf924:
    // 0x2cf924: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2cf924u;
    {
        const bool branch_taken_0x2cf924 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2CF928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CF924u;
        // 0x2cf928: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2), 0x2cf928u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cf924) {
            ctx->pc = 0x2CF934u;
            goto label_2cf934;
        }
    }
    ctx->pc = 0x2CF92Cu;
    // 0x2cf92c: 0x10000019  b           . + 4 + (0x19 << 2)
    {
        const bool branch_taken_0x2cf92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x2cf930: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x2cf92c) {
            ctx->pc = 0x2CF994u;
            goto label_2cf994;
        }
    }
    ctx->pc = 0x2CF934u;
label_2cf934:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r4 = 0;
        // 0x2cf934: 0x3c020074  lui         $v0, 0x74
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)116 << 16));
        // 0x2cf938: 0x3c041000  lui         $a0, 0x1000
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x2cf93c: 0x8c437a34  lw          $v1, 0x7A34($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x747A34u)))));
        // 0x2cf940: 0x641824  and         $v1, $v1, $a0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r4));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2cf944: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x2cf944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x2cf948: 0x3c040045  lui         $a0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x2cf944) {
            ctx->pc = 0x2CF964u;
            goto label_2cf964;
        }
    }
    ctx->pc = 0x2CF94Cu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2cf94c: 0x8e020010  lw          $v0, 0x10($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), ctx->pc = 0x2CF94Cu)))));
        // 0x2cf950: 0x8e05003c  lw          $a1, 0x3C($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 60), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x2CF950u));
        // 0x2cf954: 0x2484cf78  addiu       $a0, $a0, -0x3088
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 4294954872)))));
        // 0x2cf958: 0x8c47002c  lw          $a3, 0x2C($v0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2CF958u));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2cf95c: 0xc0e9a88  jal         func_3A6A20
    SET_GPR_U32(ctx, 31, 0x2CF964u);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CF95Cu;
    // 0x2cf960: 0x8e06002c  lw          $a2, 0x2C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 44), 0x2cf960u));
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_003A6A20_0x3a6a20, 0x3a6a20u, 0x2cf964u)) {
        return;
    }
    ctx->pc = 0x2CF964u;
label_2cf964:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r4 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2cf964: 0x8e020010  lw          $v0, 0x10($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), ctx->pc = 0x2CF964u)))));
        // 0x2cf968: 0x3c040060  lui         $a0, 0x60
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)96 << 16)))));
        // 0x2cf96c: 0x8e06001c  lw          $a2, 0x1C($s0)
        SET_GPR_S32(ctx, 6, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 28), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2CF96Cu));
        // 0x2cf970: 0x24843a40  addiu       $a0, $a0, 0x3A40
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 14912)))));
        // 0x2cf974: 0x8c47002c  lw          $a3, 0x2C($v0)
        SET_GPR_S32(ctx, 7, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 44), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4)); ctx->pc = 0x2CF974u));
        // 0x2cf978: 0xc0b4c38  jal         func_2D30E0
        SET_GPR_U32(ctx, 31, 0x2CF980u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x2cf97c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_002D30E0_0x2d30e0, 0x2d30e0u, 0x2cf980u)) {
        return;
    }
    ctx->pc = 0x2CF980u;
label_2cf980:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x2cf980: 0xae020034  sw          $v0, 0x34($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 52), GPR_U32(ctx, 2), ctx->pc = 0x2CF980u);
        // 0x2cf984: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
    }
label_2cf988:
    // 0x2cf988: 0xc0b3f2c  jal         func_2CFCB0
    SET_GPR_U32(ctx, 31, 0x2CF990u);
    // 0x2cf98c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    if (!runtime->callDirectStatic(rdram, ctx, &cSeData_AddLoadBits_0x2cfcb0, 0x2cfcb0u, 0x2cf990u)) {
        return;
    }
label_2cf990:
    // 0x2cf990: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2cf990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2cf994:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x2cf994: 0x7bb00020  lq          $s0, 0x20($sp)
        SET_GPR_VEC(ctx, 16, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x2CF994u));
        // 0x2cf998: 0x7bb10010  lq          $s1, 0x10($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x2CF998u));
        // 0x2cf99c: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x2CF99Cu));
    }
    // 0x2cf9a0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x2cf9a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CF9A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CF9A8u;
}