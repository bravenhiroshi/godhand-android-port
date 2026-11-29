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

// Function: func_00319E00
// Address: 0x319e00 - 0x319fc8
void func_00319E00_0x319e00(uint8_t* __restrict rdram, R5900Context* __restrict ctx, PS2Runtime* __restrict runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00319E00_0x319e00");
#endif

    if (__builtin_expect(ctx->pc != 0x319e00u, 0)) {
        switch (ctx->pc) {
            case 0x319e20u: goto label_319e20;
            case 0x319e68u: goto label_319e68;
            case 0x319e74u: goto label_319e74;
            case 0x319ea0u: goto label_319ea0;
            case 0x319eacu: goto label_319eac;
            case 0x319ed8u: goto label_319ed8;
            case 0x319ee4u: goto label_319ee4;
            case 0x319f10u: goto label_319f10;
            case 0x319f1cu: goto label_319f1c;
            case 0x319f48u: goto label_319f48;
            case 0x319f54u: goto label_319f54;
            case 0x319f88u: goto label_319f88;
            case 0x319f94u: goto label_319f94;
            default: break;
        }
    }

    ctx->pc = 0x319e00u;

    {
        uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        uint64_t bb_r31 = Ps2GetGprU64(ctx, 31);
        // 0x319e00: 0x27bdffb0  addiu       $sp, $sp, -0x50
        static_cast<void>(bb_r29 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r29), 4294967216)))));
        // 0x319e04: 0x7fb30010  sq          $s3, 0x10($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), GPR_VEC(ctx, 19), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x319E04u);
        // 0x319e08: 0x7fb10030  sq          $s1, 0x30($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), GPR_VEC(ctx, 17), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x319E08u);
        // 0x319e0c: 0x7fb00040  sq          $s0, 0x40($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 64), GPR_VEC(ctx, 16), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x319E0Cu);
        // 0x319e10: 0x7fb20020  sq          $s2, 0x20($sp)
        WRITE128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), GPR_VEC(ctx, 18), Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x319E10u);
        // 0x319e14: 0xffbf0000  sd          $ra, 0x0($sp)
        WRITE64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), bb_r31, Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29)); ctx->pc = 0x319E14u);
        // 0x319e18: 0xc052d8e  jal         func_14B638
        static_cast<void>(bb_r31 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(0x319E20u))));
        Ps2SetGprScalar64(ctx, 29, static_cast<int64_t>(bb_r29));
        Ps2SetGprScalar64(ctx, 31, static_cast<int64_t>(bb_r31));
    }
    // 0x319e1c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &GetField_2B1_14B638_0x14b638, 0x14b638u, 0x319e20u)) {
        return;
    }
    ctx->pc = 0x319E20u;
label_319e20:
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = 0;
        // 0x319e20: 0x40882d  daddu       $s1, $v0, $zero
        SET_GPR_U64(ctx, 17, (uint64_t)bb_r2 + (uint64_t)GPR_U64(ctx, 0));
        // 0x319e24: 0x8e620320  lw          $v0, 0x320($s3)
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 19), 800), ctx->pc = 0x319E24u)))));
        // 0x319e28: 0x9c43003c  lwu         $v1, 0x3C($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<uint32_t>(READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r2), 60), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); ctx->pc = 0x319E28u))));
        // 0x319e2c: 0x306300ff  andi        $v1, $v1, 0xFF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)255));
        // 0x319e30: 0x3063000f  andi        $v1, $v1, 0xF
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & (uint64_t)(uint16_t)15));
        // 0x319e34: 0x2c620006  sltiu       $v0, $v1, 0x6
        static_cast<void>(bb_r2 = static_cast<uint64_t>(((uint64_t)bb_r3 < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x319e38: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    {
        const bool branch_taken_0x319e38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        // 0x319e3c: 0x3c020045  lui         $v0, 0x45 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)69 << 16));
        if (branch_taken_0x319e38) {
            ctx->pc = 0x319F74u;
            goto label_319f74;
        }
    }
    ctx->pc = 0x319E40u;
    {
        uint64_t bb_r2 = Ps2GetGprU64(ctx, 2);
        uint64_t bb_r3 = Ps2GetGprU64(ctx, 3);
        // 0x319e40: 0x31880  sll         $v1, $v1, 2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)SLL32(static_cast<uint32_t>(bb_r3), 2)))));
        // 0x319e44: 0x24420cd0  addiu       $v0, $v0, 0xCD0
        static_cast<void>(bb_r2 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r2), 3280)))));
        // 0x319e48: 0x621821  addu        $v1, $v1, $v0
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r3), static_cast<uint32_t>(bb_r2))))));
        // 0x319e4c: 0x8c640000  lw          $a0, 0x0($v1)
        SET_GPR_S32(ctx, 4, (int32_t)READ32_PC_EX(ADD32(static_cast<uint32_t>(bb_r3), 0), Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2)); Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3)); ctx->pc = 0x319E4Cu));
        Ps2SetGprScalar64(ctx, 2, static_cast<int64_t>(bb_r2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
    }
    // 0x319e50: 0x800008  jr          $a0
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x319E58u: goto label_319e58;
            case 0x319E94u: goto label_319e94;
            case 0x319ECCu: goto label_319ecc;
            case 0x319F04u: goto label_319f04;
            case 0x319F3Cu: goto label_319f3c;
            case 0x319F74u: goto label_319f74;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319E50u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x319E58u;
label_319e58:
    // 0x319e58: 0x1a200054  blez        $s1, . + 4 + (0x54 << 2)
    {
        const bool branch_taken_0x319e58 = (GPR_S64(ctx, 17) <= 0);
        // 0x319e5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x319e58) {
            ctx->pc = 0x319FACu;
            goto label_319fac;
        }
    }
    // 0x319e60: 0x3c120002  lui         $s2, 0x2
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)2 << 16));
    // 0x319e64: 0x0  nop
    // NOP
label_319e68:
    // 0x319e68: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319e6c: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x319E74u);
    // 0x319e70: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x319e74u)) {
        return;
    }
    ctx->pc = 0x319E74u;
label_319e74:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x319e74: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x319e78: 0x8c430380  lw          $v1, 0x380($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 896), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x319E78u)))));
        // 0x319e7c: 0x211202a  slt         $a0, $s0, $s1
        SET_GPR_U64(ctx, 4, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        // 0x319e80: 0x721825  or          $v1, $v1, $s2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | GPR_U64(ctx, 18)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x319e84: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x319e84u;
    {
        const bool branch_taken_0x319e84 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x319E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319E84u;
        // 0x319e88: 0xac430380  sw          $v1, 0x380($v0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 2), 896), GPR_U32(ctx, 3), 0x319e88u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x319e84) {
            ctx->pc = 0x319E68u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_319e68;
        }
    }
    // 0x319e8c: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x319e8cu;
    {
        const bool branch_taken_0x319e8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319E8Cu;
        // 0x319e90: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x319e90u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319e8c) {
            ctx->pc = 0x319FB0u;
            goto label_319fb0;
        }
    }
    ctx->pc = 0x319E94u;
label_319e94:
    // 0x319e94: 0x1a200045  blez        $s1, . + 4 + (0x45 << 2)
    {
        const bool branch_taken_0x319e94 = (GPR_S64(ctx, 17) <= 0);
        // 0x319e98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x319e94) {
            ctx->pc = 0x319FACu;
            goto label_319fac;
        }
    }
    // 0x319e9c: 0x0  nop
    // NOP
label_319ea0:
    // 0x319ea0: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319ea4: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x319EACu);
    // 0x319ea8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x319eacu)) {
        return;
    }
    ctx->pc = 0x319EACu;
label_319eac:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x319eac: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x319eb0: 0x8c430380  lw          $v1, 0x380($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 896), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x319EB0u)))));
        // 0x319eb4: 0x211202a  slt         $a0, $s0, $s1
        SET_GPR_U64(ctx, 4, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        // 0x319eb8: 0x34630002  ori         $v1, $v1, 0x2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | (uint64_t)(uint16_t)2));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x319ebc: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x319ebcu;
    {
        const bool branch_taken_0x319ebc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x319EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319EBCu;
        // 0x319ec0: 0xac430380  sw          $v1, 0x380($v0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 2), 896), GPR_U32(ctx, 3), 0x319ec0u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x319ebc) {
            ctx->pc = 0x319EA0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_319ea0;
        }
    }
    // 0x319ec4: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x319ec4u;
    {
        const bool branch_taken_0x319ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319EC4u;
        // 0x319ec8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x319ec8u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319ec4) {
            ctx->pc = 0x319FB0u;
            goto label_319fb0;
        }
    }
    ctx->pc = 0x319ECCu;
label_319ecc:
    // 0x319ecc: 0x1a200037  blez        $s1, . + 4 + (0x37 << 2)
    {
        const bool branch_taken_0x319ecc = (GPR_S64(ctx, 17) <= 0);
        // 0x319ed0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x319ecc) {
            ctx->pc = 0x319FACu;
            goto label_319fac;
        }
    }
    // 0x319ed4: 0x3c120004  lui         $s2, 0x4
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4 << 16));
label_319ed8:
    // 0x319ed8: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319edc: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x319EE4u);
    // 0x319ee0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x319ee4u)) {
        return;
    }
    ctx->pc = 0x319EE4u;
label_319ee4:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x319ee4: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x319ee8: 0x8c430380  lw          $v1, 0x380($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 896), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x319EE8u)))));
        // 0x319eec: 0x211202a  slt         $a0, $s0, $s1
        SET_GPR_U64(ctx, 4, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        // 0x319ef0: 0x721825  or          $v1, $v1, $s2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | GPR_U64(ctx, 18)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x319ef4: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x319ef4u;
    {
        const bool branch_taken_0x319ef4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x319EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319EF4u;
        // 0x319ef8: 0xac430380  sw          $v1, 0x380($v0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 2), 896), GPR_U32(ctx, 3), 0x319ef8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x319ef4) {
            ctx->pc = 0x319ED8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_319ed8;
        }
    }
    // 0x319efc: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x319efcu;
    {
        const bool branch_taken_0x319efc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319EFCu;
        // 0x319f00: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x319f00u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319efc) {
            ctx->pc = 0x319FB0u;
            goto label_319fb0;
        }
    }
    ctx->pc = 0x319F04u;
label_319f04:
    // 0x319f04: 0x1a200029  blez        $s1, . + 4 + (0x29 << 2)
    {
        const bool branch_taken_0x319f04 = (GPR_S64(ctx, 17) <= 0);
        // 0x319f08: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x319f04) {
            ctx->pc = 0x319FACu;
            goto label_319fac;
        }
    }
    // 0x319f0c: 0x3c121000  lui         $s2, 0x1000
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4096 << 16));
label_319f10:
    // 0x319f10: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319f14: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x319F1Cu);
    // 0x319f18: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x319f1cu)) {
        return;
    }
    ctx->pc = 0x319F1Cu;
label_319f1c:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x319f1c: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x319f20: 0x8c430380  lw          $v1, 0x380($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 896), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x319F20u)))));
        // 0x319f24: 0x211202a  slt         $a0, $s0, $s1
        SET_GPR_U64(ctx, 4, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        // 0x319f28: 0x721825  or          $v1, $v1, $s2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | GPR_U64(ctx, 18)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x319f2c: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x319f2cu;
    {
        const bool branch_taken_0x319f2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x319F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F2Cu;
        // 0x319f30: 0xac430380  sw          $v1, 0x380($v0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 2), 896), GPR_U32(ctx, 3), 0x319f30u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x319f2c) {
            ctx->pc = 0x319F10u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_319f10;
        }
    }
    // 0x319f34: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x319f34u;
    {
        const bool branch_taken_0x319f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F34u;
        // 0x319f38: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x319f38u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319f34) {
            ctx->pc = 0x319FB0u;
            goto label_319fb0;
        }
    }
    ctx->pc = 0x319F3Cu;
label_319f3c:
    // 0x319f3c: 0x1a20001b  blez        $s1, . + 4 + (0x1B << 2)
    {
        const bool branch_taken_0x319f3c = (GPR_S64(ctx, 17) <= 0);
        // 0x319f40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x319f3c) {
            ctx->pc = 0x319FACu;
            goto label_319fac;
        }
    }
    // 0x319f44: 0x3c120020  lui         $s2, 0x20
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)32 << 16));
label_319f48:
    // 0x319f48: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319f4c: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x319F54u);
    // 0x319f50: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x319f54u)) {
        return;
    }
    ctx->pc = 0x319F54u;
label_319f54:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x319f54: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x319f58: 0x8c430380  lw          $v1, 0x380($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 896), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x319F58u)))));
        // 0x319f5c: 0x211202a  slt         $a0, $s0, $s1
        SET_GPR_U64(ctx, 4, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        // 0x319f60: 0x721825  or          $v1, $v1, $s2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 | GPR_U64(ctx, 18)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x319f64: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x319f64u;
    {
        const bool branch_taken_0x319f64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x319F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F64u;
        // 0x319f68: 0xac430380  sw          $v1, 0x380($v0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 2), 896), GPR_U32(ctx, 3), 0x319f68u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x319f64) {
            ctx->pc = 0x319F48u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_319f48;
        }
    }
    // 0x319f6c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x319f6cu;
    {
        const bool branch_taken_0x319f6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x319F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319F6Cu;
        // 0x319f70: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x319f70u));
        ctx->in_delay_slot = false;
        if (branch_taken_0x319f6c) {
            ctx->pc = 0x319FB0u;
            goto label_319fb0;
        }
    }
    ctx->pc = 0x319F74u;
label_319f74:
    // 0x319f74: 0x1a20000d  blez        $s1, . + 4 + (0xD << 2)
    {
        const bool branch_taken_0x319f74 = (GPR_S64(ctx, 17) <= 0);
        // 0x319f78: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        if (branch_taken_0x319f74) {
            ctx->pc = 0x319FACu;
            goto label_319fac;
        }
    }
    ctx->pc = 0x319F7Cu;
    {
        uint64_t bb_r18 = 0;
        // 0x319f7c: 0x3c12efd9  lui         $s2, 0xEFD9
        static_cast<void>(bb_r18 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)((uint32_t)61401 << 16)))));
        // 0x319f80: 0x3652fffd  ori         $s2, $s2, 0xFFFD
        static_cast<void>(bb_r18 = static_cast<uint64_t>(bb_r18 | (uint64_t)(uint16_t)65533));
        // 0x319f84: 0x0  nop
        // NOP
        Ps2SetGprScalar64(ctx, 18, static_cast<int64_t>(bb_r18));
    }
label_319f88:
    // 0x319f88: 0x200282d  daddu       $a1, $s0, $zero
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x319f8c: 0xc052dbe  jal         func_14B6F8
    SET_GPR_U32(ctx, 31, 0x319F94u);
    // 0x319f90: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    if (!runtime->callDirectStatic(rdram, ctx, &cModel_getMeshPtr_0x14b6f8, 0x14b6f8u, 0x319f94u)) {
        return;
    }
    ctx->pc = 0x319F94u;
label_319f94:
    {
        uint64_t bb_r3 = 0;
        uint64_t bb_r16 = Ps2GetGprU64(ctx, 16);
        // 0x319f94: 0x26100001  addiu       $s0, $s0, 0x1
        static_cast<void>(bb_r16 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)ADD32(static_cast<uint32_t>(bb_r16), 1)))));
        // 0x319f98: 0x8c430380  lw          $v1, 0x380($v0)
        static_cast<void>(bb_r3 = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>((int32_t)READ32_PC_EX(ADD32(GPR_U32(ctx, 2), 896), Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16)); ctx->pc = 0x319F98u)))));
        // 0x319f9c: 0x211202a  slt         $a0, $s0, $s1
        SET_GPR_U64(ctx, 4, ((int64_t)static_cast<int64_t>(bb_r16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
        // 0x319fa0: 0x721824  and         $v1, $v1, $s2
        static_cast<void>(bb_r3 = static_cast<uint64_t>(bb_r3 & GPR_U64(ctx, 18)));
        Ps2SetGprScalar64(ctx, 3, static_cast<int64_t>(bb_r3));
        Ps2SetGprScalar64(ctx, 16, static_cast<int64_t>(bb_r16));
    }
    // 0x319fa4: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x319fa4u;
    {
        const bool branch_taken_0x319fa4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x319FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x319FA4u;
        // 0x319fa8: 0xac430380  sw          $v1, 0x380($v0) (Delay Slot)
        WRITE32_PC(ADD32(GPR_U32(ctx, 2), 896), GPR_U32(ctx, 3), 0x319fa8u);
        ctx->in_delay_slot = false;
        if (branch_taken_0x319fa4) {
            ctx->pc = 0x319F88u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_319f88;
        }
    }
label_319fac:
    // 0x319fac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x319facu;
    SET_GPR_VEC(ctx, 16, READ128_PC(ADD32(GPR_U32(ctx, 29), 64), 0x319facu));
label_319fb0:
    {
        const uint64_t bb_r29 = Ps2GetGprU64(ctx, 29);
        // 0x319fb0: 0x7bb10030  lq          $s1, 0x30($sp)
        SET_GPR_VEC(ctx, 17, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 48), ctx->pc = 0x319FB0u));
        // 0x319fb4: 0x7bb20020  lq          $s2, 0x20($sp)
        SET_GPR_VEC(ctx, 18, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 32), ctx->pc = 0x319FB4u));
        // 0x319fb8: 0x7bb30010  lq          $s3, 0x10($sp)
        SET_GPR_VEC(ctx, 19, READ128_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 16), ctx->pc = 0x319FB8u));
        // 0x319fbc: 0xdfbf0000  ld          $ra, 0x0($sp)
        SET_GPR_U64(ctx, 31, READ64_PC_EX(ADD32(static_cast<uint32_t>(bb_r29), 0), ctx->pc = 0x319FBCu));
    }
    // 0x319fc0: 0x3e00008  jr          $ra
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        // 0x319fc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x319FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x319FC8u;
}