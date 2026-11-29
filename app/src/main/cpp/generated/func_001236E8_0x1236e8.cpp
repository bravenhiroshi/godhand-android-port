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

// Function: func_001236E8
// Address: 0x1236e8 - 0x123908
void func_001236E8_0x1236e8(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001236E8_0x1236e8");
#endif

    if (__builtin_expect(ctx->pc != 0x1236e8u, 0)) {
        switch (ctx->pc) {
            case 0x123730u: goto label_123730;
            case 0x1237b8u: goto label_1237b8;
            case 0x1237e0u: goto label_1237e0;
            default: break;
        }
    }

    ctx->pc = 0x1236e8u;

    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x1236e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x1236ec: 0x7fb00010  sq          $s0, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1236ECu);
        // 0x1236f0: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1236F0u);
        // 0x1236f4: 0x80802d  daddu       $s0, $a0, $zero
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1236f8: 0x8e0215f4  lw          $v0, 0x15F4($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 16), 5620), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x1236F8u)))));
        // 0x1236fc: 0x30420020  andi        $v0, $v0, 0x20
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & (uint64_t)(uint16_t)32));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x123700: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    {
        const bool branch_taken_0x123700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x123700) {
            // 0x123704: 0x3c040057  lui         $a0, 0x57 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
            ctx->pc = 0x123728u;
            goto label_123728;
        }
    }
    ctx->pc = 0x123708u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x123708: 0x8e020254  lw          $v0, 0x254($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 596), ctx->pc = 0x123708u)))));
        // 0x12370c: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x123710: 0x8e080304  lw          $t0, 0x304($s0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x123710u));
        // 0x123714: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x123718: 0x8e050284  lw          $a1, 0x284($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 644), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x123718u));
        // 0x12371c: 0xae020254  sw          $v0, 0x254($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 596), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x12371Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x123720: 0x10000022  b           . + 4 + (0x22 << 2)
    {
        const bool branch_taken_0x123720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        // 0x123724: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x123720) {
            ctx->pc = 0x1237ACu;
            goto label_1237ac;
        }
    }
label_123728:
    // 0x123728: 0xc07f02a  jal         func_1FC0A8
    SET_GPR_U32(ctx, 31, 0x123730u);
    // 0x12372c: 0x24849b70  addiu       $a0, $a0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941552));
    ctx->pc = 0x1FC0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FC0A8u, 0x123728u, 0x123730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x123730u;
label_123730:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x123730: 0x40182d  daddu       $v1, $v0, $zero
        static_cast<void>(bb_r3 = static_cast<uint64_t>((uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0)));
        // 0x123734: 0x2c620008  sltiu       $v0, $v1, 0x8
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x123738: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x123738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x12373c: 0x3c020042  lui         $v0, 0x42 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)66 << 16));
        if (branch_taken_0x123738) {
            ctx->pc = 0x123758u;
            goto label_123758;
        }
    }
    ctx->pc = 0x123740u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x123740: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x123744: 0x2442c810  addiu       $v0, $v0, -0x37F0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 4294952976)))));
        // 0x123748: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x12374c: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x12374Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x123750: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x123758u: goto label_123758;
            case 0x12378Cu: goto label_12378c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x123750u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x123758u;
label_123758:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x123758: 0x8e030254  lw          $v1, 0x254($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 596), ctx->pc = 0x123758u)))));
        // 0x12375c: 0x3c02efff  lui         $v0, 0xEFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61439 << 16)))));
        // 0x123760: 0x3442ffff  ori         $v0, $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65535));
        // 0x123764: 0x8e041550  lw          $a0, 0x1550($s0)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 5456), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x123764u));
        // 0x123768: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x12376c: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x12376cu;
    {
        const bool branch_taken_0x12376c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x123770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12376Cu;
        // 0x123770: 0xae030254  sw          $v1, 0x254($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 596), GPR_U32(ctx, 3), 0x123770u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x12376c) {
            ctx->pc = 0x1237D0u;
            goto label_1237d0;
        }
    }
    ctx->pc = 0x123774u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x123774: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 4), 896), ctx->pc = 0x123774u)))));
        // 0x123778: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x12377c: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x123780: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x123784: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x123784u;
    {
        const bool branch_taken_0x123784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123784u;
        // 0x123788: 0xac830380  sw          $v1, 0x380($a0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 4), 896), GPR_U32(ctx, 3), 0x123788u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x123784) {
            ctx->pc = 0x1237D0u;
            goto label_1237d0;
        }
    }
    ctx->pc = 0x12378Cu;
label_12378c:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x12378c: 0x8e020254  lw          $v0, 0x254($s0)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 596), ctx->pc = 0x12378Cu)))));
        // 0x123790: 0x3c031000  lui         $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)4096 << 16)))));
        // 0x123794: 0x8e080304  lw          $t0, 0x304($s0)
        SET_GPR_S32(ctx, 8, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 772), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x123794u));
        // 0x123798: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x12379c: 0x431025  or          $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | bb_r3));
        // 0x1237a0: 0x8e050284  lw          $a1, 0x284($s0)
        SET_GPR_S32(ctx, 5, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 644), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1237A0u));
        // 0x1237a4: 0xae020254  sw          $v0, 0x254($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 596), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1237A4u);
        // 0x1237a8: 0x24070001  addiu       $a3, $zero, 0x1
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1237ac:
    // 0x1237ac: 0x8d06000c  lw          $a2, 0xC($t0)
    SET_GPR_S32(ctx, 6, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 8), 12), 0x1237acu));
    // 0x1237b0: 0xc0526b6  jal         func_149AD8
    SET_GPR_U32(ctx, 31, 0x1237B8u);
    // 0x1237b4: 0xc83021  addu        $a2, $a2, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_setTextureExchange_0x149ad8, 0x149ad8u, 0x1237b8u)) {
        return;
    }
label_1237b8:
    // 0x1237b8: 0x8e031550  lw          $v1, 0x1550($s0)
    ctx->pc = 0x1237b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5456), 0x1237b8u));
    // 0x1237bc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1237bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x1237c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x1237bc) {
            ctx->pc = 0x1237D4u;
            goto label_1237d4;
        }
    }
    ctx->pc = 0x1237C4u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1237c4: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x1237C4u)))));
        // 0x1237c8: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x1237cc: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1237CCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_1237d0:
    // 0x1237d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1237d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1237d4:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x1237d4: 0x26051564  addiu       $a1, $s0, 0x1564
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 5476));
        // 0x1237d8: 0x26041554  addiu       $a0, $s0, 0x1554
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 5460));
        // 0x1237dc: 0x0  nop
        // NOP
    }
label_1237e0:
    // 0x1237e0: 0x8c830000  lw          $v1, 0x0($a0)
    SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 4), 0), 0x1237e0u));
    // 0x1237e4: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1237e4u;
    {
        const bool branch_taken_0x1237e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1237e4) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1237E4u;
            // 0x1237e8: 0x8ca30000  lw          $v1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 5), 0), 0x1237e8u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1237FCu;
            goto label_1237fc;
        }
    }
    ctx->pc = 0x1237ECu;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x1237ec: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x1237ECu)))));
        // 0x1237f0: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x1237f4: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1237F4u);
        // 0x1237f8: 0x8ca30000  lw          $v1, 0x0($a1)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 5), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x1237F8u)))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1237fc:
    // 0x1237fc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    {
        const bool branch_taken_0x1237fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        // 0x123800: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        if (branch_taken_0x1237fc) {
            ctx->pc = 0x123810u;
            goto label_123810;
        }
    }
    ctx->pc = 0x123804u;
    {
        uint64_t bb_r2 = 0;
        const uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x123804: 0x8c620380  lw          $v0, 0x380($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), ctx->pc = 0x123804u)))));
        // 0x123808: 0x34420001  ori         $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)1));
        // 0x12380c: 0xac620380  sw          $v0, 0x380($v1)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 896), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x12380Cu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
label_123810:
    {
        uint64_t bb_r5 = Ps2GetGprU64(ctx, 5);
        // 0x123810: 0x24a50004  addiu       $a1, $a1, 0x4
        static_cast<void>(bb_r5 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), 4)))));
        // 0x123814: 0x2cc20004  sltiu       $v0, $a2, 0x4
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
    }
    // 0x123818: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    {
        const bool branch_taken_0x123818 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        // 0x12381c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        if (branch_taken_0x123818) {
            ctx->pc = 0x1237E0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1237e0;
        }
    }
    ctx->pc = 0x123820u;
    {
        uint64_t bb_r3 = 0;
        // 0x123820: 0x960303ac  lhu         $v1, 0x3AC($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 940), ctx->pc = 0x123820u))));
        // 0x123824: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x123828: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12382c: 0x30644000  andi        $a0, $v1, 0x4000
        SET_GPR_U64(ctx, 4, bb_r3 & (uint64_t)(uint16_t)16384);
        // 0x123830: 0xa4100b  movn        $v0, $a1, $a0
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        // 0x123834: 0x30631000  andi        $v1, $v1, 0x1000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)4096));
        // 0x123838: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x12383c: 0x34820002  ori         $v0, $a0, 0x2
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
        // 0x123840: 0x43200b  movn        $a0, $v0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x123844: 0x5085000a  beql        $a0, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x123844u;
    {
        const bool branch_taken_0x123844 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x123844) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123844u;
            // 0x123848: 0x8e041558  lw          $a0, 0x1558($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5464), 0x123848u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123870u;
            goto label_123870;
        }
    }
    ctx->pc = 0x12384Cu;
    // 0x12384c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x12384c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x123850: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x12384c) {
            ctx->pc = 0x123864u;
            goto label_123864;
        }
    }
    ctx->pc = 0x123854u;
    // 0x123854: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x123854 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x123858: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x123854) {
            ctx->pc = 0x12386Cu;
            goto label_12386c;
        }
    }
    // 0x12385c: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x12385cu;
    {
        const bool branch_taken_0x12385c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x12385c) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12385Cu;
            // 0x123860: 0x8e041560  lw          $a0, 0x1560($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5472), 0x123860u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123870u;
            goto label_123870;
        }
    }
label_123864:
    // 0x123864: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x123864u;
    {
        const bool branch_taken_0x123864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x123868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x123864u;
        // 0x123868: 0x8e041554  lw          $a0, 0x1554($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5460), 0x123868u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x123864) {
            ctx->pc = 0x123870u;
            goto label_123870;
        }
    }
label_12386c:
    // 0x12386c: 0x8e04155c  lw          $a0, 0x155C($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5468), 0x12386cu));
label_123870:
    // 0x123870: 0x50800007  beql        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x123870u;
    {
        const bool branch_taken_0x123870 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x123870) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x123870u;
            // 0x123874: 0x960303ac  lhu         $v1, 0x3AC($s0) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16_PC(ADD32(GPR_U32(ctx, 16), 940), 0x123874u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x123890u;
            goto label_123890;
        }
    }
    ctx->pc = 0x123878u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x123878: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x123878u)))));
        // 0x12387c: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x123880: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x123884: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x123888: 0xac830380  sw          $v1, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x123888u);
        // 0x12388c: 0x960303ac  lhu         $v1, 0x3AC($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>((uint16_t)READ16_PC_EX(ADD32(GPR_U32(ctx, 16), 940), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x12388Cu))));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_123890:
    {
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x123890: 0x24050001  addiu       $a1, $zero, 0x1
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        // 0x123894: 0x102d  daddu       $v0, $zero, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        // 0x123898: 0x30648000  andi        $a0, $v1, 0x8000
        SET_GPR_U64(ctx, 4, bb_r3 & (uint64_t)(uint16_t)32768);
        // 0x12389c: 0xa4100b  movn        $v0, $a1, $a0
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
        // 0x1238a0: 0x30632000  andi        $v1, $v1, 0x2000
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)8192));
        // 0x1238a4: 0x40202d  daddu       $a0, $v0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        // 0x1238a8: 0x34820002  ori         $v0, $a0, 0x2
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)2);
        // 0x1238ac: 0x43200b  movn        $a0, $v0, $v1
        if (bb_r3 != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x1238b0: 0x5085000a  beql        $a0, $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x1238b0u;
    {
        const bool branch_taken_0x1238b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        if (branch_taken_0x1238b0) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1238B0u;
            // 0x1238b4: 0x8e041568  lw          $a0, 0x1568($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5480), 0x1238b4u));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1238DCu;
            goto label_1238dc;
        }
    }
    ctx->pc = 0x1238B8u;
    // 0x1238b8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1238b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x1238bc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        if (branch_taken_0x1238b8) {
            ctx->pc = 0x1238D0u;
            goto label_1238d0;
        }
    }
    ctx->pc = 0x1238C0u;
    // 0x1238c0: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x1238c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x1238c4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x1238c0) {
            ctx->pc = 0x1238D8u;
            goto label_1238d8;
        }
    }
    // 0x1238c8: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1238c8u;
    {
        const bool branch_taken_0x1238c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1238c8) {
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1238C8u;
            // 0x1238cc: 0x8e041570  lw          $a0, 0x1570($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5488), 0x1238ccu));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1238DCu;
            goto label_1238dc;
        }
    }
label_1238d0:
    // 0x1238d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1238d0u;
    {
        const bool branch_taken_0x1238d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1238D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1238D0u;
        // 0x1238d4: 0x8e041564  lw          $a0, 0x1564($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5476), 0x1238d4u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1238d0) {
            ctx->pc = 0x1238DCu;
            goto label_1238dc;
        }
    }
label_1238d8:
    // 0x1238d8: 0x8e04156c  lw          $a0, 0x156C($s0)
    SET_GPR_S32(ctx, 4, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 5484), 0x1238d8u));
label_1238dc:
    // 0x1238dc: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1238dcu;
    {
        const bool branch_taken_0x1238dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1238E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1238DCu;
        // 0x1238e0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 16), 0x1238e0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1238dc) {
            ctx->pc = 0x1238F8u;
            goto label_1238f8;
        }
    }
    ctx->pc = 0x1238E4u;
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        const uint64_t bb_r4 = Ps2GetGprU64(ctx, 4);
        // 0x1238e4: 0x8c830380  lw          $v1, 0x380($a0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), ctx->pc = 0x1238E4u)))));
        // 0x1238e8: 0x3c02ffff  lui         $v0, 0xFFFF
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)65535 << 16)))));
        // 0x1238ec: 0x3442fffe  ori         $v0, $v0, 0xFFFE
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)65534));
        // 0x1238f0: 0x621824  and         $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & bb_r2));
        // 0x1238f4: 0xac830380  sw          $v1, 0x380($a0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r4), 896), static_cast<uint32_t>(bb_r3), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x1238F4u);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_1238f8:
    // 0x1238f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1238f8u;
    SET_GPR_U64(ctx, 31, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x1238f8u));
    // 0x1238fc: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x123900: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1238FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    // 0x123904: 0x0  nop
    // NOP
    ctx->pc = 0x123908u;
}