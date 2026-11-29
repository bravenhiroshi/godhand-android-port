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

// Function: _IO_default_setbuf
// Address: 0x38cb28 - 0x38cbf0
void ps2__IO_default_setbuf_0x38cb28(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("ps2__IO_default_setbuf_0x38cb28");
#endif

    if (__builtin_expect(ctx->pc != 0x38cb28u, 0)) {
        switch (ctx->pc) {
            case 0x38cb54u: goto label_38cb54;
            case 0x38cb8cu: goto label_38cb8c;
            case 0x38cbbcu: goto label_38cbbc;
            default: break;
        }
    }

    ctx->pc = 0x38cb28u;

    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        uint64_t bb_r18 = Ps2GetGprU64(ctx, 18);
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38cb28: 0x27bdffc0  addiu       $sp, $sp, -0x40
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967232)))));
        // 0x38cb2c: 0xffb20020  sd          $s2, 0x20($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), bb_r18, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38CB2Cu);
        // 0x38cb30: 0xffb10010  sd          $s1, 0x10($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_U64(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38CB30u);
        // 0x38cb34: 0xa0902d  daddu       $s2, $a1, $zero
        static_cast<void>(bb_r18 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38cb38: 0xffb00000  sd          $s0, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r16, Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38CB38u);
        // 0x38cb3c: 0xffbf0030  sd          $ra, 0x30($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_U64(ctx, 31), Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38CB3Cu);
        // 0x38cb40: 0x80802d  daddu       $s0, $a0, $zero
        static_cast<void>(bb_r16 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38cb44: 0x8e030050  lw          $v1, 0x50($s0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 80), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38CB44u)))));
        // 0x38cb48: 0x8c62005c  lw          $v0, 0x5C($v1)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 92), Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18)); Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x38CB48u));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
    }
    // 0x38cb4c: 0x40f809  jalr        $v0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38CB54u);
        // 0x38cb50: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->pc = jumpTarget;
        if (!runtime->callIndirectFast(rdram, ctx, jumpTarget, 0x38CB4Cu, 0x38CB54u, "JALR")) {
            return;
        }
    }
label_38cb54:
    // 0x38cb54: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x38cb54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x38cb58: 0x1043001f  beq         $v0, $v1, . + 4 + (0x1F << 2)
    {
        const bool branch_taken_0x38cb58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        // 0x38cb5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x38cb58) {
            ctx->pc = 0x38CBD8u;
            goto label_38cbd8;
        }
    }
    // 0x38cb60: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x38cb60u;
    {
        const bool branch_taken_0x38cb60 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x38CB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CB60u;
        // 0x38cb64: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32_PC(ADD32(GPR_U32(ctx, 16), 0), 0x38cb64u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38cb60) {
            ctx->pc = 0x38CB70u;
            goto label_38cb70;
        }
    }
    ctx->pc = 0x38CB68u;
    // 0x38cb68: 0x1620000a  bnez        $s1, . + 4 + (0xA << 2)
    {
        const bool branch_taken_0x38cb68 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x38cb68) {
            ctx->pc = 0x38CB94u;
            goto label_38cb94;
        }
    }
    ctx->pc = 0x38CB70u;
label_38cb70:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x38cb70: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38cb74: 0x2605004b  addiu       $a1, $s0, 0x4B
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 75));
        // 0x38cb78: 0x2606004c  addiu       $a2, $s0, 0x4C
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(static_cast<uint32_t>(bb_r16), 76));
        // 0x38cb7c: 0x34420002  ori         $v0, $v0, 0x2
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 | (uint64_t)(uint16_t)2));
        // 0x38cb80: 0x382d  daddu       $a3, $zero, $zero
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
    }
    // 0x38cb84: 0xc0e31da  jal         func_38C768
    SET_GPR_U32(ctx, 31, 0x38CB8Cu);
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CB84u;
    // 0x38cb88: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2), 0x38cb88u);
    ctx->in_delay_slot = false;
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038C768_0x38c768, 0x38c768u, 0x38cb8cu)) {
        return;
    }
label_38cb8c:
    // 0x38cb8c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x38cb8cu;
    {
        const bool branch_taken_0x38cb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38CB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CB8Cu;
        // 0x38cb90: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0), 0x38cb90u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x38cb8c) {
            ctx->pc = 0x38CBC0u;
            goto label_38cbc0;
        }
    }
    ctx->pc = 0x38CB94u;
label_38cb94:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        uint64_t bb_r5 = 0;
        uint64_t bb_r6 = 0;
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x38cb94: 0x2403fffd  addiu       $v1, $zero, -0x3
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(GPR_U32(ctx, 0), 4294967293)))));
        // 0x38cb98: 0x11303c  dsll32      $a2, $s1, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(GPR_U64(ctx, 17) << (32 + 0)));
        // 0x38cb9c: 0x6303f  dsra32      $a2, $a2, 0
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(bb_r6) >> (32 + 0)));
        // 0x38cba0: 0x240282d  daddu       $a1, $s2, $zero
        static_cast<void>(bb_r5 = static_cast<uint64_t>((uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0)));
        // 0x38cba4: 0x431024  and         $v0, $v0, $v1
        static_cast<void>(bb_r2 = static_cast<uint64_t>(bb_r2 & bb_r3));
        // 0x38cba8: 0xa63021  addu        $a2, $a1, $a2
        static_cast<void>(bb_r6 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r5), static_cast<uint32_t>(bb_r6))))));
        // 0x38cbac: 0xae020000  sw          $v0, 0x0($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 0), static_cast<uint32_t>(bb_r2), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5)); Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6)); ctx->pc = 0x38CBACu);
        // 0x38cbb0: 0x200202d  daddu       $a0, $s0, $zero
        SET_GPR_U64(ctx, 4, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38cbb4: 0xc0e31da  jal         func_38C768
        SET_GPR_U32(ctx, 31, 0x38CBBCu);
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 5, static_cast<int64_t>(bb_r5));
        Ps2SetGprScalar64(ctx, 6, static_cast<int64_t>(bb_r6));
    }
    // 0x38cbb8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &func_0038C768_0x38c768, 0x38c768u, 0x38cbbcu)) {
        return;
    }
label_38cbbc:
    // 0x38cbbc: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x38cbbcu;
    WRITE32_PC(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0), 0x38cbbcu);
label_38cbc0:
    {
        const uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x38cbc0: 0x200102d  daddu       $v0, $s0, $zero
        SET_GPR_U64(ctx, 2, (uint64_t)bb_r16 + (uint64_t)GPR_U64(ctx, 0));
        // 0x38cbc4: 0xae000014  sw          $zero, 0x14($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 20), GPR_U32(ctx, 0), ctx->pc = 0x38CBC4u);
        // 0x38cbc8: 0xae000010  sw          $zero, 0x10($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 16), GPR_U32(ctx, 0), ctx->pc = 0x38CBC8u);
        // 0x38cbcc: 0xae000008  sw          $zero, 0x8($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 8), GPR_U32(ctx, 0), ctx->pc = 0x38CBCCu);
        // 0x38cbd0: 0xae000004  sw          $zero, 0x4($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 4), GPR_U32(ctx, 0), ctx->pc = 0x38CBD0u);
        // 0x38cbd4: 0xae00000c  sw          $zero, 0xC($s0)
        WRITE32_PC_EX(ADD32(static_cast<uint32_t>(bb_r16), 12), GPR_U32(ctx, 0), ctx->pc = 0x38CBD4u);
    }
label_38cbd8:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x38cbd8: 0xdfbf0030  ld          $ra, 0x30($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x38CBD8u));
        // 0x38cbdc: 0xdfb20020  ld          $s2, 0x20($sp)
        SET_GPR_U64(ctx, 18, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x38CBDCu));
        // 0x38cbe0: 0xdfb10010  ld          $s1, 0x10($sp)
        SET_GPR_U64(ctx, 17, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x38CBE0u));
        // 0x38cbe4: 0xdfb00000  ld          $s0, 0x0($sp)
        SET_GPR_U64(ctx, 16, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x38CBE4u));
    }
    // 0x38cbe8: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x38cbec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CBE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38CBF0u;
}