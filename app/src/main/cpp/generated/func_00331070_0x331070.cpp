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

// Function: func_00331070
// Address: 0x331070 - 0x331110
void func_00331070_0x331070(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00331070_0x331070");
#endif

    if (__builtin_expect(ctx->pc != 0x331070u, 0)) {
        switch (ctx->pc) {
            case 0x33108cu: goto label_33108c;
            case 0x3310acu: goto label_3310ac;
            case 0x3310dcu: goto label_3310dc;
            case 0x3310e4u: goto label_3310e4;
            default: break;
        }
    }

    ctx->pc = 0x331070u;

    {
        uint64_t bb_r17 = Ps2GetGprU64(ctx, 17);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x331070: 0x27bdffe0  addiu       $sp, $sp, -0x20
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967264)))));
        // 0x331074: 0xffb10008  sd          $s1, 0x8($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), bb_r17, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x331074u);
        // 0x331078: 0x3c11003e  lui         $s1, 0x3E
        static_cast<void>(bb_r17 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x33107c: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), GPR_U64(ctx, 16), Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x33107Cu);
        // 0x331080: 0xffbf0010  sd          $ra, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), bb_r31, Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x331080u);
        // 0x331084: 0xc0ceda2  jal         func_33B688
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x33108Cu))));
        Ps2SetGprScalar64(ctx, 17, static_cast<int64_t>(bb_r17));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x331088: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &Forward33B568_33B688_0x33b688, 0x33b688u, 0x33108cu)) {
        return;
    }
    ctx->pc = 0x33108Cu;
label_33108c:
    {
        uint64_t bb_r4 = 0;
        // 0x33108c: 0x3c040045  lui         $a0, 0x45
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)69 << 16)))));
        // 0x331090: 0x26228410  addiu       $v0, $s1, -0x7BF0
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294935568));
        // 0x331094: 0x24843e30  addiu       $a0, $a0, 0x3E30
        static_cast<void>(bb_r4 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r4), 15920)))));
        // 0x331098: 0x200282d  daddu       $a1, $s0, $zero
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 4, static_cast<int64_t>(bb_r4));
    }
    // 0x33109c: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    {
        const bool branch_taken_0x33109c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        // 0x3310a0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x33109c) {
            ctx->pc = 0x3310B8u;
            goto label_3310b8;
        }
    }
    // 0x3310a4: 0xc0ec7ca  jal         func_3B1F28
    SET_GPR_U32(ctx, 31, 0x3310ACu);
    ctx->pc = 0x3B1F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1F28u, 0x3310A4u, 0x3310ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_3310ac:
    // 0x3310ac: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x3310acu;
    {
        const bool branch_taken_0x3310ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3310B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3310ACu;
        // 0x3310b0: 0xdfb00000  ld          $s0, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 16, READ64_PC(ADD32(GPR_U32(ctx, 29), 0), 0x3310b0u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3310ac) {
            ctx->pc = 0x331100u;
            goto label_331100;
        }
    }
    // 0x3310b4: 0x0  nop
    // NOP
label_3310b8:
    // 0x3310b8: 0x82040002  lb          $a0, 0x2($s0)
    ctx->pc = 0x3310b8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8_PC(ADD32(GPR_U32(ctx, 16), 2), 0x3310b8u));
    // 0x3310bc: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    {
        const bool branch_taken_0x3310bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        // 0x3310c0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        if (branch_taken_0x3310bc) {
            ctx->pc = 0x3310DCu;
            goto label_3310dc;
        }
    }
    ctx->pc = 0x3310C4u;
    // 0x3310c4: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    {
        const bool branch_taken_0x3310c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x3310c8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        if (branch_taken_0x3310c4) {
            ctx->pc = 0x3310DCu;
            goto label_3310dc;
        }
    }
    ctx->pc = 0x3310CCu;
    // 0x3310cc: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    {
        const bool branch_taken_0x3310cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        // 0x3310d0: 0x3c040045  lui         $a0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x3310cc) {
            ctx->pc = 0x3310DCu;
            goto label_3310dc;
        }
    }
    // 0x3310d4: 0xc0ec7ca  jal         func_3B1F28
    SET_GPR_U32(ctx, 31, 0x3310DCu);
    // 0x3310d8: 0x24843e70  addiu       $a0, $a0, 0x3E70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15984));
    ctx->pc = 0x3B1F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1F28u, 0x3310D4u, 0x3310DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
label_3310dc:
    // 0x3310dc: 0xc0cc3ee  jal         func_330FB8
    SET_GPR_U32(ctx, 31, 0x3310E4u);
    if (!runtime->callDirectStatic(rdram, ctx, &func_00330FB8_0x330fb8, 0x330fb8u, 0x3310e4u)) {
        return;
    }
    ctx->pc = 0x3310E4u;
label_3310e4:
    {
        uint64_t bb_r2 = 0;
        uint64_t bb_r3 = 0;
        // 0x3310e4: 0x3c03003e  lui         $v1, 0x3E
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)62 << 16)))));
        // 0x3310e8: 0xa2208410  sb          $zero, -0x7BF0($s1)
        WRITE8_PC_EX(ADD32(GPR_U32(ctx, 17), 4294935568), (uint8_t)GPR_U32(ctx, 0), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3310E8u);
        // 0x3310ec: 0x24638474  addiu       $v1, $v1, -0x7B8C
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), 4294935668)))));
        // 0x3310f0: 0x8c620000  lw          $v0, 0x0($v1)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)FAST_READ32(0x3D8474u)))));
        // 0x3310f4: 0x24420001  addiu       $v0, $v0, 0x1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 1)))));
        // 0x3310f8: 0xac620000  sw          $v0, 0x0($v1)
        do { uint32_t _value = static_cast<uint32_t>(static_cast<uint32_t>(bb_r2)); ps2TraceGuestWrite(rdram, 0x3D8474u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3D8474u, _value); } while (0);
        // 0x3310fc: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(GPR_U32(ctx, 29), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x3310FCu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
label_331100:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x331100: 0xdfb10008  ld          $s1, 0x8($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 8), ctx->pc = 0x331100u));
        // 0x331104: 0xdfbf0010  ld          $ra, 0x10($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x331104u));
    }
    // 0x331108: 0x80cedae  j           func_33B6B8
    // 0x33110c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->pc = 0x33B6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33B6B8u, 0x331108u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x331110u;
}